# Boucle principale et déroulement du jeu

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Tout part de `main` : il prépare la console, puis `OverLayControl` (`0x020421dc`) enchaîne les écrans (menu, vaisseau, carte du monde, scènes, bataille). Une bataille tourne dans `AnaMain` (`0x0205168c`), qui appelle `onceLoopOnAna` (`0x02098318`) à chaque image : entrées, caméra, dessin 3D, IA, script du scénario.

### Pour un mod

- **Agir à chaque image** : `nds.on_frame` suffit presque toujours. Pour n'agir que pendant une bataille, accrochez `onceLoopOnAna` (`0x02098318`).
- **Savoir si une bataille est en cours** : l'état de bataille est à l'adresse lue dans `0x02051548` ; hors bataille, ce pointeur vaut 0 (ou n'est pas dans `0x02000000`-`0x023FFFFF`).
- **Changer d'écran** : `OverLayControl` (`0x020421dc`) reçoit le numéro de l'écran à lancer en premier argument.
- **Overlays** : `Sys_LoadOverlayByIndex` (`0x02000f44`) charge un morceau de code, `Sys_UnloadOverlayByIndex` (`0x02000f78`) le retire.

```lua
nds.hook(0x02098318, function(r0, r1, r2, r3, original)
	-- ici : une image de bataille va être calculée
	return original(r0, r1, r2, r3)
end)
```

## Toutes les fonctions

59 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122).

### main

Module principal, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sys_LoadOverlayByIndex(s32 index)` | `0x02000f44` | Charge l’overlay donné par la table 0x02035880[arg0] (numéro d’entrée vers numéro d’overlay). Arrête la console en cas d’échec. | sûr |
| `void Sys_UnloadOverlayByIndex(s32 index)` | `0x02000f78` | Décharge l’overlay désigné par la table 0x02035880[arg0]. Arrête la console si le déchargement échoue. | sûr |
| `void Sys_BootEmptyHook(void)` | `0x0200940c` | Fonction vide appelée juste après OS_Init dans main ; probablement un point de débogage retiré. | à vérifier |

### ov000

Jeu, toujours chargé, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Ds_initBeforeOverLay(s32 unused)` | `0x020421a0` | Initialisation DS avant tout overlay : mémoire bas niveau, calibrage tactile, son, interruptions, clavier et système de messages. arg0 transmis à new_LowLevelWork. | sûr, original |
| `void OverLayControl(s32 mode, OverlayFlags *flags)` | `0x020421dc` | Machine d’états principale : arg0 = écran à lancer (0 menu, 3 entrée du vaisseau, 4 et 10 à 13 intérieur ou combat, 22 combat libre) ; charge les overlays et enchaîne. | sûr, original |
| `void AnaGameLoadAndWorkInit(void)` | `0x0204449c` | Charge les overlays du jeu (3 et 0x12), alloue l'état de bataille gBattle et remet à zéro ses compteurs et drapeaux. | sûr, original |
| `void AnaGameUnLoad(void)` | `0x020445c8` | Libère l'état de bataille et décharge les overlays du jeu chargés par AnaGameLoadAndWorkInit. | sûr, original |
| `void ana_InitCommon(void)` | `0x02045dbc` | Initialise interruptions VBlank/HBlank, lecture clavier et échantillonnage automatique de l'écran tactile ; OS_Terminate en cas d'échec. | sûr, original |
| `void SetAnaIntr(void)` | `0x02045e98` | Réinstalle les gestionnaires d'interruptions VBlank et HBlank du jeu et les réactive. | sûr, original |
| `void GameSoftReset(void)` | `0x02046308` | Fonction vide : la réinitialisation logicielle prévue n'est pas implémentée ici. | à vérifier, original |
| `Sys_VBlankInterrupt` | `0x02046334` | Gestionnaire d'interruption VBlank : traitements vidéo et 3D éventuels, incrémente le compteur d'images et signale l'interruption au système. | sûr |
| `void HBlankIntr(void)` | `0x020463c8` | Gestionnaire d'interruption HBlank : signale seulement l'interruption au système. | sûr, original |
| `void VBlankIntrWaitInGame(void)` | `0x020464a8` | Attente d'image du jeu : cumule le temps de jeu, applique la vitesse (config+0x108C bits 0-2, B double), réseau et son. | sûr, original |
| `void panelOpenRoutine(void)` | `0x02046788` | Gère la fermeture du couvercle DS : éteint les LCD jusqu'à réouverture ; en multijoueur le jeu continue de tourner. | sûr, original |

### ov003

Bataille, 8 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void AnaInitialize(void)` | `0x02051560` | Initialise le moteur bataille : écrans noirs (luminosité -16), réinitialise drapeaux de gBattle, palettes de textures, efface la VRAM BG sub 0x06208000. | sûr, original |
| `void AnaMain(s32 a)` | `0x0205168c` | Boucle principale d'une bataille : appelle onceLoopOnAna jusqu'à 0, puis fondu et libération de tout. arg0 non nul = relance avec ReadUnitLogic et fondu d'entrée. | sûr, original |
| `void ChangeGamenMode(void)` | `0x02076a0c` | Entre sur une zone : lance le script de mise en place s'il existe, sinon charge carte, caméra, unités et vaisseaux. | sûr, original |
| `int CallOtherPersonProgramOnStandAlone(int programNo, u32 option1, u32 option2)` | `0x020772d0` | Quitte la carte pour lancer le sous-programme arg0 par OverLayControl (arg1, arg2 = options) puis restaure l'écran de bataille. | sûr, original |
| `void MakeScreenAfterOverLay(ScreenRestoreFlags *flags)` | `0x0207744c` | Reconstruit l'écran de bataille après un sous-programme : VRAM, zone, sélection, caméra, scripts, messages et fondu selon arg0. | sûr, original |
| `void OneSyncUpDate(void)` | `0x02077d04` | Exécute une image complète de bataille : caméra, animations, modèles 3D, sprites, réseau, transferts VRAM et mini-carte. | sûr, original |
| `s32 onceLoopOnAna(s32 inputEnabled, s32 anim, s32 flags)` | `0x02098318` | Une image complète de la bataille : entrées, caméra, dessin 3D, IA, scripts, réseau, transferts VBlank ; renvoie 0 pour quitter. | sûr, original |
| `void MoveUnitAndAnime(s32 a, s32 b)` | `0x02098d1c` | Fait avancer une image de simulation sans rendu complet : animations, projectiles, unités, navires, IA et réseau. | sûr, original |

### ov111

Carte du monde, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_WaitFrames(s32 frames)` | `0x020e4940` | Exécute arg0 images de la carte (affichage et scripts compris). | sûr |
| `void WorldMap_EmptyVBlankHook(void)` | `0x020e4bc4` | Fonction vide appelée juste après l'attente du VBlank. | à vérifier |
| `void WorldMap_FrameStep(void)` | `0x020e4bc8` | Une image de la carte : attente VBlank, palettes, veille, écrans principal et secondaire, fondus, fenêtre de message. | sûr |

### ov112

Préparation (Sally), 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_SleepIfLidClosed(void)` | `0x020e26c0` | Si la console est fermée (bit 15 de 0x027FFFA8), met en veille ; en liaison sans fil, change d'abord le mode de transmission. | sûr |
| `void Sally_WaitFrames(s32 frames)` | `0x020e2774` | Exécute arg0 images complètes de l'écran de sortie (au moins une). | sûr |
| `void Sally_FrameHookStub(void)` | `0x020e2898` | Fonction vide appelée à chaque image de l'écran de sortie ; point d'accroche libre pour un mod. | sûr |
| `void Sally_RunFrame(void)` | `0x020e289c` | Une image : VBlank, échange d'écrans, défilements, aléatoire, veille, redessin des deux écrans et communication sans fil. | sûr |

### ov113

Titre, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_SleepIfLidClosed(void)` | `0x020e2188` | Met la console en veille si elle est fermée (bit 15 de 0x027FFFA8). | sûr |
| `void Title_WaitFrames(s32 frames)` | `0x020e2200` | Exécute arg0 images complètes de l'écran titre avant de revenir. | sûr |
| `void Title_FrameHookStub(void)` | `0x020e2334` | Fonction vide appelée à chaque image de l'écran titre ; point d'accroche libre pour un mod. | sûr |
| `void Title_RunFrame(void)` | `0x020e2338` | Une image : VBlank, échange d'écrans, défilements, aléatoire, veille et mise à jour des deux écrans selon le mode. | sûr |

### ov114

Choix de la sauvegarde, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_SleepIfLidClosed(void)` | `0x020e24e8` | Met la console en veille si elle est fermée (bit 15 de 0x027FFFA8). | sûr |
| `void SaveSelect_WaitFrames(s32 frames)` | `0x020e2560` | Exécute arg0 images complètes de l'écran de sauvegarde. | sûr |
| `void SaveSelect_FrameHookStub(void)` | `0x020e2684` | Fonction vide appelée à chaque image de l'écran de sauvegarde ; point d'accroche libre. | sûr |
| `void SaveSelect_RunFrame(void)` | `0x020e2688` | Une image : VBlank, échange d'écrans, défilements, aléatoire, veille et dessin des deux écrans. | sûr |

### ov115

Options, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_SleepIfLidClosed(void)` | `0x020e26e4` | Met la console en veille si elle est fermée (bit 15 de 0x027FFFA8). | sûr |
| `void Option_WaitFrames(s32 frames)` | `0x020e27ac` | Exécute arg0 images complètes de l'écran système avant de revenir. | sûr |
| `void Option_FrameHookStub(void)` | `0x020e28d0` | Fonction vide appelée à chaque image de l'écran système ; point d'accroche libre. | sûr |
| `void Option_RunFrame(void)` | `0x020e28d4` | Une image : VBlank, échange d'écrans, défilements, aléatoire, veille et dessin des deux écrans. | sûr |

### ov116

Résultats, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_WaitFrames(s32 frames)` | `0x020e21bc` | Fait tourner arg0 images complètes de l'écran de résultats. | sûr |
| `void Result_FrameHookStub(void)` | `0x020e22e0` | Fonction vide appelée à chaque image ; point d'accroche libre pour un mod. | sûr |
| `void Result_UpdateFrame(void)` | `0x020e22e4` | Une image : attend VBlank, gère permutation d'écrans, aléatoire, couvercle, puis met à jour et dessine la page active. | sûr |

### ov117

Encyclopédie, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_WaitFrames(s32 frames)` | `0x020e38a0` | Fait tourner arg0 images complètes de l'écran d'encyclopédie. | sûr |
| `void Memo_FrameHookStub(void)` | `0x020e39c4` | Fonction vide appelée à chaque image ; point d'accroche possible pour un mod. | sûr |
| `void Memo_UpdateFrame(void)` | `0x020e39c8` | Une image : VBlank, permutation d'écrans, défilements, aléatoire, couvercle, puis dessin des deux écrans. | sûr |

### ov118

Histoire (chapitres), 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_WaitFrames(s32 frames)` | `0x020e1b54` | Fait tourner arg0 images de l'écran de chapitre. | sûr |
| `void Story_FrameHookStub(void)` | `0x020e1c7c` | Fonction vide appelée à chaque image ; point d'accroche possible. | sûr |
| `void Story_UpdateFrame(void)` | `0x020e1c80` | Une image : VBlank, aléatoire, veille, puis dessin. | sûr |

### ov119

Scènes de dialogue, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_FrameHookStub(void)` | `0x020eb4f0` | Fonction vide appelée à chaque image ; point d'accroche possible. | sûr |
| `u32 Event_UpdateFrame(void)` | `0x020eb4f4` | Une image : affichage puis une étape de logique, deux si B est maintenu (avance rapide, sauf générique). | sûr |
| `s32 Event_MainLoop(void)` | `0x020eba9c` | Boucle de la scène jusqu'à ce que le script demande la fin (drapeau 0x1000). | sûr |

### ov120

Combat libre, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 FreeBattle_RunWithPreset(void *preset, s32 option)` | `0x020e9a60` | Lance le menu de combat libre avec une entrée présélectionnée (arg0, 0x14 octets, carte bornée 0x32-0x5C) ; arg1 = drapeau ; renvoie le choix ou -1. | probable |
| `s32 FreeBattle_Run(void)` | `0x020e9b84` | Point d'entrée du combat libre : exige au moins une carte débloquée (masque à base+0x2C+0x1090), puis lance le menu ; renvoie -1 sinon. | sûr |
| `void FreeBattle_UpdateFrame(void)` | `0x020eb20c` | Traite une image : attente VBlank, échange d'écrans, défilement, aléatoire, mise en veille puis dessin des deux écrans. | sûr |

### ov121

Salon sans fil, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_UpdateFrame(void)` | `0x020ec77c` | Traite une image du salon : VBlank, registres, aléatoire, veille et dessin des deux écrans. | sûr |

### ov122

Écrans en ligne, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_Run(s32 param)` | `0x02051640` | Point d'entrée des menus Wi-Fi (overlay 0x13), appelé par le contrôle des overlays ; gère l'état renvoyé par la bibliothèque ov123. | sûr |
| `void Wifi_UpdateFrame(void)` | `0x02055808` | Traite une image : VBlank, veille, aléatoire et dessin des deux écrans selon le mode. | sûr |
