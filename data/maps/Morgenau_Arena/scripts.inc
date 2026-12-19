@ Arena Morgenau – Baronin Lena (Normal). Layout vorerst Kopie der Metarost-Arena.

Morgenau_Arena_MapScripts::
	.byte 0

Morgenau_Arena_EventScript_Lena::
	trainerbattle_single TRAINER_BARONIN_LENA, Morgenau_Arena_Text_LenaIntro, Morgenau_Arena_Text_LenaNiederlage, Morgenau_Arena_EventScript_LenaBesiegt, NO_MUSIC
	msgbox Morgenau_Arena_Text_LenaDanach, MSGBOX_DEFAULT
	release
	end

Morgenau_Arena_EventScript_LenaBesiegt::
	message Morgenau_Arena_Text_ErhaeltOrden
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_BADGE01_GET
	msgbox Morgenau_Arena_Text_LenaDanach, MSGBOX_DEFAULT
	release
	end

Morgenau_Arena_EventScript_Tim::
	trainerbattle_single TRAINER_ARENA_MORGENAU_TIM, Morgenau_Arena_Text_TimIntro, Morgenau_Arena_Text_TimNiederlage
	msgbox Morgenau_Arena_Text_TimDanach, MSGBOX_AUTOCLOSE
	end

Morgenau_Arena_EventScript_Mia::
	trainerbattle_single TRAINER_ARENA_MORGENAU_MIA, Morgenau_Arena_Text_MiaIntro, Morgenau_Arena_Text_MiaNiederlage
	msgbox Morgenau_Arena_Text_MiaDanach, MSGBOX_AUTOCLOSE
	end

Morgenau_Arena_EventScript_Berater::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, Morgenau_Arena_EventScript_BeraterNachOrden
	msgbox Morgenau_Arena_Text_Berater, MSGBOX_DEFAULT
	release
	end

Morgenau_Arena_EventScript_BeraterNachOrden::
	msgbox Morgenau_Arena_Text_BeraterNachOrden, MSGBOX_DEFAULT
	release
	end

Morgenau_Arena_EventScript_Statue::
	lockall
	goto_if_set FLAG_BADGE01_GET, Morgenau_Arena_EventScript_StatueSieger
	msgbox Morgenau_Arena_Text_Statue, MSGBOX_DEFAULT
	releaseall
	end

Morgenau_Arena_EventScript_StatueSieger::
	msgbox Morgenau_Arena_Text_StatueSieger, MSGBOX_DEFAULT
	releaseall
	end

Morgenau_Arena_Text_LenaIntro:
	.string "LENA: Ein neues Gesicht in\n"
	.string "Morgenau? Wie ungewöhnlich.\p"
	.string "Ich bin Baronin Lena. Ich hüte\n"
	.string "diese Domäne im Namen von\l"
	.string "Imperator Valdor.\p"
	.string "Normal zu sein ist keine Schwäche.\n"
	.string "Es ist Ordnung. Zeig mir, ob du\l"
	.string "in diese Ordnung passt!$"

Morgenau_Arena_Text_LenaNiederlage:
	.string "Unglaublich …\n"
	.string "Du kämpfst wie jemand, der schon\l"
	.string "viel verloren hat.$"

Morgenau_Arena_Text_ErhaeltOrden:
	.string "{PLAYER} erhält den MORGENORDEN\n"
	.string "von Baronin Lena!$"

Morgenau_Arena_Text_LenaDanach:
	.string "LENA: Der Morgenorden gehört dir.\n"
	.string "Damit darfst du Morgenau verlassen.\p"
	.string "Aber eines solltest du wissen:\n"
	.string "Ich werde Imperator Valdor von dir\l"
	.string "berichten. Das ist meine Pflicht.$"

Morgenau_Arena_Text_TimIntro:
	.string "Baronin Lena ist die Beste!\n"
	.string "An mir kommst du nicht vorbei!$"

Morgenau_Arena_Text_TimNiederlage:
	.string "Och nö …$"

Morgenau_Arena_Text_TimDanach:
	.string "Lena sagt, ein guter Trainer\n"
	.string "braucht keine Tricks.$"

Morgenau_Arena_Text_MiaIntro:
	.string "Fremde haben hier eigentlich\n"
	.string "nichts verloren!$"

Morgenau_Arena_Text_MiaNiederlage:
	.string "Du bist stärker als gedacht.$"

Morgenau_Arena_Text_MiaDanach:
	.string "Meine Oma sagt, früher gab es\n"
	.string "mal ein Meer hinter dem Dorf.\l"
	.string "Komisch, oder?$"

Morgenau_Arena_Text_Berater:
	.string "Hallo, Herausforderer!\p"
	.string "Baronin Lena setzt auf Pokémon\n"
	.string "vom Typ NORMAL.\p"
	.string "Gegen KAMPF-Attacken tun die sich\n"
	.string "schwer. Viel Erfolg!$"

Morgenau_Arena_Text_BeraterNachOrden:
	.string "Du hast tatsächlich gewonnen!\n"
	.string "Das spricht sich schnell herum.$"

Morgenau_Arena_Text_Statue:
	.string "ARENA MORGENAU\n"
	.string "Baronin: LENA$"

Morgenau_Arena_Text_StatueSieger:
	.string "ARENA MORGENAU\n"
	.string "Baronin: LENA\p"
	.string "Sieger: {PLAYER}$"
