# Textes et dialogues

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

`PutMessageStart` (`0x0204abb4`) ouvre un message (écran, fichier, numéro), `SyncPutMessageOneChar` (`0x0204ba74`) l'affiche lettre par lettre, `FaceSetInMessage` (`0x0204e870`) pose un portrait. Dans un script de scénario, `MessagePutAndWait` (`0x0209a25c`) fait tout (`arg0` = numéro du texte, -1 = le suivant).

Codes dans les textes (valeur ≥ 0xE0) : `E0` ligne suivante, `E4`-`E7` choix, `E9` insérer un message, `EA` nom, `ED` portrait, `EF` effacer, `F0`/`F1` position de la fenêtre, `F6`-`F9` nombres, `FC` nom du joueur, `FF` fin. Les scènes de `event2.bin` ont leur propre lecteur, proche (`Event_StepMessageText` (`0x020ed0dc`)).

### Pour un mod

- **Remplacer un texte** : accrochez `ReadOneString` (`0x0204e6e0`) ou `MessageOneSet` (`0x0204b0d8`) et donnez votre propre chaîne.
- **Afficher un dialogue** : `nds.call(0x0209a380, numero)`, depuis le code du jeu (dans une accroche de bataille), pas depuis `on_present`.
- **Lettres manquantes** : `ReadOneFontData` (`0x0204e604`) lit un glyphe, `setOneMojiChr` (`0x0204dec0`) le dessine ; les largeurs viennent de `ReadFontheaderAndHaba` (`0x0204a7b4`).

## Toutes les fonctions

311 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov007](#ov007), [ov032](#ov032), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### ov000

Jeu, toujours chargé, 48 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void InitMessageWorkForDS(void)` | `0x02049498` | Alloue le système de texte gMessage (0x45C octets), ses tampons, charge les 3 polices et les en-têtes de textes. | sûr, original |
| `void InitMessageScreenForDS(u16 idx)` | `0x02049594` | Prépare la couche BG1 de texte de l'écran arg0 (0 = principal, 1 = secondaire) : VRAM, palettes, rectangles de fenêtre par défaut. | sûr, original |
| `void EndMessageScreenForDS(s32 idx)` | `0x02049c14` | Ferme la couche de texte de l'écran arg0 : efface la carte, les noms affichés, libère les tuiles et coupe le fond. | sûr, original |
| `void MessageFramePut(void *frameNo, s32 screen, s32 unused)` | `0x02049e74` | Charge les tuiles de cadre puis pose le cadre de type arg0 sur l'écran arg1. | probable, original |
| `void MessageFramePutWriteSub(void *self, s32 idx)` | `0x02049f18` | Pose le cadre arg0 sur l'écran arg1 et décale le fond verticalement de -0x40 pour le faire glisser. | probable, original |
| `void MesFrameChrLoad(s32 screen)` | `0x0204a310` | Charge une fois en VRAM les 128 tuiles du cadre de fenêtre (skana 5/1/0) pour l'écran arg0. | sûr, original |
| `void putOneSomeFrame(int frameNo, u16 *dst, int flip, int screen)` | `0x0204a4d4` | Écrit dans la carte arg1 le cadre numéro arg0 (skana 5/5) ; arg2 != 0 le retourne horizontalement, arg3 = écran. | sûr, original |
| `void ClearFrameInner(s32 winNo)` | `0x0204a654` | Remplit l'intérieur de la fenêtre de texte de l'écran arg0 (vide ou fond uni) et retire les icônes de choix. | sûr, original |
| `void ReadFontheaderAndHaba(s32 mode, s32 *p)` | `0x0204a7b4` | Charge l'en-tête et la table des largeurs (haba) de la police arg0 (0, 1 ou 2), selon la langue, dans arg1. | sûr, original |
| `void SetUpStringReadHeaderPos(void)` | `0x0204a904` | Précharge les en-têtes des 16 fichiers de textes (skana 4/1/n) et du fichier 4/0 de la langue. | sûr, original |
| `void PutMessageStart(s32 screen, s32 fileNo, s32 messageNo)` | `0x0204abb4` | Ouvre un message : arg0 = écran, arg1 et arg2 = fichier et numéro du texte passés à getMessString. | sûr, original |
| `s32 SetNormalMessageFrame(s32 screen, s32 pane)` | `0x0204ad1c` | Dessine et fait apparaître le cadre standard de l'écran arg0 (fenêtre 32x8) ; renvoie 1 quand il est en place. | probable, original |
| `void DeleteFrameMes(u16 idx, s32 n)` | `0x0204ae88` | Efface de la carte le cadre de la fenêtre arg1 de l'écran arg0 et la marque inactive. | sûr, original |
| `s32 MesWindowScrollIn(s32 winNo)` | `0x0204afb4` | Anime l'arrivée de la fenêtre de l'écran arg0 (2 lignes par image) ; renvoie 1 une fois terminée. | probable, original |
| `void MessageOneSet(void *start, void *end, s32 color, s32 screen)` | `0x0204b0d8` | Initialise la lecture d'un texte : arg0 = début, arg1 = fin, arg2 = drapeau, arg3 = écran ; alloue 0x900 octets de tuiles. | probable, original |
| `void PutMessageEnd(int screen)` | `0x0204b27c` | Termine un message sur l'écran arg0 : efface la zone, libère tuiles, visages et drapeaux d'affichage. | sûr, original |
| `void MessageRectChangeForInShip(MessageBounds *bounds, int screen)` | `0x0204b67c` | Définit le rectangle de texte (arg0 : x, y, largeur, hauteur en tuiles) de l'écran arg1, variante intérieur du vaisseau. | probable, original |
| `void MessageRectChange(MessageBounds *bounds, int screen)` | `0x0204b878` | Définit le rectangle de la fenêtre de texte (arg0 : x, y, largeur, hauteur en tuiles) pour l'écran arg1. | sûr, original |
| `void SyncPutMessageOneChar(s32 screen)` | `0x0204ba74` | Fait avancer l'affichage du message de l'écran arg0 ; boucle pour tout afficher d'un coup si le mode rapide ou B est actif. | sûr, original |
| `void SyncPutMessageOneCharONE(s32 win)` | `0x0204bb50` | Une étape d'affichage du message : caractère suivant, défilement, attente A/tactile, choix (icônes 0xFFAB-0xFFAF) ; codes 0xE2/0xF2 et fin 0xFF. | sûr, original |
| `void WindowVramUpdate(void)` | `0x0204c864` | Copie en VRAM les cartes de fond (0x800 octets) des fenêtres modifiées des deux écrans. | sûr, original |
| `void GetOneStringBitData(int start, int end, int color, int dest, s16 *widths)` | `0x0204c8f4` | Convertit une chaîne (arg0 début, arg1 fin) en tuiles dans arg3 ; arg2 = couleur, arg4 reçoit les largeurs de lignes. | sûr, original |
| `void PutStringByObj(s32 start, s32 end, u16 paletteNo, s32 x, s32 y, s32 bank, u32 flags, s32 priority, s32 type, s32 visible, s32 id)` | `0x0204c980` | Affiche une chaîne avec des sprites (arg0/arg1 = début/fin, position arg3/arg4, écran arg5, centrage si arg6 bit 0). | sûr, original |
| `void ChangePaletteOfNameByID(s32 screen, u32 id, u32 palette)` | `0x0204cd14` | Change la palette (arg2) des sprites de texte d'identifiant arg1 sur l'écran arg0, par exemple pour les surligner. | sûr, original |
| `void DeleteNameByNoAnimeObj(s32 screen, s32 listNo)` | `0x0204cda8` | Supprime tous les sprites de texte de la liste arg1 de l'écran arg0. | sûr, original |
| `void DeleteNameByNoAnimeObjByID(s32 screen, s32 listNo, u8 id)` | `0x0204ce58` | Supprime les sprites de texte d'identifiant arg2 dans la liste arg1 de l'écran arg0. | sûr, original |
| `void setStringToObj(int start, int end, int color, StringSprites *obj)` | `0x0204cf10` | Rend une chaîne en tuiles et la découpe en sprites de 32, 16 ou 8 pixels de large, décrits dans arg3. | probable, original |
| `void deleteUseStringSt(s32 screen)` | `0x0204d270` | Efface les chaînes réservées pour l'écran arg0 et vide la liste (texte+0x1A0). | probable, original |
| `void deleteUseStringStOne(UsedString **link, s32 screen)` | `0x0204d2b8` | Récursif : pour les nœuds de l'écran arg1, efface la carte, libère les tuiles et le nœud. | probable, original |
| `u16 StringToChrData(u8 *str, u8 *end, u8 *dst, s32 left, LineWidths *out, s32 mode)` | `0x0204d458` | Interprète les codes texte : 0xE0 saut de ligne, 0xF6-0xF9 nombres variables, 0xFC pseudo du joueur, 0xFF fin ; renvoie la taille en octets. | sûr, original |
| `s32 setOneMojiChr(u32 code, s32 unused, u32 *dst, s32 x)` | `0x0204dec0` | Dessine le caractère arg0 (police à largeur variable, 16 lignes) dans les tuiles arg2 à la colonne arg3 ; renvoie sa largeur. | sûr, original |
| `s32 setOneMojiChr1_x(s32 ch, s32 pal, u32 *out, s32 xo, s32 sz)` | `0x0204e0c4` | Variante réduite de setOneMojiChr : saute une colonne et une ligne sur arg4 pour compresser le caractère ; renvoie la largeur. | probable, original |
| `s32 ReadOneFontData(void *charCodeArg, void *fontPosArg, s32 unused)` | `0x0204e604` | Lit le glyphe arg0 (0x80 octets) à partir de la position de police arg1 dans skana ; renvoie un tampon alloué. | sûr, original |
| `u8 *getNameString(s32 i, s32 j, s32 *len)` | `0x0204e690` | Lit le nom numéro arg1 de la table de noms arg0 (unités, objets…) ; longueur écrite par arg2. | sûr, original |
| `u8 *ReadOneString(u8 *base, s32 idx, s32 *outSize)` | `0x0204e6e0` | Lit la chaîne arg1 d'un fichier de textes à la position arg0 (table d'offsets sur 3 octets) ; longueur par arg2. | sûr, original |
| `void *getMessString(s32 fileNo, s32 messageNo, s32 outLen)` | `0x0204e818` | Lit le message numéro arg1 du fichier de dialogues arg0 (0 si hors limites) ; longueur écrite par arg2. | sûr, original |
| `void FaceSetInMessage(int face, int side, int idx)` | `0x0204e870` | Affiche le portrait arg0 (skana 6/0/0 et 6/0/1) du côté arg1 (0 ou 1) sur l'écran arg2. | sûr, original |
| `void FaceReleaseInMessage(s32 idx, s32 slot)` | `0x0204ec54` | Libère le portrait du côté arg0 de la fenêtre de l'écran arg1. | sûr, original |
| `void AllFaceReleaseInMessage(s32 unused)` | `0x0204edc0` | Libère les portraits des deux côtés sur les deux écrans. | sûr, original |
| `void PutMessageNextIcon(s32 idx)` | `0x0204ee20` | Affiche l'icône « suite » en bas à droite de la fenêtre de l'écran arg0. | sûr, original |
| `void DeleteMessageNextIcon(void)` | `0x0204ef7c` | Retire l'icône « suite » du message. | sûr, original |
| `u8 *MessageCodeControl(u8 *p, u8 *end, FontInfo *ctx, s32 *flag, s32 *columns, s32 win)` | `0x0204efe4` | Exécute les codes de contrôle d'un dialogue : 0xE0 ligne, 0xED portrait, 0xEF effacer, 0xF0/0xF1 fenêtre haut/bas, 0xFC pseudo, choix 0xE4-0xE7. | sûr, original |
| `void changeFrameUpDown(s32 n, s32 updown)` | `0x0204fca0` | Déplace la fenêtre de dialogue de l'écran arg0 en haut ou en bas (arg1) et nettoie l'ancienne. | sûr, original |
| `void SetCenteringStr(s32 font, s32 str, s32 end, s32 screen)` | `0x0204fddc` | Si le centrage est actif, calcule le décalage de la ligne suivante pour la centrer dans la fenêtre. | sûr, original |
| `s32 GetOneLineDot(u8 *cur, u8 *end, u8 *font)` | `0x0204fea8` | Renvoie la largeur en pixels d'une ligne (jusqu'à 0xE0), noms et messages insérés compris. | sûr, original |
| `s32 GetOneMojiHaba(u32 c)` | `0x020501e0` | Renvoie la largeur en pixels (haba) du caractère arg0 selon la police active. | sûr, original |
| `void PutSelectIconInMes(s32 x, s32 y, s32 c, s32 idx, s32 e)` | `0x02050290` | Pose une icône de choix numéro arg2 (identifiant 0xFFAB+n) à la position arg0, arg1 dans le dialogue. | sûr, original |
| `u16 *ChgNumIPLtoUseFont(u16 *src, u16 *end, s32 *outLen)` | `0x02050340` | Convertit le pseudo DS (UTF-16) vers les codes de la police du jeu (table de 0x2E0 caractères, « ? » sinon). | sûr, original |

### ov003

Bataille, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WaitSyncMessageEnd(s32 unused)` | `0x0209a1bc` | Attend que le message affiché soit terminé, puis rend encore la main une image. | sûr, original |
| `void MessagePutAndWait(s32 messageNo)` | `0x0209a25c` | Affiche le message numéro arg0 et attend sa fin. | sûr, original |
| `void MessagePut(s32 messageNo2, s32 unused)` | `0x0209a380` | Affiche le message arg0 (-1 = le suivant, mémorisé en +0x34) après la fin du message précédent. | sûr, original |
| `void MessageClose(void)` | `0x0209a450` | Ferme la fenêtre de message et attend la fin de son animation. | sûr, original |

### ov007

Scénario 2, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario2_ShowDarkScreenMessage(s32 messageNo, s32 x, s32 y)` | `0x020d0890` | Affiche le message arg0 sur écran assombri, fenêtre placée en (arg1, arg2), largeur 28 et hauteur 8. | sûr |
| `void Scenario2_SetMessageRectTop(void)` | `0x020d09a0` | Place la fenêtre de message en (2, 0), 28 x 6. | sûr |
| `void Scenario2_SetShipMessageRectNarrow(void)` | `0x020d09bc` | Place la fenêtre de message pour l'intérieur du vaisseau en (8, 1), 12 x 10. | sûr |
| `void Scenario2_SetShipMessageRectWide(void)` | `0x020d09d8` | Place la fenêtre de message pour l'intérieur du vaisseau en (8, 1), 24 x 6. | sûr |

### ov032

Scénario 27, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_ShowMessageNearUnit1(s32 msg)` | `0x020d42d8` | Centre la caméra sur l'unité 1 (ou 0xB si elle est absente) puis affiche le message arg0 et attend sa fin. | sûr |

### ov111

Carte du monde, 24 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_DrawCaptionSprites(s32 captionNo)` | `0x020e2c20` | Ajoute à l'OAM les sprites de texte (16 max) du bandeau principal ou secondaire. | probable |
| `void WorldMap_LoadCaption(s32 captionNo, s32 blendPlane)` | `0x020e7808` | Crée un bandeau : texte en sprites, fond d'écran choisi, durée et mélange alpha (arg0 = écran). | probable |
| `void WorldMap_HideCaption(s32 screenNo)` | `0x020e79ec` | Efface le fond et désactive le bandeau de l'écran arg0. | sûr |
| `void WorldMap_StartCaptionFade(s32 captionNo, s32 blendPlane)` | `0x020e7a78` | Démarre le fondu du bandeau : durée lue dans le script. | probable |
| `void WorldMap_UpdateCaptionFade(s32 screenNo)` | `0x020e7b54` | Avance le fondu alpha du bandeau et passe à la suite à la fin. | sûr |
| `void WorldMap_Op36_CaptionSub(void)` | `0x020e7c34` | Opcode 0x36 : commandes de bandeau sur l'écran secondaire (charger, fondre, cacher). | sûr |
| `void WorldMap_Op46_CaptionMain(void)` | `0x020e7de8` | Opcode 0x46 : mêmes commandes de bandeau sur l'écran principal. | sûr |
| `void WorldMap_Op23_ShowMessage(void)` | `0x020e8a9c` | Opcode 0x23 : affiche le message numéro n dans la fenêtre (type 0). | sûr |
| `void WorldMap_Op47_ShowMessageAlt(void)` | `0x020e8bac` | Opcode 0x47 : comme 0x23 avec le second style de fenêtre. | probable |
| `void WorldMap_Op48_NextMessageAlt(void)` | `0x020e8cbc` | Opcode 0x48 : affiche le message suivant, second style. | probable |
| `void WorldMap_Op26_NextMessage(void)` | `0x020e8d8c` | Opcode 0x26 du script de scène : affiche le message suivant dans la fenêtre. | sûr |
| `void WorldMap_Op24_WaitMessage(void)` | `0x020e8e58` | Opcode 0x24 : attend la fermeture des fenêtres de message. | sûr |
| `void WorldMap_Op28_SetTextOffset(void)` | `0x020e8ec0` | Opcode 0x28 : décalage X et Y appliqué au prochain message. | sûr |
| `void WorldMap_MakeTextKey(s32 *key, s32 groupNo)` | `0x020ea0a4` | Remplit un petit bloc de paramètres de texte (valeurs 8, 0, 1, arg1). | probable |
| `void WorldMap_MakeTextKeyFlat(s32 *key, s32 groupNo)` | `0x020ea0c4` | Remplit le bloc de paramètres de message (8, 0, 0, arg1). | probable |
| `void WorldMap_CreateCaptionText(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020ea0e0` | Rend une chaîne de l'archive skana en sprites OBJ pour un bandeau. | sûr |
| `void WorldMap_OpenMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 isShifted)` | `0x020ea144` | Ouvre la fenêtre de message avec la chaîne demandée et le style arg5. | sûr |
| `s32 WorldMap_RenderStringToObj(s32 archiveNo, s32 x, s32 y, s32 textNo, s32 mode, u32 flags, s32 textKey, OamAttr *out, s32 maxObjs)` | `0x020ea1ac` | Lit une chaîne (skana), la dessine en tuiles OBJ, remplit les attributs de sprites et renvoie -largeur/2. | sûr |
| `int WorldMap_SetupMessageWindow(void *archiveNo, int x, int y, void *textNo, int colorMode, void *flags, int textKey, void *unused, void *unused2, int isShifted)` | `0x020ea3e8` | Prépare BG1, charge la chaîne et initialise la fenêtre (position, tuiles 0xD000 à 0xF000). | sûr |
| `void WorldMap_InitMessageSlot(s32 textData, s32 textEnd, s16 color, s32 windowNo)` | `0x020ea51c` | Initialise un emplacement de fenêtre : pointeurs de texte, tampon de 0x900 octets, compteurs. | sûr |
| `s32 WorldMap_ShowMessageFrame(s32 windowNo)` | `0x020ea640` | Copie le cadre de la fenêtre dans l'écran BG1 la première fois. | sûr |
| `int WorldMap_ScrollMessageText(int windowNo)` | `0x020ea6dc` | Fait défiler le texte d'une ligne vers le haut ; renvoie 1 quand le défilement est fini. | probable |
| `void WorldMap_UpdateMessageWindow(s32 i)` | `0x020ea8e4` | Traite la fenêtre chaque image ; maintenir B fait défiler le texte en accéléré. | sûr |
| `void WorldMap_ProcessMessageChars(s32 windowNo)` | `0x020ea9b0` | Interprète le texte : codes 0xE0 saut de ligne, 0xE2 attente, 0xEC, 0xF2 options, 0xFF fin ; écrit les glyphes. | sûr |

### ov112

Préparation (Sally), 24 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_MakeTextKeyShort(s32 *key, s32 group)` | `0x020e4340` | Remplit la clé de recherche à 2 niveaux {4, 1, arg1} pour l'archive de textes skana (arg1 = groupe). | probable |
| `void Sally_MakeTextKey(s32 *key, s32 group)` | `0x020e4358` | Remplit la clé de recherche à 3 niveaux {8, 0, 1, arg1} pour l'archive de textes skana (arg1 = groupe). | probable |
| `void Sally_DrawUnitNameSprites(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e4378` | Écrit en sprites le texte arg2 du groupe court 2 (nom de type d'unité, probable) en (arg0, arg1) ; renvoie le décalage de centrage. | probable |
| `void Sally_DrawUnitTypeText(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e43d4` | Écrit sur un plan BG le texte arg2 du groupe court 0xB (lié au type d'unité) en (arg0, arg1). | probable |
| `void Sally_DrawItemName(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e4438` | Écrit sur un plan BG le texte arg2 du groupe court 8, probablement le nom d'objet, en tuiles (arg0, arg1). | probable |
| `void Sally_DrawItemTextGroup4(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e449c` | Écrit sur un plan BG le texte d'objet arg2 du groupe long 4 (troisième ligne de la fiche objet). | probable |
| `void Sally_DrawItemTextGroup5(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e44fc` | Écrit sur un plan BG le texte d'objet arg2 du groupe long 5 (deuxième ligne de la fiche objet). | probable |
| `void Sally_DrawHelpText(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e4560` | Écrit sur un plan BG le texte d'aide arg2 (groupe long 3) dans la fenêtre d'information. | probable |
| `void Sally_DrawTraitName(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e45c0` | Écrit le texte arg2 du groupe long 2 : intitulé d'un des deux traits du type d'unité (octets +0xE et +0xF). | probable |
| `void Sally_DrawTraitDescription(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e4624` | Écrit le texte arg2 du groupe long 6 : description d'un trait du type d'unité, dans la fenêtre d'information. | probable |
| `void Sally_DrawSkillTypeName(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e4684` | Écrit sur un plan BG le texte arg2 du groupe long 1 : nom de l'élément de compétence (1 à 8) de l'onglet compétences. | probable |
| `void Sally_DrawSkillTypeTextGroup7(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e46e8` | Écrit le texte arg2 du groupe long 7, troisième ligne de la fiche d'un élément de compétence (1 à 8). | à vérifier |
| `void Sally_DrawSkillTypeTextGroup8(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e4748` | Écrit le texte arg2 du groupe long 8, ligne de description d'un élément de compétence (1 à 8). | à vérifier |
| `void Sally_DrawSkillName(s32 tileX, s32 tileY, s32 skillId, s32 style, s32 screenFlags)` | `0x020e47ac` | Écrit le nom de la compétence arg2 (identifiant moins 0xA3, groupe long 9) sur un plan BG. | probable |
| `void Sally_DrawSkillTextGroupA(s32 tileX, s32 tileY, s32 skillId, s32 style, s32 screenFlags)` | `0x020e4814` | Écrit le texte du groupe long 0xA de la compétence arg2 (identifiant moins 0xA3), troisième ligne de la fiche. | à vérifier |
| `void Sally_DrawSkillDescription(s32 tileX, s32 tileY, s32 skillId, s32 style, s32 screenFlags)` | `0x020e4878` | Écrit le texte du groupe long 0xB de la compétence arg2 (identifiant moins 0xA3), probablement sa description. | probable |
| `void Sally_DrawUiMessage(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020e48e0` | Écrit le message d'interface arg2 (groupe long 0) : titres d'onglets et messages ; arg5 = largeur ou hauteur à effacer. | sûr |
| `void Sally_DrawItemNameSprites(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e4944` | Écrit en sprites le nom d'objet arg2 (groupe court 8) pour une ligne de liste ; sorties OAM dans le tampon fourni. | probable |
| `void Sally_DrawSkillTypeNameSprites(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e49a0` | Écrit en sprites le nom de l'élément de compétence arg2 (groupe long 1) pour une ligne de liste. | probable |
| `void Sally_DrawSkillNameSprites(s32 x, s32 y, s32 skillId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e49fc` | Écrit en sprites le nom de la compétence arg2 (identifiant moins 0xA3, groupe long 9) pour une ligne de liste. | probable |
| `void Sally_ClearTextArea(s32 tileX, s32 tileY, s32 width, s32 height, s32 fill, s32 screenFlags)` | `0x020e4a5c` | Remplit un rectangle w×h de la tilemap de texte avec la tuile vide 0 (ou 1) ; arg5 choisit plan et écran. | probable |
| `void Sally_DrawBgText(s32 archiveNo, s32 x, s32 y, s32 textNo, s32 style, u32 flags, s32 textKey, s32 width, s32 height)` | `0x020e4b44` | Lit une chaîne dans l'archive skana, la rend en tuiles, les copie en VRAM et écrit la tilemap en (x, y) ; gère palette et surbrillance. | sûr |
| `s32 Sally_DrawObjText(s32 archiveNo, s32 x, s32 y, s32 textNo, s32 mode, u32 flags, s32 textKey, OamAttr *out)` | `0x020e4dd8` | Lit une chaîne skana, la rend en tuiles de sprites (6 sprites maximum) et remplit les entrées OAM ; renvoie moins la demi-largeur. | sûr |
| `void Sally_DrawNumberSprites(u32 number, s32 x, s32 y, s32 digitCount, s32 hideZeros, s32 screen, s32 style)` | `0x020e5010` | Affiche le nombre arg0 en sprites (8 chiffres max, x = arg1, y = arg2, arg3 chiffres), zéros de tête masqués si arg4, style arg6. | sûr |

### ov113

Titre, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_MakeTextKey(s32 *key, s32 group)` | `0x020e3768` | Remplit la clé de recherche {8, 0, 1, arg1} (groupe de textes) pour l'archive skana. | probable |
| `void Title_DrawMessage(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020e3788` | Écrit le message arg2 (groupe de textes 0xC) sur un plan BG en tuiles (arg0, arg1). | probable |
| `void Title_ClearTextArea(s32 tileX, s32 tileY, s32 width, s32 height, s32 fill, s32 screenFlags)` | `0x020e37ec` | Remplit un rectangle de la tilemap de texte avec la tuile 0 ou 0x6C avant l'écriture. | probable |
| `void Title_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020e38d4` | Convertit une chaîne en tuiles 4 bits par blocs de 8 à 32 pixels et liste la position et la largeur de chaque bloc. | sûr |
| `s32 Title_DrawBgText(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, s32 flags, s32 textKey, s32 areaWidth, s32 maxLines)` | `0x020e3c0c` | Lit une chaîne skana, la rend en tuiles et écrit la tilemap en (x, y) ; renvoie le nombre de lignes. | sûr |

### ov114

Choix de la sauvegarde, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_MakeTextKey(s32 *key, s32 group)` | `0x020e30d4` | Remplit la clé de recherche {8, 0, 1, arg1} (groupe de textes) pour l'archive skana. | probable |
| `void SaveSelect_MakeTextKeyFlat(s32 *key, s32 group)` | `0x020e30f4` | Variante de la clé de texte {8, 0, 0, arg1}, utilisée pour le résumé de scénario. | probable |
| `void SaveSelect_DrawMessage(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020e3110` | Écrit le message arg2 (groupe de textes 0xC) sur un plan BG en (arg0, arg1). | probable |
| `void SaveSelect_DrawMessageSprites(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e3174` | Écrit le message arg2 (groupe 0xC) en sprites à (arg0, arg1) ; renvoie le décalage de centrage. | probable |
| `void SaveSelect_DrawScenarioNameBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020e31d8` | Écrit le texte arg2 du groupe 0xD (nom de scénario probable) sur un plan BG. | probable |
| `void SaveSelect_DrawScenarioSummary(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020e323c` | Écrit le résumé du scénario arg2 (moins 200 si 200 ou plus) sur un plan BG ; renvoie le nombre de lignes. | probable |
| `void SaveSelect_DrawScenarioNameSprites(s32 x, s32 y, s32 scenarioId, s32 style, s32 screenFlags)` | `0x020e32a8` | Écrit en sprites le texte du groupe 0xD du scénario arg2 (moins 200 si nécessaire). | probable |
| `void SaveSelect_ClearTextArea(s32 x, s32 y, s32 w, s32 h, s32 fill, s32 flags)` | `0x020e3318` | Remplit un rectangle de la tilemap de texte avec la tuile 0 ou 0x7A. | probable |
| `void SaveSelect_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020e3400` | Convertit une chaîne en tuiles 4 bits par blocs et liste la position et la largeur de chaque bloc. | sûr |
| `s32 SaveSelect_DrawBgText(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, u32 flags, s32 textKey, s32 areaWidth, s32 maxLines)` | `0x020e3738` | Lit une chaîne skana, la rend en tuiles et écrit la tilemap en (x, y) ; renvoie le nombre de lignes. | sûr |
| `s32 SaveSelect_DrawObjText(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, u32 flags, s32 textKey, TextOam *oam, s32 maxCells)` | `0x020e39c8` | Lit une chaîne skana, la rend en tuiles de sprites et remplit les entrées OAM (arg8 maximum) ; renvoie moins la demi-largeur. | sûr |
| `void SaveSelect_DrawNumberSprites(u32 val, s32 x, s32 y, s32 n, s32 blank, s32 arg)` | `0x020e3be8` | Affiche le nombre arg0 en sprites (arg3 chiffres, chiffre 0 = cellule 0x1C, zéros de tête masqués si arg4). | sûr |

### ov115

Options, 20 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_DrawObjectiveTexts(s32 rowOffset)` | `0x020e4b98` | Écrit les 2 puis 4 textes passés à Option_Run (probablement conditions de victoire et de défaite). | probable |
| `void Option_SetTextTileBase0x100(void)` | `0x020e4d54` | Fixe à 0x100 le prochain numéro de tuile libre pour le texte. | probable |
| `void Option_DrawConfigLabels(s32 rowOffset)` | `0x020e5124` | Écrit les quatre libellés de la page des réglages (messages 0xA à 0xD). | probable |
| `void Option_DrawSaveSlotTexts(s32 rowOffset)` | `0x020e53f0` | Écrit pour les 3 emplacements occupés le nom du scénario de l'en-tête et un libellé. | probable |
| `void Option_MakeTextKeyShort(s32 *key, s32 groupNo)` | `0x020e6708` | Remplit la clé de recherche à 2 niveaux {4, 1, arg1} pour l'archive skana. | probable |
| `void Option_MakeTextKey(s32 *key, s32 groupNo)` | `0x020e6720` | Remplit la clé de recherche {8, 0, 1, arg1} (groupe de textes) pour l'archive skana. | probable |
| `void Option_MakeTextKeyFlat(s32 *key, s32 groupNo)` | `0x020e6740` | Variante de la clé {8, 0, 0, arg1}, utilisée pour le résumé de scénario. | probable |
| `void Option_DrawMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020e675c` | Écrit le message arg2 (groupe de textes 0xC) sur un plan BG en (arg0, arg1). | probable |
| `void Option_DrawMessageSprites(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020e67c0` | Écrit le message arg2 (groupe 0xC) en sprites ; renvoie le décalage de centrage. | probable |
| `void Option_DrawScenarioNameBg(s32 x, s32 y, s32 scenarioNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020e6824` | Écrit le texte du groupe 0xD du scénario arg2 (moins 200 si nécessaire) sur un plan BG. | probable |
| `void Option_DrawScenarioSummary(s32 x, s32 y, s32 scenarioNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020e6890` | Écrit le résumé du scénario arg2 (moins 200 si nécessaire) sur un plan BG ; renvoie le nombre de lignes. | probable |
| `void Option_DrawScenarioNameSprites(s32 x, s32 y, s32 scenarioNo, s32 colorMode, s32 flags)` | `0x020e68fc` | Écrit en sprites le texte du groupe 0xD du scénario arg2. | probable |
| `void Option_DrawObjectiveTextC(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020e696c` | Écrit le texte arg2 du groupe court 0xC (première liste de la page 0x18, probablement victoire). | à vérifier |
| `void Option_DrawObjectiveTextD(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020e69d0` | Écrit le texte arg2 du groupe court 0xD (seconde liste de la page 0x18, probablement défaite). | à vérifier |
| `void Option_DrawEventNameSprites(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020e6a34` | Écrit en sprites le nom d'événement arg2 (groupe de textes 0xF) pour une ligne de liste. | probable |
| `void Option_ClearTextArea(s32 x, s32 y, s32 width, s32 height, s32 colorMode, s32 flags)` | `0x020e6a98` | Remplit un rectangle de la tilemap de texte avec la tuile 0 ou 0x89. | probable |
| `void Option_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020e6b80` | Convertit une chaîne en tuiles 4 bits par blocs et liste la position et la largeur de chaque bloc. | sûr |
| `s32 Option_DrawBgText(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, s32 flags, s32 textKey, s32 areaWidth, s32 maxLines)` | `0x020e6eb8` | Lit une chaîne skana, la rend en tuiles et écrit la tilemap en (x, y) ; renvoie le nombre de lignes. | sûr |
| `s32 Option_DrawObjText(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, u32 flags, s32 textKey, TextOam *oam, s32 maxCells)` | `0x020e7164` | Lit une chaîne skana, la rend en tuiles de sprites et remplit les entrées OAM ; renvoie moins la demi-largeur. | sûr |
| `void Option_DrawNumberSprites(u32 num, s32 x, s32 y, s32 nd, s32 skip, s32 col, s32 base)` | `0x020e7374` | Affiche le nombre arg0 en sprites (arg3 chiffres, cellule de base arg6, zéros de tête masqués si arg4). | sûr |

### ov116

Résultats, 20 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_DrawRewardTexts(s32 xOffset)` | `0x020e2d0c` | Écrit les textes de la page récompenses (libellés et noms des quatre objets gagnés) à partir de la position arg0. | sûr |
| `void Result_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds)` | `0x020e3358` | Écrit une durée heures:minutes:secondes (arg2, arg3, arg4) en chiffres sur BG0 à la tuile (arg0, arg1). | sûr |
| `void Result_DrawRankDigit(s32 tileX, s32 tileY, s32 rank)` | `0x020e3424` | Écrit une note chiffrée (arg2) à la tuile (arg0, arg1) suivie d'un symbole d'unité. | probable |
| `s32 Result_GetCategoryHelpTextId(u32 category)` | `0x020e4374` | Retourne l'index du texte d'aide de la catégorie arg0 (0x1E + arg0), ou une variante selon les options de la mission. | probable |
| `void Result_MakeTextKeyShort(s32 *key, s32 group)` | `0x020e4628` | Remplit un descripteur de texte {4, 1, arg1} servant à lire une chaîne dans les archives de texte. | probable |
| `void Result_MakeTextKey(s32 *key, s32 group)` | `0x020e4640` | Remplit un descripteur de texte {8, 0, 1, arg1} servant à lire une chaîne dans les archives de texte. | probable |
| `void Result_DrawTextBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020e4660` | Écrit sur un plan BG la chaîne de la section 0x0C (archive 4) ; arg0, arg1 = tuile, arg2 = numéro de chaîne. | sûr |
| `void Result_DrawTextObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e46c4` | Écrit en sprites la chaîne de la section 0x0C (archive 4) à la position donnée ; arg2 = numéro de chaîne. | sûr |
| `void Result_DrawItemNameBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e4728` | Écrit sur BG une chaîne de l'archive 3, type 8 (nom de l'objet dans la fenêtre d'information). | probable |
| `void Result_DrawTextSection04Bg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e478c` | Écrit sur BG la chaîne arg2 de la section 0x04 (troisième bloc de la fenêtre d'information d'objet). | probable |
| `void Result_DrawTextSection05Bg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e47ec` | Écrit sur BG la chaîne arg2 de la section 0x05 (deuxième bloc de la fenêtre d'information d'objet). | probable |
| `void Result_DrawItemNameObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020e4850` | Écrit en sprites le nom d'un objet (archive 3, type 8) ; arg2 = id d'objet, arg5 = entrées OAM de sortie. | probable |
| `void Result_DrawCategoryHelpBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020e48b4` | Écrit sur BG le texte d'aide d'une catégorie (section 0x12) ; arg2 = numéro de chaîne. | probable |
| `void Result_FillTextArea(s32 tileX, s32 tileY, s32 width, s32 height, s32 fill, s32 screenFlags)` | `0x020e4914` | Efface (0) ou remplit (tuile 0x1A3) un rectangle de tilemap ; arg5 choisit écran, plan BG et demi-page. | sûr |
| `void Result_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020e49f4` | Rend une chaîne en bitmap puis la découpe en blocs de sprites 32, 16 ou 8 pixels de large (tuiles et positions). | sûr |
| `s32 Result_RenderStringBg(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, u32 flags, s32 textKey, s32 areaWidth, s32 maxLines)` | `0x020e4d2c` | Lit une chaîne, copie ses tuiles en VRAM BG et remplit la tilemap ; retourne le nombre de lignes de texte. | sûr |
| `void Result_RenderStringObj(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, u32 flags, s32 textKey, TextOam *oam, s32 maxCells)` | `0x020e4fac` | Lit une chaîne, copie ses tuiles en VRAM sprites et remplit au plus maxn entrées OAM. | sûr |
| `u16 *Result_DrawNumberBg(u32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile)` | `0x020e5158` | Écrit le nombre arg0 sur arg3 chiffres (8 max) sur BG0 ; arg4 masque les zéros de tête ; retourne la case suivante. | sûr |
| `void Result_DrawNumberWithUnit(s32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile)` | `0x020e52d8` | Écrit un nombre sur BG0 puis ajoute le symbole double hauteur 0xC1D5/0xC1F5 à sa droite. | sûr |
| `void Result_DrawNumberSprites(u32 val, s32 x, s32 y, s32 n, s32 blank, s32 arg, s32 base)` | `0x020e5318` | Affiche le nombre arg0 en sprites (chiffres espacés de 8 pixels) en masquant les zéros de tête si demandé. | sûr |

### ov117

Encyclopédie, 40 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_DrawMissionRowName(int a0, int a1, int a2)` | `0x020e6590` | Dessine en sprites le nom de la mission de la ligne visible arg0, seulement s'il a changé (cache de 12). | sûr |
| `void Memo_DrawCharacterRowName(int row, int updateMode, int mode)` | `0x020e66f8` | Dessine en sprites le nom du personnage de la ligne visible arg0, s'il a changé. | sûr |
| `void Memo_DrawMonsterRowName(int row, int updateMode, int mode)` | `0x020e685c` | Dessine en sprites le nom du monstre de la ligne visible arg0, s'il a changé. | sûr |
| `void Memo_DrawTopicRowName(int row, int updateMode, int mode)` | `0x020e69c8` | Dessine en sprites le titre de la fiche sans image de la ligne visible arg0, s'il a changé. | probable |
| `void Memo_DrawTimeHms(s32 tileX, s32 tileY, s32 hours, s32 minutes, s32 seconds, s32 screenFlags)` | `0x020e7348` | Écrit une durée heures:minutes:secondes sur BG0 aux tuiles (arg0, arg1). | sûr |
| `void Memo_DrawRankDigit(s32 tileX, s32 tileY, s32 rank, void *unused, s32 screenFlags)` | `0x020e740c` | Écrit une note chiffrée sur BG suivie de son symbole d'unité. | probable |
| `void Memo_DrawRewardNames(s32 tileBase)` | `0x020e7948` | Écrit en sprites les noms des quatre objets obtenus dans la mission sélectionnée. | sûr |
| `void Memo_DrawMissionTabTitle(s32 unused)` | `0x020e7a60` | Écrit le titre de l'onglet des missions (chaîne 0x23 de la section 0x0C). | probable |
| `void Memo_DrawCharacterTabTitle(s32 unused)` | `0x020e7aa8` | Écrit le titre de l'onglet des personnages (chaîne 0x24 de la section 0x0C). | probable |
| `void Memo_DrawTopicTabTitle(s32 unused)` | `0x020e7af0` | Écrit le titre de l'onglet des fiches sans image (chaîne 0x25). | probable |
| `void Memo_DrawMonsterTabTitle(s32 unused)` | `0x020e7b38` | Écrit le titre de l'onglet des monstres (chaîne 0x26). | probable |
| `s32 Memo_GetCategoryHelpTextId(u32 category)` | `0x020eba20` | Retourne l'index du texte d'aide de la catégorie de note arg0, avec variante selon les options de la mission. | probable |
| `void Memo_MakeTextKeyShort(s32 *key, s32 group)` | `0x020ebdbc` | Remplit un descripteur de chaîne {4, 1, arg1}. | probable |
| `void Memo_MakeTextKey(s32 *key, s32 group)` | `0x020ebdd4` | Remplit un descripteur de chaîne {8, 0, 1, arg1}. | probable |
| `void Memo_MakeTextKeyFlat(s32 *key, s32 group)` | `0x020ebdf4` | Remplit un descripteur de chaîne {8, 0, 0, arg1}. | probable |
| `void Memo_DrawTextBg0C(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020ebe10` | Écrit sur BG la chaîne arg2 de la section 0x0C à la tuile (arg0, arg1). | sûr |
| `void Memo_DrawTextObj0C(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ebe74` | Écrit en sprites la chaîne arg2 de la section 0x0C. | sûr |
| `void Memo_DrawItemNameBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020ebed8` | Écrit sur BG le nom d'un objet (archive 3, type 8). | probable |
| `void Memo_DrawTextBg04(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020ebf38` | Écrit sur BG la chaîne arg2 de la section 0x04. | probable |
| `void Memo_DrawTextBg05(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020ebf98` | Écrit sur BG la chaîne arg2 de la section 0x05. | probable |
| `void Memo_DrawItemNameObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ebff8` | Écrit en sprites le nom d'un objet (archive 3, type 8). | probable |
| `void Memo_DrawNameObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ec05c` | Écrit en sprites un nom (type {4,1,2}, archive 3) limité à 8 entrées OAM : personnages et monstres. | probable |
| `void Memo_DrawNameObjLong(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ec0c0` | Variante du nom en sprites (type {4,1,2}) autorisant 16 entrées OAM. | probable |
| `void Memo_DrawNameObjType4(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ec124` | Écrit en sprites une chaîne de type {4,1,4} (archive 3), 8 entrées OAM ; utilisée pour la fiche monstre. | probable |
| `void Memo_DrawTextObj0E(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ec188` | Écrit en sprites la chaîne arg2 de la section 0x0E (titres des fiches sans image). | probable |
| `void Memo_DrawTextBgPlain02(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020ec1ec` | Écrit sur BG une chaîne de la section 0x02 (descripteur {8,0,0,2}), 18 lignes ; rôle exact inconnu. | à vérifier |
| `void Memo_DrawTextObj0D(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ec250` | Écrit en sprites une chaîne de la section 0x0D ; les numéros 200 et plus sont ramenés de 200. | probable |
| `void Memo_DrawDescriptionBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020ec2bc` | Écrit sur BG le texte descriptif de la section 0x00 (numéro - 200 si supérieur), jusqu'à 18 lignes. | probable |
| `void Memo_DrawTextBgPlain01(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020ec328` | Écrit sur BG une chaîne de la section 0x01 (descripteur {8,0,0,1}) ; probablement un autre texte de fiche. | à vérifier |
| `void Memo_DrawTextBgPlain04(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags, s32 areaWidth)` | `0x020ec38c` | Écrit sur BG une chaîne de la section 0x04 (descripteur {8,0,0,4}) ; probablement un texte de fiche. | à vérifier |
| `void Memo_DrawHelpTextBg(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020ec3f0` | Écrit sur BG la chaîne arg2 de la section 0x12 (aide ou détail affiché en fenêtre). | probable |
| `void Memo_DrawTextBg13(s32 tileX, s32 tileY, s32 stringId, s32 style, s32 screenFlags)` | `0x020ec450` | Écrit sur BG la chaîne arg2 de la section 0x13 (détail d'un monstre dans la fenêtre). | probable |
| `void Memo_DrawMissionNameObj(s32 x, s32 y, s32 stringId, s32 style, s32 screenFlags, s32 oamOut)` | `0x020ec4b0` | Écrit en sprites le nom de la mission arg2 (section 0x14). | sûr |
| `void Memo_FillTextArea(s32 x, s32 y, s32 w, s32 h, s32 flags, s32 mode)` | `0x020ec514` | Efface ou remplit (tuile 0x18A) un rectangle de tilemap ; arg5 choisit écran, plan et tampon VRAM 0x06810000. | sûr |
| `void Memo_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020ec600` | Rend une chaîne en bitmap puis la découpe en blocs de sprites de 32, 16 ou 8 pixels. | sûr |
| `s32 Memo_RenderStringBg(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, s32 flags, s32 textKey, s32 areaWidth, s32 maxLines)` | `0x020ec938` | Lit une chaîne, copie ses tuiles en VRAM et remplit la tilemap ; retourne le nombre de lignes. | sûr |
| `void Memo_RenderStringObj(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, s32 flags, s32 textKey, TextOam *oam, s32 maxCells)` | `0x020ecbe4` | Lit une chaîne, copie ses tuiles en VRAM sprites et remplit les entrées OAM de sortie. | sûr |
| `u16 *Memo_DrawNumberBg(u32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile)` | `0x020ecdbc` | Écrit un nombre (8 chiffres max) sur BG0 avec chiffre zéro = arg6 ; retourne la case suivante. | sûr |
| `void Memo_DrawNumberWithUnit(s32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile)` | `0x020ecf50` | Écrit un nombre sur BG puis le symbole double hauteur 0xC395/0xC3B5. | sûr |
| `void Memo_DrawNumberSprites(u32 val, s32 x, s32 y, s32 n, s32 blank, s32 arg, s32 base)` | `0x020ecf90` | Affiche un nombre en sprites, plafonné selon le nombre de chiffres, zéros de tête masqués si demandé. | sûr |

### ov118

Histoire (chapitres), 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_DrawChapterTitle(s32 chapterNo, s32 mapNo)` | `0x020e1634` | Écrit et centre le titre du chapitre arg0 (arg1 choisit la seconde variante de ligne) via le défilement BG0 bas. | probable |
| `void Story_MakeTextKey(s32 *key, s32 groupNo)` | `0x020e2428` | Remplit un descripteur de chaîne {8, 0, 1, arg1}. | probable |
| `void Story_DrawCenteredText(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x020e2448` | Écrit sur BG la chaîne arg2 de la section 0x10 et retourne le décalage de centrage. | probable |
| `void Story_FillTextArea(s32 x, s32 y, s32 w, s32 h, s32 pal, s32 flags)` | `0x020e24a8` | Efface ou remplit (tuile 0x18A) un rectangle de tilemap du plan choisi par arg5. | sûr |
| `void Story_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020e2594` | Rend une chaîne en bitmap puis la découpe en blocs de 32, 16 ou 8 pixels. | sûr |
| `s32 Story_RenderStringBg(s32 archive, s32 tileX, s32 tileY, s32 stringId, s32 mode, u32 flags, s32 textKey, s32 areaWidth, s32 maxLines)` | `0x020e28cc` | Lit une chaîne, copie les tuiles en VRAM, remplit la tilemap et retourne moins la demi-largeur en pixels. | sûr |

### ov119

Scènes de dialogue, 17 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_MakeTextKey(s32 *key, s32 groupNo)` | `0x020ec1fc` | Remplit un descripteur de chaîne {8, 0, 1, arg1}. | probable |
| `void Event_MakeTextKeyFlat(s32 *key, s32 groupNo)` | `0x020ec21c` | Remplit un descripteur de chaîne {8, 0, 0, arg1}. | probable |
| `void Event_ShowMessage(s32 col, s32 row, s32 textNo, s32 colorMode, s32 flags)` | `0x020ec238` | Ouvre la boîte de dialogue avec la chaîne arg2 de la section 0x03 (archive 4) ; arg4 = écran 0 ou 1. | sûr |
| `void Event_DrawSpeakerName(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020ec298` | Écrit en sprites le nom du locuteur (section 0x11) et retourne le décalage de centrage. | sûr |
| `void Event_BuildTextTiles(int str, int strEnd, int color, TextCellList *list)` | `0x020ec2fc` | Rend une chaîne en bitmap puis la découpe en blocs de sprites de 32, 16 ou 8 pixels. | sûr |
| `s32 Event_RenderStringObj(s32 archive, s32 x, s32 y, s32 stringId, s32 mode, u32 flags, s32 textKey, TextOam *oam, s32 maxCells)` | `0x020ec634` | Copie les tuiles d'une chaîne en VRAM sprites, remplit l'OAM et retourne moins la demi-largeur. | sûr |
| `s32 Event_MeasureStringOffset(s32 archiveNo, s32 textNo, s32 textKey)` | `0x020ec860` | Mesure la largeur de la chaîne arg1 et retourne moins sa moitié, pour centrer le texte. | sûr |
| `s32 Event_OpenMessageBox(s32 archiveNo, s32 col, s32 row, s32 textNo, s32 colorKind, s32 flags, s32 textKey)` | `0x020ec92c` | Prépare la boîte de texte de l'écran voulu : tilemap, couleur, position (centrage optionnel) et chaîne. | sûr |
| `void Event_InitMessageBox(s32 text, s32 textEnd, s16 color, s32 boxNo)` | `0x020ecb24` | Initialise la structure de boîte de texte arg3 : pointeurs début et fin de chaîne, tampon de 0x900 octets. | sûr |
| `s32 Event_DrawMessageFrame(s32 boxNo)` | `0x020ecc70` | Dessine une fois la tilemap du cadre de dialogue (deux styles selon le drapeau 0x80). | probable |
| `s32 Event_ScrollTextUp(s32 boxNo)` | `0x020ecd10` | Fait remonter d'une ligne le texte de la boîte arg0 ; retourne 1 quand le défilement est fini. | sûr |
| `void Event_UpdateMessageBox(s32 idx)` | `0x020ecf08` | Fait avancer la boîte arg0 ; tant que B est maintenu, traite le texte sans pause. | sûr |
| `void Event_StepMessageText(s32 boxNo)` | `0x020ed0dc` | Interprète un caractère ou un code de contrôle (0xE0-0xFF) du message de la boîte arg0. | sûr |
| `void Event_Cmd23_ShowMessage(void)` | `0x020eec80` | Commande 0x23 msg écran (4 octets) : affiche le message msg sur l'écran donné ; attend que les boîtes soient fermées. | sûr |
| `void Event_Cmd26_ShowNextMessage(void)` | `0x020eed8c` | Commande 0x26 (1 octet) : affiche le message suivant (id + 1) sur le même écran. | sûr |
| `void Event_Cmd24_WaitMessages(void)` | `0x020eee4c` | Commande 0x24 (1 octet) : attend la fermeture des deux boîtes de dialogue. | sûr |
| `void Event_Cmd28_SetTextOffset(void)` | `0x020eef88` | Commande 0x28 x y (5 octets) : décalage du prochain message ; x non nul active le centrage automatique. | probable |

### ov120

Combat libre, 24 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_MakeTextKeyShort(s32 *key, s32 groupNo)` | `0x020ec6fc` | Remplit un descripteur de source de texte {4, 1, arg1} passé aux fonctions d'affichage de chaînes. | à vérifier |
| `void FreeBattle_MakeTextKey(s32 *key, s32 groupNo)` | `0x020ec714` | Remplit un descripteur de source de texte {8, 0, 1, arg1} pour les fonctions d'affichage de chaînes. | à vérifier |
| `void FreeBattle_DrawMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020ec734` | Écrit sur un plan BG le message du groupe 0xC : x, y, numéro, mode, drapeaux d'écran et de plan, largeur. | probable |
| `void FreeBattle_DrawSpriteMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020ec798` | Affiche en sprites OBJ le message numéro donné du groupe de texte 0xC. | probable |
| `void FreeBattle_DrawBgTextGroup8(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x020ec7fc` | Écrit sur un plan BG un texte du groupe 8 (descripteur type 4, largeur 0xE), utilisé pour les fenêtres d'aide. | à vérifier |
| `void FreeBattle_DrawBgTextGroup4(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x020ec860` | Écrit sur un plan BG un texte du groupe d'archive 4. | probable |
| `void FreeBattle_DrawBgTextGroup5(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x020ec8c0` | Écrit sur un plan BG un texte du groupe d'archive 5. | probable |
| `void FreeBattle_DrawSpriteTextGroup8(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020ec924` | Affiche en sprites un texte du groupe 8 avec le descripteur de type 4. | probable |
| `void FreeBattle_DrawSpriteTextGroup22(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020ec988` | Affiche en sprites un texte du groupe d'archive 0x16. | probable |
| `void FreeBattle_DrawSpriteTextGroup23(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020ec9ec` | Affiche en sprites un texte du groupe d'archive 0x17. | probable |
| `void FreeBattle_DrawBgTextGroup18(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x020eca50` | Écrit sur un plan BG un texte du groupe d'archive 0x12. | probable |
| `void FreeBattle_ClearTextArea(s32 x, s32 y, s32 width, s32 height, s32 colorMode, s32 flags)` | `0x020ecab0` | Remplit un rectangle de la carte BG (x, y, largeur, hauteur) avec la tuile vide (0 ou 0x5C) pour effacer du texte. | sûr |
| `void FreeBattle_BuildTextTiles(int str, int strEnd, int mode, TextTileData *obj)` | `0x020ecb98` | Rend une chaîne en bandes de tuiles (GetOneStringBitData) dans une structure {taille, tampon, compteur, entrées}. | probable |
| `s32 FreeBattle_DrawBgText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, s32 flags, s32 groupArg, s32 width, s32 height)` | `0x020eced0` | Affiche sur un plan BG la chaîne numéro arg de l'archive de texte (position, mode, largeur, hauteur) et renvoie le nombre de lignes. | sûr |
| `s32 FreeBattle_DrawSpriteText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, u32 flags, s32 groupArg, TextOamSlot *slots, s32 maxChars)` | `0x020ed17c` | Affiche une chaîne de l'archive sous forme de sprites et renvoie moins la moitié de sa largeur, pour centrer. | sûr |
| `u16 *FreeBattle_DrawNumberBg(u32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 flags, s32 digitTile)` | `0x020ed39c` | Écrit un nombre en tuiles hautes de 2 sur un plan BG (chiffres, masquage des zéros, tuile de base 0x380) ; renvoie la fin. | sûr |
| `void FreeBattle_DrawNumberWithUnit(int val, int x, int y, int digits, int blankZeros, int flags, int baseTile)` | `0x020ed530` | Écrit un nombre sur un plan BG puis ajoute la tuile de symbole 0xC395 à la suite. | probable |
| `void FreeBattle_DrawSpriteNumber(u32 val, s32 x, s32 y, s32 count, s32 flag, s32 arg, s32 base)` | `0x020ed570` | Affiche un nombre avec des sprites chiffres à la position donnée. | sûr |
| `void FreeBattle_DrawRecordNames(u8 *o)` | `0x020ee214` | Affiche en sprites les quatre noms de l'enregistrement (octets +8 à +11, groupe 8) avec un titre de section. | probable |
| `void FreeBattle_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds, s32 flags)` | `0x020ee350` | Affiche une durée au format heures:minutes:secondes avec des sprites. | sûr |
| `void FreeBattle_DrawRankDigit(s32 x, s32 y, s32 value, void *unused, s32 flags)` | `0x020ee414` | Affiche la valeur de rang suivie de son suffixe (tuile de base 0x38B). | probable |
| `void FreeBattle_ClearSubTextSprites(void)` | `0x020f0218` | Initialise le tampon de sprites de texte secondaire (+0x710, 12 entrées de 8 octets). | probable |
| `void FreeBattle_ClearMainTextSprites(void)` | `0x020f0268` | Initialise le tampon de sprites de texte principal (+0x410, 12 entrées de 8 octets). | probable |
| `s32 FreeBattle_GetClassHelpMessage(s32 helpIndex)` | `0x020f12d8` | Renvoie le numéro du message d'aide (arg0 + 0x1E, ou variante selon le titre) ; rôle exact incertain. | à vérifier |

### ov121

Salon sans fil, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_MakeTextKey(s32 *key, s32 groupNo)` | `0x020eb584` | Remplit un descripteur de source de texte de type 8 pour l'affichage de chaînes. | à vérifier |
| `void Wireless_DrawMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020eb5a4` | Écrit sur un plan BG le message numéro donné du groupe de texte 0xC. | probable |
| `void Wireless_DrawSpriteMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020eb608` | Affiche en sprites un message du groupe de texte 0xC. | probable |
| `void Wireless_DrawSpriteTextGroup23(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020eb66c` | Affiche en sprites un texte du groupe d'archive 0x17. | probable |
| `void Wireless_ClearTextArea(s32 x, s32 y, s32 width, s32 height, s32 colorMode, s32 flags)` | `0x020eb6d0` | Efface un rectangle de texte d'une carte BG avec la tuile vide 0x6C. | sûr |
| `void Wireless_BuildTextTiles(int str, int strEnd, int mode, TextTileData *obj)` | `0x020eb7b8` | Rend une chaîne en bandes de tuiles à partir des données de la police (GetOneStringBitData). | probable |
| `s32 Wireless_DrawBgText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, s32 flags, s32 groupArg, s32 width, s32 height)` | `0x020ebaf0` | Affiche sur un plan BG une chaîne de l'archive avec position, mode, largeur et hauteur ; renvoie le nombre de lignes. | sûr |
| `s32 Wireless_DrawSpriteText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, u32 flags, s32 groupArg, TextOamSlot *slots, s32 maxChars)` | `0x020ebda8` | Affiche une chaîne de l'archive en sprites, centrée. | sûr |
| `void Wireless_DrawSpriteNumber(u32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 prio, u32 digitAnim)` | `0x020ebff4` | Affiche un nombre à la position donnée à l'aide de sprites représentant les chiffres. | sûr |
| `void Wireless_WriteNumberToObjTiles(u32 val, s32 n, s32 zero, s32 base)` | `0x020ec130` | Écrit les tuiles d'un nombre en VRAM OBJ (0x06400000+0xBEC0+emplacement×0x100) à partir de la police à 0x6F80. | probable |
| `s32 Wireless_DrawPlayerName(s32 x, s32 y, PlayerName *name, s32 mode, u32 flags, TextOamSlot *slots, s32 maxChars)` | `0x020ec2c4` | Affiche le pseudo d'un joueur (10 caractères u16 de la structure) en sprites avec ChgNumIPLtoUseFont. | probable |
| `void Wireless_ClearPeerNameSprites(s32 row)` | `0x020ee638` | Efface les 8 entrées de sprites du nom de la ligne arg0. | probable |
| `void Wireless_ClearMainTextSprites(void)` | `0x020f161c` | Initialise le tampon des sprites de texte de l'écran principal. | probable |
| `s32 Wireless_GetNameLength(u16 *name)` | `0x020f4310` | Mesure la longueur d'un nom en caractères 16 bits, 10 au maximum. | sûr |

### ov122

Écrans en ligne, 31 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_MakeTextKeyShort(s32 *key, s32 groupNo)` | `0x02053674` | Remplit un descripteur de source de texte de type 4. | à vérifier |
| `void Wifi_MakeTextKey(s32 *key, s32 groupNo)` | `0x0205368c` | Remplit un descripteur de source de texte de type 8 avec drapeau. | à vérifier |
| `void Wifi_MakeTextKeyFlat(s32 *key, s32 groupNo)` | `0x020536ac` | Remplit un descripteur de source de texte de type 8 sans le drapeau {8,0,0,arg}. | à vérifier |
| `void Wifi_DrawMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x020536c8` | Écrit sur un plan BG le message numéro donné du groupe de texte 0xC. | probable |
| `void Wifi_DrawSpriteMessage(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x0205372c` | Affiche en sprites un message du groupe 0xC. | probable |
| `void Wifi_DrawScrolledBgTextByMap(s32 x, s32 y, s32 mapId, s32 colorMode, s32 flags, s32 clearWidth)` | `0x02053790` | Écrit un message du groupe 5 avec défilement lu dans data_ov122_02061d48, indexé par numéro moins 0x32. | à vérifier |
| `void Wifi_DrawScrolledBgTextByIndex(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 clearWidth)` | `0x02053834` | Écrit un message du groupe 5 avec défilement lu dans la table data_ov122_02061ce8. | à vérifier |
| `void Wifi_DrawSpriteTextGroup8(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x020538d4` | Affiche en sprites un texte du groupe 8 (descripteur de type 4). | probable |
| `void Wifi_DrawSpriteTextGroup22(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x02053938` | Affiche en sprites un texte du groupe d'archive 0x16. | probable |
| `void Wifi_DrawSpriteTextGroup23(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x0205399c` | Affiche en sprites un texte du groupe d'archive 0x17. | probable |
| `void Wifi_DrawSpriteTextGroup24(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags, s32 spriteList)` | `0x02053a00` | Affiche en sprites un texte du groupe d'archive 0x18. | probable |
| `void Wifi_DrawBgTextGroup24(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x02053a64` | Écrit sur un plan BG un texte du groupe d'archive 0x18. | probable |
| `void Wifi_DrawBgTextGroup25(s32 x, s32 y, s32 textNo, s32 colorMode, s32 flags)` | `0x02053ac4` | Écrit sur un plan BG un texte du groupe d'archive 0x19. | probable |
| `void Wifi_ClearTextArea(s32 x, s32 y, s32 width, s32 height, s32 colorMode, s32 flags)` | `0x02053b24` | Efface un rectangle de texte d'une carte BG avec la tuile vide. | sûr |
| `void Wifi_BuildTextTiles(int str, int strEnd, int mode, TextTileData *obj)` | `0x02053c0c` | Rend une chaîne en bandes de tuiles à partir des données de la police. | probable |
| `s32 Wifi_DrawBgText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, s32 flags, s32 groupArg, s32 width, s32 height)` | `0x02053f44` | Affiche sur un plan BG une chaîne de l'archive avec position, mode et dimensions. | sûr |
| `void Wifi_DrawBgString(s32 x, s32 y, u8 *str, s32 mode, s32 flags)` | `0x020541fc` | Affiche sur un plan BG une chaîne fournie en mémoire (terminée par 0xFF, préfixe 0xE0), sans passer par l'archive. | sûr |
| `s32 Wifi_DrawSpriteText(s32 textGroup, s32 x, s32 y, s32 stringNo, s32 mode, u32 flags, s32 groupArg, TextOamSlot *slots, s32 maxChars)` | `0x020544a4` | Affiche une chaîne de l'archive en sprites, centrée. | sûr |
| `void Wifi_DrawSpriteNumberClipped(int val, int x, int y, int numDigits, int blankZeros, int prio, int digitAnim)` | `0x020546f0` | Affiche un nombre en sprites seulement si y est entre 0x18 exclu et 0xC0 inclus. | probable |
| `void Wifi_DrawSpriteNumberEx(u32 val, s32 base, s32 c, s32 nd, s32 trim, s32 f, u32 off, s32 h, s32 sel)` | `0x02054734` | Affiche un nombre en sprites avec chiffres, zéros masquables, priorité, animation de base et chiffre surligné. | sûr |
| `void Wifi_DrawSpriteNumber(s32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 prio, s32 digitAnim)` | `0x020548fc` | Affiche un nombre en sprites avec les réglages simples. | sûr |
| `void Wifi_DrawLargeSpriteNumber(u32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 prio)` | `0x02054934` | Affiche un grand nombre en sprites, chiffres espacés de 0x20 pixels à partir de l'animation 0x68. | probable |
| `s32 Wifi_DrawPlayerName(s32 x, s32 y, PlayerName *name, s32 mode, u32 flags, TextOamSlot *slots, s32 maxChars)` | `0x02054a6c` | Affiche un pseudo (10 caractères u16 à +4, longueur à +0x18) ou huit tirets 0x2015 par défaut. | sûr |
| `void Wifi_ClearRewardRowSprites(s32 row)` | `0x02056e4c` | Vide les tampons de texte des 12 lignes de récompenses (sWifiWork+0x410). | probable |
| `void Wifi_ClearList3RowSprites(s32 row)` | `0x02056e88` | Vide les tampons de texte des lignes de la liste de type 3. | à vérifier |
| `void Wifi_ClearList4RowSprites(s32 row)` | `0x02056ecc` | Vide les tampons de texte des lignes de la liste de type 4. | à vérifier |
| `void Wifi_ClearList5RowSprites(s32 row)` | `0x02056f04` | Vide les tampons de texte des lignes de la liste de type 5. | à vérifier |
| `void Wifi_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds, s32 digitBase, s32 flags)` | `0x020583c0` | Affiche une durée en trois groupes de deux chiffres, ou des tirets si tout est à zéro. | sûr |
| `void Wifi_DrawTimeHmsClipped(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds, s32 digitBase, s32 flags)` | `0x0205852c` | Affiche la durée uniquement si elle se trouve dans la zone verticale visible. | probable |
| `void Wifi_DrawWinLossRecord(u8 *x, s32 y, s32 total, s32 value2, s32 value3)` | `0x02058570` | Affiche un bilan (valeur à 4 chiffres et deux autres) avec séparateurs 0x8E, tirets si zéro. | probable |
| `void Wifi_DrawFooterNumber(void)` | `0x02058978` | Affiche un nombre à 5 chiffres (+0xDEC) si le bit 5 est actif ; rôle exact inconnu. | à vérifier |

### ov123

Réseau, 17 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WifiSetupFont_MarkDirty(u8 *textArea)` | `0x020c98a8` | Marque une zone de texte à réenvoyer en VRAM. | sûr |
| `void DWCi_FNTlDisp(void *text, s32 x, s32 y, s32 screen, s32 priority)` | `0x020c98d8` | Affiche une zone de texte sous forme de sprites à la position voulue. | sûr, bibliothèque |
| `void DWCi_FNTlClear(Obj *text, s32 color)` | `0x020c9970` | Efface une zone de texte avec la couleur donnée. | sûr, bibliothèque |
| `void DWCi_FNTlDraw(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)` | `0x020c9988` | Dessine un texte dans une zone avec les options de placement. | sûr, bibliothèque |
| `void DWCi_FNTlDrawStringEx(void *canvas, int x, int y, int color, int interval, u16 *txt, int font)` | `0x020c99c0` | Dessine une chaîne avec un espacement fixe entre caractères. | sûr, bibliothèque |
| `void DWCi_FNTlDrawCharEx(s32 text, s32 x, s32 y, s32 color, u16 charCode, s32 font)` | `0x020c9a88` | Dessine un seul caractère dans une zone de texte. | sûr, bibliothèque |
| `void DWCi_FNTlDrawRect(s32 text, s32 x, s32 y, s32 width, s32 height, s32 str)` | `0x020c9acc` | Dessine un texte aligné dans un rectangle. | sûr, bibliothèque |
| `void DWCi_FNTlDeleteBgLcd(s32 screen)` | `0x020c9af4` | Supprime la zone de texte de fond d'un écran donné. | sûr, bibliothèque |
| `void DWCi_FNTlDeleteBg(u8 *text)` | `0x020c9b20` | Supprime une zone de texte de fond et efface ses tuiles. | sûr, bibliothèque |
| `void DWCi_FNTlTaskLoad(void *task, u8 *dirty)` | `0x020c9bb0` | Tâche qui envoie en VRAM le texte de fond modifié. | sûr, bibliothèque |
| `BgText *DWCi_FNTlFormBgEx(s32 screen, s32 fontIndex)` | `0x020c9c88` | Crée la zone de texte de fond BG0 d'un écran. | sûr, bibliothèque |
| `void DWCi_FNTlDelete(void *text)` | `0x020c9e10` | Supprime une zone de texte en sprites. | sûr, bibliothèque |
| `void *DWCi_FNTlFormEx(s32 screen, s8 width, s8 height, s32 color, s32 *oamCount, s32 fontIndex)` | `0x020c9e3c` | Crée une zone de texte en sprites (écran, largeur, hauteur, police). | sûr, bibliothèque |
| `void DWCi_FNTlEnd(void)` | `0x020c9f18` | Libère les polices et le système de texte. | sûr, bibliothèque |
| `void DWCi_FNTlInit(void)` | `0x020c9f68` | Charge les polices NFTR (kc_m en langue 6, sinon lc_m) et initialise le texte. | sûr, bibliothèque |
| `u16 WifiSetupText_ConvertChar(s32 c)` | `0x020cef44` | Convertit un code de caractère vers le codage de texte du jeu (table de 0x90B entrées). | sûr |
| `s32 WifiSetup_GetLanguage(void)` | `0x020d26f0` | Renvoie la langue de la console (0 à 5, 1 par défaut). | sûr |
