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

Morgenau_EventScript_Ruepel::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Morgenau_EventScript_RuepelNachOrden
	msgbox Morgenau_Text_Ruepel, MSGBOX_DEFAULT
	release
	end

Morgenau_EventScript_RuepelNachOrden::
	msgbox Morgenau_Text_RuepelNachOrden, MSGBOX_DEFAULT
	release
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

Morgenau_EventScript_SchildArena::
	msgbox Morgenau_Text_SchildArena, MSGBOX_SIGN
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

Morgenau_Text_Ruepel:
	.string "DONNERWACHT: Halt! Ich habe dich\n"
	.string "hier noch nie gesehen.\p"
	.string "Fremde werden mitgenommen.\n"
	.string "Befehl der Baronin.\p"
	.string "… Aber heute habe ich frei.\n"
	.string "Verschwinde, bevor ich es mir\l"
	.string "anders überlege!$"

Morgenau_Text_RuepelNachOrden:
	.string "DONNERWACHT: Du trägst Lenas\n"
	.string "Orden? Hmpf.\p"
	.string "Ich behalte dich trotzdem im\n"
	.string "Auge, Fremder.$"

Morgenau_Text_Ortsschild:
	.string "MORGENAU\n"
	.string "“Wo jeder Tag neu beginnt.”$"

Morgenau_Text_SchildLabor:
	.string "LABOR VON PROFESSORIN RHEA$"

Morgenau_Text_SchildGasthaus:
	.string "GASTHAUS ZUR MORGENRÖTE$"

Morgenau_Text_SchildArena:
	.string "ARENA VON MORGENAU\n"
	.string "Baronin: LENA$"
