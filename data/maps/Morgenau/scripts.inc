@ Morgenau – Domäne 1, erste Stadt in Nexaria (Baronin Lena, Normal)
@ Erste Fassung: Layout ist eine Kopie von Wurzelheim und wird in Porymap umgestaltet.

Morgenau_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Morgenau_OnTransition
	.byte 0

Morgenau_OnTransition:
	@ Laufschuhe gibt es vorerst direkt (B-Taste zum Rennen).
	setflag FLAG_SYS_B_DASH
	end

@ ---------------------------------------------------------------
@ Nordausgang: Ohne Pokémon geht es nicht ins hohe Gras.
@ ---------------------------------------------------------------

Morgenau_EventScript_OhnePokemonLinks::
Morgenau_EventScript_OhnePokemonRechts::
	lockall
	goto_if_set FLAG_SYS_POKEMON_GET, Morgenau_EventScript_DarfGehen
	msgbox Morgenau_Text_OhnePokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Morgenau_Movement_Zurueck
	waitmovement 0
	releaseall
	end

Morgenau_EventScript_DarfGehen::
	setvar VAR_TEMP_1, 1
	releaseall
	end

Morgenau_Movement_Zurueck:
	walk_down
	step_end

@ ---------------------------------------------------------------
@ Bewohner
@ ---------------------------------------------------------------

Morgenau_EventScript_Kind::
	msgbox Morgenau_Text_Kind, MSGBOX_NPC
	end

Morgenau_EventScript_Bauer::
	msgbox Morgenau_Text_Bauer, MSGBOX_NPC
	end

Morgenau_EventScript_Junge::
	msgbox Morgenau_Text_Junge, MSGBOX_NPC
	end

Morgenau_EventScript_Wirtin::
	msgbox Morgenau_Text_Wirtin, MSGBOX_NPC
	end

@ ---------------------------------------------------------------
@ Schilder
@ ---------------------------------------------------------------

Morgenau_EventScript_Ortsschild::
	msgbox Morgenau_Text_Ortsschild, MSGBOX_SIGN
	end

Morgenau_EventScript_SchildLabor::
	msgbox Morgenau_Text_SchildLabor, MSGBOX_SIGN
	end

Morgenau_EventScript_SchildGasthaus::
	msgbox Morgenau_Text_SchildGasthaus, MSGBOX_SIGN
	end

Morgenau_EventScript_Aushang::
	msgbox Morgenau_Text_Aushang, MSGBOX_SIGN
	end

@ ---------------------------------------------------------------
@ Texte
@ ---------------------------------------------------------------

Morgenau_Text_OhnePokemon:
	.string "Halt! Da draußen im hohen Gras\n"
	.string "leben wilde Pokémon.\p"
	.string "Ohne eigenes Pokémon ist das viel\n"
	.string "zu gefährlich!$"

Morgenau_Text_Kind:
	.string "Nexaria gab es schon immer!\n"
	.string "Das hat Baronin Lena gesagt.\p"
	.string "Und Baronin Lena lügt nie!$"

Morgenau_Text_Bauer:
	.string "Hast du letzte Nacht den Himmel\n"
	.string "gesehen? Zwei Lichter, ganz nah …\p"
	.string "Ach, das war sicher nur ein Traum.\n"
	.string "Imperator Valdor wacht über uns.$"

Morgenau_Text_Junge:
	.string "Die Donnerwacht patrouilliert\n"
	.string "wieder auf der Route.\p"
	.string "Sie suchen nach Fremden.\n"
	.string "Du bist doch von hier, oder?$"

Morgenau_Text_Wirtin:
	.string "Du bist ja endlich wach!\n"
	.string "Wir haben dich bewusstlos am\l"
	.string "Ortsrand gefunden.\p"
	.string "Professorin Rhea wollte dich\n"
	.string "sprechen. Ihr Labor ist unten\l"
	.string "im Süden des Dorfes.$"

Morgenau_Text_Ortsschild:
	.string "MORGENAU\n"
	.string "“Wo jeder Tag neu beginnt.”$"

Morgenau_Text_SchildLabor:
	.string "LABOR VON PROFESSORIN RHEA$"

Morgenau_Text_SchildGasthaus:
	.string "GASTHAUS ZUR MORGENRÖTE$"

Morgenau_Text_Aushang:
	.string "AUSHANG DER BARONIE\p"
	.string "Im Namen von Imperator Valdor:\n"
	.string "Fremde sind sofort der\l"
	.string "Donnerwacht zu melden!\p"
	.string "Gezeichnet: Baronin Lena$"
