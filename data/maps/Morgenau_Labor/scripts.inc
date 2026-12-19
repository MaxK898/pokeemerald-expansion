@ Labor von Professorin Rhea. Rhea und Finn sind wie der Spieler Überlebende der Arche.
@ VORLÄUFIG: Rhea schenkt ein Evoli, bis die Starter-Auswahl feststeht.

Morgenau_Labor_MapScripts::
	.byte 0

Morgenau_Labor_EventScript_Rhea::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Morgenau_Labor_EventScript_RheaNachOrden
	goto_if_set FLAG_SYS_POKEMON_GET, Morgenau_Labor_EventScript_RheaTipp
	msgbox Morgenau_Labor_Text_RheaErwachen, MSGBOX_DEFAULT
	givemon SPECIES_EEVEE, 10
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Morgenau_Labor_EventScript_RheaEnde
	setflag FLAG_SYS_POKEMON_GET
	playfanfare MUS_OBTAIN_ITEM
	message Morgenau_Labor_Text_ErhaeltEvoli
	waitmessage
	waitfanfare
	giveitem ITEM_POTION, 3
	giveitem ITEM_POKE_BALL, 5
	msgbox Morgenau_Labor_Text_RheaAuftrag, MSGBOX_DEFAULT
Morgenau_Labor_EventScript_RheaEnde::
	release
	end

Morgenau_Labor_EventScript_RheaTipp::
	msgbox Morgenau_Labor_Text_RheaTipp, MSGBOX_DEFAULT
	release
	end

Morgenau_Labor_EventScript_RheaNachOrden::
	msgbox Morgenau_Labor_Text_RheaNachOrden, MSGBOX_DEFAULT
	release
	end

Morgenau_Labor_EventScript_Finn::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Morgenau_Labor_EventScript_FinnNachOrden
	msgbox Morgenau_Labor_Text_Finn, MSGBOX_DEFAULT
	release
	end

Morgenau_Labor_EventScript_FinnNachOrden::
	msgbox Morgenau_Labor_Text_FinnNachOrden, MSGBOX_DEFAULT
	release
	end

Morgenau_Labor_EventScript_Maschine::
	msgbox Morgenau_Labor_Text_Maschine, MSGBOX_SIGN
	end

Morgenau_Labor_EventScript_Regal::
	msgbox Morgenau_Labor_Text_Regal, MSGBOX_SIGN
	end

Morgenau_Labor_EventScript_PC::
	msgbox Morgenau_Labor_Text_PC, MSGBOX_SIGN
	end

Morgenau_Labor_Text_RheaErwachen:
	.string "RHEA: Du hast es geschafft!\n"
	.string "Ich hatte schon Angst um dich.\p"
	.string "Erinnerst du dich? Zwei Welten\n"
	.string "sind am Himmel zusammengestoßen.\p"
	.string "Unsere Heimat ist zerbrochen.\n"
	.string "Nur wir wenigen konnten uns mit\l"
	.string "der Arche retten.\p"
	.string "Die Leute hier glauben, Nexaria\n"
	.string "habe schon immer existiert.\p"
	.string "Wir wissen es besser.\n"
	.string "Hier, nimm dieses Pokémon.\l"
	.string "Allein bist du hier nicht sicher.$"

Morgenau_Labor_Text_ErhaeltEvoli:
	.string "{PLAYER} erhält ein EVOLI!$"

Morgenau_Labor_Text_RheaAuftrag:
	.string "RHEA: Baronin Lena herrscht hier\n"
	.string "im Namen von Imperator Valdor.\p"
	.string "Wer ihren Orden trägt, wird von\n"
	.string "der Donnerwacht in Ruhe gelassen.\p"
	.string "Trainiere im Norden auf der\n"
	.string "Route und fordere sie dann in\l"
	.string "ihrer Arena heraus.$"

Morgenau_Labor_Text_RheaTipp:
	.string "RHEA: Lenas Pokémon sind vom\n"
	.string "Typ NORMAL.\p"
	.string "Trainiere auf der Route im Norden.\n"
	.string "Die Wirtin im Gasthaus heilt\l"
	.string "deine Pokémon.$"

Morgenau_Labor_Text_RheaNachOrden:
	.string "RHEA: Du hast Lenas Orden!\n"
	.string "Damit öffnet sich der Weg in die\l"
	.string "nächste Domäne.\p"
	.string "Aber sei vorsichtig. Lena ist\n"
	.string "Valdor treu ergeben.$"

Morgenau_Labor_Text_Finn:
	.string "FINN: Ich bin Finn. Ich war auch\n"
	.string "auf der Arche.\p"
	.string "Rhea will vorsichtig sein.\n"
	.string "Ich nicht!\p"
	.string "Irgendwann stehe ich vor Valdor\n"
	.string "und hole uns unsere Welt zurück!$"

Morgenau_Labor_Text_FinnNachOrden:
	.string "FINN: Du hast Lena geschlagen?\n"
	.string "Nicht schlecht!\p"
	.string "Aber ich bin dir dicht auf den\n"
	.string "Fersen. Wir sehen uns!$"

Morgenau_Labor_Text_Maschine:
	.string "Eine seltsame Maschine. Auf dem\n"
	.string "Display flackert: ARCHE-SIGNAL …$"

Morgenau_Labor_Text_Regal:
	.string "Bücher über Welten, die es\n"
	.string "angeblich nie gegeben hat.$"

Morgenau_Labor_Text_PC:
	.string "Rheas Notizen: “Die Risse am\n"
	.string "Himmel werden größer.”$"
