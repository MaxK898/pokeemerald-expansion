@ Gasthaus „Zur Morgenröte“ – hier wacht der Spieler auf. Die Wirtin heilt das Team.

Morgenau_Gasthaus_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Morgenau_Gasthaus_OnTransition
	.byte 0

Morgenau_Gasthaus_OnTransition:
	setrespawn HEAL_LOCATION_MORGENAU
	end

Morgenau_Gasthaus_EventScript_Wirtin::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, Morgenau_Gasthaus_EventScript_WirtinHeilt
	msgbox Morgenau_Gasthaus_Text_WirtinBegruessung, MSGBOX_DEFAULT
	release
	end

Morgenau_Gasthaus_EventScript_WirtinHeilt::
	msgbox Morgenau_Gasthaus_Text_WirtinAusruhen, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Morgenau_Gasthaus_EventScript_WirtinNein
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Morgenau_Gasthaus_Text_WirtinFertig, MSGBOX_DEFAULT
	release
	end

Morgenau_Gasthaus_EventScript_WirtinNein::
	msgbox Morgenau_Gasthaus_Text_WirtinNein, MSGBOX_DEFAULT
	release
	end

@ Nach einer Niederlage (aufgerufen aus src/field_screen_effect.c)
Morgenau_Gasthaus_EventScript_NachNiederlage::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	applymovement LOCALID_MORGENAU_WIRTIN, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Morgenau_Gasthaus_Text_NachNiederlage, MSGBOX_DEFAULT
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Morgenau_Gasthaus_Text_WirtinFertig, MSGBOX_DEFAULT
	fadedefaultbgm
	releaseall
	end

@ TEST-HELFER für Demo-Versionen: gibt 999 Sonderbonbons. Vor der Veröffentlichung entfernen.
Morgenau_Gasthaus_EventScript_Tester::
	lock
	faceplayer
	msgbox Morgenau_Gasthaus_Text_Tester, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 999
	release
	end

Morgenau_Gasthaus_EventScript_Gast::
	msgbox Morgenau_Gasthaus_Text_Gast, MSGBOX_NPC
	end

Morgenau_Gasthaus_EventScript_Aushang::
	msgbox Morgenau_Gasthaus_Text_Aushang, MSGBOX_SIGN
	end

Morgenau_Gasthaus_Text_WirtinBegruessung:
	.string "Du bist ja endlich wach!\n"
	.string "Wir haben dich bewusstlos am\l"
	.string "Ortsrand gefunden.\p"
	.string "Professorin Rhea wollte dich\n"
	.string "sprechen. Ihr Labor ist unten\l"
	.string "im Süden des Dorfes.$"

Morgenau_Gasthaus_Text_WirtinAusruhen:
	.string "Willkommen im Gasthaus\n"
	.string "“Zur Morgenröte”!\p"
	.string "Deine Pokémon sehen müde aus.\n"
	.string "Wollt ihr euch ausruhen?$"

Morgenau_Gasthaus_Text_NachNiederlage:
	.string "Du meine Güte, was ist passiert?\n"
	.string "Ruht euch erst mal aus!$"

Morgenau_Gasthaus_Text_WirtinFertig:
	.string "So, alle wieder fit!\n"
	.string "Komm jederzeit wieder.$"

Morgenau_Gasthaus_Text_WirtinNein:
	.string "Na gut. Pass auf dich auf!$"

Morgenau_Gasthaus_Text_Tester:
	.string "TEST-HELFER: Keine Lust zu trainieren?\n"
	.string "Hier, nimm so viele Bonbons, wie du\l"
	.string "tragen kannst!$"

Morgenau_Gasthaus_Text_Gast:
	.string "Seltsam … Ich wollte gestern noch\n"
	.string "über das Meer nach Hause segeln.\p"
	.string "Aber ich weiß nicht mehr, wo\n"
	.string "dieses Zuhause eigentlich war.$"

Morgenau_Gasthaus_Text_Aushang:
	.string "AUSHANG DER BARONIE\p"
	.string "Im Namen von Imperator Valdor:\n"
	.string "Fremde sind sofort der\l"
	.string "Donnerwacht zu melden!\p"
	.string "Gezeichnet: Baronin Lena$"
