@ Route 101 dient vorerst als Route nördlich von Morgenau.
@ Das alte Birk-Event aus Smaragd ist entfernt. Am Nordende endet die Demo an einer Energiegrenze.

Route101_MapScripts::
	.byte 0

Route101_EventScript_Energiegrenze::
	lockall
	msgbox Route101_Text_Energiegrenze, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route101_Movement_Zurueck
	waitmovement 0
	releaseall
	end

Route101_Movement_Zurueck:
	walk_down
	step_end

Route101_EventScript_Youngster::
	msgbox Route101_Text_Youngster, MSGBOX_NPC
	end

Route101_EventScript_Boy::
	msgbox Route101_Text_Boy, MSGBOX_NPC
	end

Route101_EventScript_RouteSign::
	msgbox Route101_Text_RouteSign, MSGBOX_SIGN
	end

Route101_Text_Energiegrenze:
	.string "Eine flimmernde Energiewand\n"
	.string "versperrt den Weg.\p"
	.string "Dahinter verschwimmt die Landschaft,\n"
	.string "als gehöre sie zu einer anderen Welt …\p"
	.string "Hier geht es noch nicht weiter.$"

Route101_Text_Youngster:
	.string "Sind deine Pokémon müde, geh zurück\n"
	.string "nach Morgenau.\p"
	.string "Die Wirtin im Gasthaus päppelt sie\n"
	.string "wieder auf.$"

Route101_Text_Boy:
	.string "Im hohen Gras springen dich wilde\n"
	.string "Pokémon an.\p"
	.string "Wenn du welche fangen willst,\n"
	.string "musst du dort suchen.$"

Route101_Text_RouteSign:
	.string "ROUTE 1\n"
	.string "{DOWN_ARROW} MORGENAU$"
