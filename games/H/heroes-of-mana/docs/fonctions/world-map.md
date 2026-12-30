# Carte du monde

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Écran `ov111` : `WorldMap_Run` (`0x020e1500`) est l'entrée. Il lit `event/event1.bin`, un petit langage de 0x52 commandes et 8 fils ; chaque commande est une fonction `WorldMap_OpXX_...` (table `0x020ec048`). La plupart sont rangées selon leur effet : [caméra](camera.md), [scénario](scenario.md), [déplacements](movement.md), [effets](effects.md).

### Pour un mod

- Un script demande la carte du monde avec `Routine_WorldMap2` (`0x0209c798`).
- Le jeu contient encore un éditeur de caméra des développeurs dans cet overlay.

## Toutes les fonctions

10 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov111](#ov111), [ov118](#ov118), [ov120](#ov120).

### ov003

Bataille, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Routine_WorldMap2(M2C_UNK arg0)` | `0x0209c798` | Commande de script : demande le passage à la carte du monde (code 8, paramètre arg0 en +0x28). | sûr, original |

### ov111

Carte du monde, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WorldMap_Run(M2C_UNK arg0, s32 arg1)` | `0x020e1500` | Point d'entrée de la carte du monde : initialise vidéo, BGM, modèle model00.bin, scène arg0 ; boucle tactile ; renvoie le bouton choisi ou -1. | sûr |
| `void WorldMap_InitState(void)` | `0x020e15e4` | Remet à zéro l'état de la carte : drapeaux, caméra, 8 trajectoires, 32 objets affichés, grille 3x3 du terrain (espacée de 0x80000). | sûr |
| `void WorldMap_WrapMapPosition(s32 *arg0, s32 *arg1)` | `0x020e261c` | Fait reboucler les coordonnées X et Z dans -0x40000..0x40000 : la carte est torique. | sûr |
| `void WorldMap_UpdateMainScreen(void)` | `0x020e2d24` | Image de l'écran principal : scène 3D, icône, les 4 boutons tactiles (y=0xA8), bandeau, puis copie OAM. | sûr |
| `void WorldMap_UpdateSubScreen(void)` | `0x020e2e78` | Image de l'écran secondaire : bandeau de texte, marqueurs de mini-carte, puis copie OAM. | sûr |
| `void WorldMap_DrawMinimapMarkers(void)` | `0x020e2e9c` | Place sur l'écran secondaire un sprite orienté par acteur visible, position carte réduite à 256x192. | sûr |

### ov118

Histoire (chapitres), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Story_GetChapterMarkerX(void)` | `0x020e20c4` | Lit la position X du marqueur du chapitre courant dans la table data_ov118_020e3100 (paires de 8 octets). | probable |
| `s32 Story_GetChapterMarkerY(void)` | `0x020e20e8` | Lit la position Y du marqueur du chapitre courant dans la table data_ov118_020e3104. | probable |

### ov120

Combat libre, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 FreeBattle_IsMapUnlocked(s32 arg0)` | `0x020ea5fc` | Indique si la carte libre arg0 (0x32 à 0x5C) est débloquée : bit (id-0x32) du masque situé à base+0x2C+0x1090. | sûr |
