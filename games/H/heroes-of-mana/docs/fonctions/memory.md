# Mémoire

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Le jeu range tout sur un tas : `InitAnaGlobalWork` (`0x02045694`) alloue l'état de bataille (0x7B0 octets, pointeur en `0x02051548`), `new_LowLevelWork` (`0x02045f0c`) la zone des entrées et de l'écran. Les fonctions `Release...` rendent la mémoire d'une carte ou d'un écran.

### Pour un mod

- Ne gardez jamais une adresse du tas d'une image à l'autre : relisez le pointeur global à chaque fois, le bloc peut avoir bougé.
- `InitAnaGlobalWork` (`0x02045694`) est le bon endroit pour initialiser votre mod au début de chaque bataille (appelez `original` d'abord), `release_AnaGlobalWork` (`0x0204587c`) pour ranger à la fin.
- Un mod n'a presque jamais besoin d'allouer dans la mémoire du DS : gardez vos données dans vos propres variables.

## Toutes les fonctions

80 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov110](#ov110), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### main

Module principal, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sys_InitMainHeap(void)` | `0x02000fbc` | Initialise le tas principal (OS_AllocFromHeap) en laissant 0x10000 octets libres dans l’arène ; identifiant du tas dans 0x02036724. | sûr |
| `void Sys_InitGameDatabase(void)` | `0x0200105c` | Alloue la structure de base de données du jeu (0x34 octets, pointeur 0x0203673C), puis charge les tableaux et les paramètres d’unités. | sûr |
| `void Sys_AllocGameDatabase(void)` | `0x020011dc` | Charge les tables fixes et alloue : unités (+0x24, 88 x 0x34), nations (+0x28, 4 x 0x2D0), sauvegarde (+0x2C, 0x113C), résultats (+0x30). | sûr |
| `void Sys_FreeGameDatabase(void)` | `0x020013ac` | Libère toutes les tables et tous les tableaux pointés par la base de données du jeu (0x0203673C, champs +4 à +0x30). | sûr |
| `void Sys_CheckHeapStub(void)` | `0x0200f1bc` | Fonction vide appelée dans la boucle principale avec l’arène et le tas ; vérification de tas probablement désactivée. | à vérifier |

### ov000

Jeu, toujours chargé, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void InitAnaGlobalWork(void)` | `0x02045694` | Alloue l'état de bataille gBattle (0x7B0 octets) et ses tampons (0x1900, 0x1400), charge icônes et masque de carte, active les interruptions. | sûr, original |
| `void release_AnaGlobalWork(void)` | `0x0204587c` | Libère tous les tampons de l'état de bataille gBattle (objets, transmissions, données de reprise), puis la structure elle-même. | sûr, original |
| `void new_LowLevelWork(void)` | `0x02045f0c` | Alloue la zone de travail bas niveau (0xAFC octets, gLowLevelWork+8) et y fixe les adresses OAM, palettes et VRAM des deux écrans. | sûr, original |

### ov003

Bataille, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ReleaseWorkForMapChange(void)` | `0x020767e8` | Libère toutes les ressources de la carte courante (objets, portraits, modèles, sprites, textures, palettes) avant d'en changer. | sûr, original |
| `void ReleaseWorkBeforeChangeMap(s32 unused)` | `0x02079c44` | Arrête les effets, libère la carte, réinitialise VRAM, caméra, affichage et sprites avant de charger une zone. | sûr, original |
| `void ReleaseKaoGraCommon(void)` | `0x02088288` | Libère les graphismes de portraits chargés (+0x4D4) et remet le pointeur à zéro. | sûr, original |
| `void ReleaseKaoGraCommonSub(FaceGfx *gfx)` | `0x020882cc` | Libère récursivement une liste de graphismes de portraits. | sûr, original |
| `void ReleaseObjectGraCommon(void)` | `0x02088df8` | Libère les graphismes d'objets communs (+0x4D8) et remet le pointeur à zéro. | sûr, original |
| `void ReleaseObjectGraCommonSub(ObjectGraphics *gra)` | `0x02088e3c` | Libère récursivement ces graphismes d'objets et leurs palettes OBJ sur les deux écrans. | sûr, original |

### ov110

Films, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Movie_FreeStreamObject(void)` | `0x020e27d4` | Libère la mémoire d'un objet flux (simple appel à VX_Free). | probable |
| `void Movie_AllocStreamObject(void)` | `0x020e27e0` | Alloue un objet flux sur le tas. | probable |

### ov111

Carte du monde, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WorldMap_AllocBuffers(void)` | `0x020e191c` | Alloue 4 tampons d'écran de 0x800 octets et un tampon de 0x2490 ; renvoie 0 si une allocation échoue. | sûr |
| `void WorldMap_FreeBuffers(void)` | `0x020e19d8` | Libère tampons, acteurs de la scène et les modèles chargés (8 emplacements). | sûr |
| `void WorldMap_FreeModel(Model *model)` | `0x020e3300` | Libère tous les tableaux d'un modèle 3D chargé et de ses animations. | sûr |
| `void WorldMap_FreeSceneActors(void)` | `0x020e5be4` | Libère le bytecode, les constantes et les tables d'entrée de chaque acteur, puis le tableau. | sûr |

### ov112

Préparation (Sally), 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Sally_AllocWorkBuffers(void)` | `0x020e2284` | Alloue 16 tampons de 0x800 octets et le tableau des marques d'objets ; renvoie 0 et libère tout en cas d'échec. | sûr |

### ov113

Titre, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Title_AllocBuffers(void)` | `0x020e1740` | Alloue 4 tampons de 0x800 octets pour les tilemaps ; renvoie 0 et libère tout en cas d'échec. | sûr |
| `u32 Title_FreeBuffers(void)` | `0x020e17f8` | Libère les 4 tampons de tilemap et, si chargées, les 4 tables d'animation de title.dat. | sûr |

### ov114

Choix de la sauvegarde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 SaveSelect_AllocBuffers(void)` | `0x020e2fe0` | Alloue 4 tampons de 0x800 octets ; renvoie 0 et libère tout en cas d'échec. | sûr |
| `void SaveSelect_FreeBuffers(void)` | `0x020e3098` | Libère les 4 tampons de tilemap de l'écran de sauvegarde. | sûr |

### ov115

Options, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Option_AllocBuffers(void)` | `0x020e24b0` | Alloue 5 tampons de 0x800 octets pour les tilemaps des pages. | sûr |
| `void Option_FreeBuffers(void)` | `0x020e24f8` | Libère les 5 tampons de tilemap de l'écran système. | sûr |

### ov116

Résultats, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Result_AllocScreenBuffers(void)` | `0x020e2088` | Alloue les trois tampons de tilemap de 0x800 octets ; retourne 1 si réussi, 0 sinon (en libérant tout). | sûr |
| `void Result_FreeScreenBuffers(void)` | `0x020e2134` | Libère les trois tampons de tilemap de 0x800 octets de l'écran de résultats. | sûr |

### ov117

Encyclopédie, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Memo_AllocBuffers(void)` | `0x020e353c` | Alloue les sept tampons de tilemap et trois tampons de données ; retourne 1 si réussi. | sûr |
| `u32 Memo_FreeMonsterSprite(void)` | `0x020e3628` | Libère les quatre tables d'animation du monstre chargé, si présentes. | sûr |
| `u32 Memo_FreeCharacterPortrait(void)` | `0x020e36a4` | Libère les quatre tables d'animation du portrait de personnage chargé, si présentes. | sûr |
| `void Memo_FreeAnimData(void)` | `0x020e3720` | Libère les données d'animation du portrait et du monstre chargés. | sûr |

### ov118

Histoire (chapitres), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Story_AllocStub(void)` | `0x020e15c0` | Retourne toujours 1 : étape d'allocation vide, sans effet. | sûr |
| `u32 Story_FreeAnimData(void)` | `0x020e15c8` | Libère les quatre tables d'animation chargées depuis story.dat. | sûr |

### ov119

Scènes de dialogue, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Event_AllocBuffers(void)` | `0x020e9c6c` | Alloue cinq tampons de tilemap, deux tampons de fond de 0x19000 octets et un de 0x2080 ; retourne 1 si réussi. | sûr |
| `void Event_FreeBuffers(void)` | `0x020e9d70` | Libère tampons, sprites de personnages, script et données du générique. | sûr |
| `void Event_FreePortrait(LoadedPortrait *portrait)` | `0x020e9ebc` | Libère les quatre tables d'animation d'un portrait chargé et marque l'emplacement comme vide. | sûr |
| `void Event_FreeScriptObjects(void)` | `0x020eddc4` | Libère le code, les étiquettes et les constantes de chaque objet de script. | sûr |

### ov120

Combat libre, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 FreeBattle_AllocBuffers(void)` | `0x020ea838` | Alloue les 11 tampons d'écran de 0x800 octets et les zones de travail (0xA00, 0x600...) ; renvoie 1 si tout réussit, 0 sinon. | sûr |
| `void FreeBattle_FreeBuffers(void)` | `0x020ea954` | Libère tous les tampons alloués pour le menu de combat libre. | sûr |
| `u32 FreeBattle_FreePreviewAnim(void)` | `0x020ea9e8` | Libère les 4 tampons de l'animation d'aperçu de carte (+0xC4 à +0xD0) et efface le drapeau associé. | sûr |

### ov121

Salon sans fil, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wireless_AllocBuffers(void)` | `0x020ea420` | Alloue les tampons d'écran et de travail du salon sans fil. | sûr |
| `void Wireless_FreeBuffers(void)` | `0x020ea4f4` | Libère les tampons d'écran et de travail du salon sans fil. | sûr |
| `void Wireless_FreeSpriteData(void)` | `0x020ea54c` | Libère les données de sprites en appelant la libération commune. | probable |
| `u32 Wireless_FreePreviewAnim(void)` | `0x020ea55c` | Libère les 4 tampons de l'animation d'aperçu et efface son drapeau. | sûr |
| `u32 Wireless_FreeCommonSpriteData(void)` | `0x020ea5d8` | Libère les 4 tampons de données de sprites communs (sWirelessWorkBase +0x1D0). | probable |

### ov122

Écrans en ligne, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wifi_AllocBuffers(void)` | `0x02052680` | Alloue les 14 tampons d'écran de 0x800 octets et la zone de 0xA00 octets des menus Wi-Fi. | sûr |
| `void Wifi_FreeBuffers(void)` | `0x02052754` | Libère les tampons d'écran et de travail des menus Wi-Fi. | sûr |
| `u32 Wifi_FreePreviewAnim(void)` | `0x020527b0` | Libère les 4 tampons de l'animation d'aperçu des menus Wi-Fi. | sûr |
| `u32 Wifi_FreeCommonSpriteData(void)` | `0x0205282c` | Libère les 4 tampons de données de sprites communs. | probable |

### ov123

Réseau, 29 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WifiSetupPool_Delete(u32 a, u32 b, u32 c, u32 d, ...)` | `0x020c94c8` | Détruit une file de blocs libres. | sûr |
| `void DWCi_HEAPlFree2(s32 ptr)` | `0x020ca454` | Libère un bloc du tas de l'utilitaire (pointeur direct). | sûr, bibliothèque |
| `void DWCi_HEAPlFree_(s32 *ptrAddr)` | `0x020ca49c` | Libère un bloc du tas et met le pointeur à zéro. | sûr, bibliothèque |
| `s32 WifiSetupHeap_Alloc(s32 size)` | `0x020ca4ec` | Alloue un bloc du tas et le remplit de zéros. | probable |
| `void DWCi_HEAPlEnd(void)` | `0x020ca55c` | Détruit le tas de l'utilitaire dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void DWCi_HEAPlInit(s32 memory)` | `0x020ca588` | Crée le tas de l'utilitaire (0x40000 octets). | sûr, bibliothèque |
| `void DWCi_LSTlPushFront(void *node)` | `0x020cad74` | Ajoute un nœud en tête de liste. | probable, bibliothèque |
| `void DWCi_LSTlPushBack(s32 node)` | `0x020cad84` | Ajoute un nœud en fin de liste. | probable, bibliothèque |
| `void DWCi_LSTlInsert(void **pos, void *node)` | `0x020cad94` | Insère un nœud dans une liste chaînée, interruptions coupées. | sûr, bibliothèque |
| `void DWCi_LSTlErase(N *node)` | `0x020cadd0` | Retire un nœud d'une liste chaînée. | sûr, bibliothèque |
| `s32 DWCi_LSTlDelete(u32 a, u32 b, u32 c, u32 d, ...)` | `0x020cae10` | Détruit une liste chaînée dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void DWCi_LSTlForm(void)` | `0x020cae34` | Crée une liste chaînée vide (0x10 octets). | sûr, bibliothèque |
| `void DWCi_OVRlFree(u32 addr)` | `0x020cb008` | Libère un bloc de VRAM de sprites. | sûr, bibliothèque |
| `N *DWCi_OVRlAlloc(int idx, int sz, int dir, int *out)` | `0x020cb050` | Alloue un bloc de VRAM de sprites (par le début ou la fin). | sûr, bibliothèque |
| `void DWCi_OVRlInit(void)` | `0x020cb1cc` | Initialise l'allocateur de VRAM de sprites des deux écrans. | sûr, bibliothèque |
| `void WifiSetupTask_FreeNow(s32 i, u8 *o)` | `0x020cb5a0` | Libère immédiatement une tâche et ses paramètres. | sûr |
| `void WifiSetupTask_Destroy(void)` | `0x020cb5ec` | Détruit une tâche (appelle la libération immédiate). | probable |
| `N *WifiSetupTask_InsertByPriority(s32 idx, u32 a, u32 b, u8 c, u8 d)` | `0x020cb620` | Insère une tâche dans la liste selon sa priorité (+0x10). | sûr |
| `void DWCi_TSKlDo(s32 idx)` | `0x020cb6c8` | Exécute les tâches d'une liste puis traite la file de suppression. | sûr, bibliothèque |
| `void WifiSetupTask_SystemEnd(void)` | `0x020cb790` | Arrête le gestionnaire de tâches dans l’utilitaire de configuration Wi-Fi. | sûr |
| `void WifiSetupTask_SystemInit(void)` | `0x020cb7dc` | Initialise les deux listes de tâches (principale et VBlank). | sûr |
| `s32 WifiSetup_DwcAlloc(void)` | `0x020ccaa4` | Allocation pour DWC ; signale l'erreur 9 si elle échoue. | probable |
| `void WifiSetup_DwcFree(void)` | `0x020ccac8` | Libération mémoire pour DWC pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupMessages_ResizeBuffer(u8 *self, VA *stream)` | `0x020cf6b8` | Redimensionne le tampon de données à la taille du flux. | probable |
| `s32 WifiSetupCatalog_ResizeBuffer(u8 *self, VA *stream)` | `0x020d02d8` | Redimensionne le tampon de données du catalogue. | probable |
| `s32 WifiSetupNews_ResizeBuffer(Buf *self, V *v)` | `0x020d06a0` | Redimensionne le tampon de données pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupProfile_ResizeBuffer(u8 *profile, VA *stream)` | `0x020d165c` | Redimensionne le tampon de données du profil. | probable |
| `s32 WifiSetupPlatform_DwcAlloc(void *name, s32 size)` | `0x020d2988` | Fonction d'allocation fournie à DWC pour le client Wi-Fi du jeu. | sûr |
| `void WifiSetupPlatform_DwcFree(void *name, s32 ptr)` | `0x020d29bc` | Fonction de libération fournie à DWC. | sûr |
