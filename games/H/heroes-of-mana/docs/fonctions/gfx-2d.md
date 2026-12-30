# Graphismes 2D : sprites, motifs, palettes d'objets

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Sprites (OAM), motifs en mémoire vidéo et caches partagés. Un sprite « fixe » s'affiche avec `SetNoAnimeObject` (`0x0206f6c0`) et se retire avec `DeleteNoAnimeObjOnlyOne` (`0x0206f984`) ; motifs et palettes sont comptés par références (`SearchObjPat` (`0x0205f0a0`), `DeleteObjPatOne` (`0x0205f1d0`)).

### Pour un mod

- **Dessiner par-dessus le jeu** : le plus simple est `nds.on_present` et `nds.pixel`, sans utiliser la mémoire vidéo du DS.
- **Changer une image** : agissez à la lecture du fichier ([fichiers](files.md)) ou dans `getNewPattern` (`0x020524f0`) (arg0 = numéro, arg1 = type).
- Toute image créée doit être libérée par la fonction jumelle : la mémoire vidéo est petite et le jeu ne vérifie pas toujours.

## Toutes les fonctions

185 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov004](#ov004), [ov109](#ov109), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### ov000

Jeu, toujours chargé, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `int getIconObjPalData(int a, int b)` | `0x02046ed0` | Charge la palette des icônes (skana 5/6/0/arg1) ; arg0 = pointeur de taille, renvoie le tampon. | sûr, original |
| `u32 SearchCanUseBtlBgVramNo(u32 n, s32 idx)` | `0x0204e488` | Cherche arg0 tuiles de fond consécutives libres (moins de 0x1C0) sur l'écran arg1 ; arrête le jeu si plein. | sûr, original |
| `void ClearBtlBgVramMap(s32 idx)` | `0x0204e5a4` | Vide la table d'occupation des tuiles de fond de l'écran arg0. | sûr, original |

### ov003

Bataille, 60 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `PatternRes *getNewPattern(s16 id, s32 type)` | `0x020524f0` | Renvoie le motif graphique d'objet (arg0 = numéro, arg1 = type 0/1/2) depuis le cache 0x240, sinon le charge des archives ; compteur de références. | sûr, original |
| `PatternPaletteRes *getNewPatternPalette(u32 id, u32 mode)` | `0x02052680` | Renvoie la palette d'objet (arg0 = numéro, arg1 = mode 0 à 3) depuis le cache 0x244, sinon la charge ; compteur de références. | sûr, original |
| `void ClearCanUseVramMap(s32 n)` | `0x02053bac` | Vide la carte d'occupation (0x80 octets à +0x580) de la VRAM des caractères sprites pour l'écran arg0. | sûr, original |
| `void ClearCanUseObjPalMap(s32 screenNo)` | `0x02053c08` | Libère les 16 palettes de sprites de l'écran arg0 (masque à +0x602, pas 0x4B0). | sûr, original |
| `s32 SearchCanUseObjPalNo(u16 count, s32 screen)` | `0x02053c54` | Cherche arg0 palettes de sprites libres consécutives (16 au total) pour l'écran arg1, renvoie le numéro ; boucle infinie si plein. | sûr, original |
| `u16 SearchCanUseVramNo(u32 count, s32 screen)` | `0x02053d28` | Cherche arg0 caractères de sprite libres consécutifs pour l'écran arg1 (limite 0x200 ou 0x400), renvoie le premier ; boucle infinie si plein. | sûr, original |
| `void ResetObjPalMapX(int paletteNo, int count, int screen)` | `0x020542f4` | Libère arg1 palettes de sprites à partir de arg0 pour l'écran arg2 et annule leurs transferts en attente. | sûr, original |
| `void ResetVramMapX(s32 start, s32 count, s32 screen)` | `0x02054374` | Met en file (liste 0x13C) la libération au VBlank de arg1 caractères sprites à partir de arg0, écran arg2. | sûr, original |
| `void deleteObjCharDataInVBlank(void)` | `0x0205441c` | Applique au VBlank les libérations de caractères sprites en attente (liste 0x13C) dans la carte d'occupation. | sûr, original |
| `void ReleaseDeleteObjST(void)` | `0x02054504` | Libère la file des suppressions de caractères sprites en attente (0x13C) sans les appliquer. | sûr, original |
| `void ClearTensouOam(s32 idx)` | `0x02054584` | Remet à zéro le nombre de sprites à transférer pour l'écran arg0 (pas 0xF08). | sûr, original |
| `void TensouOam(s32 screen)` | `0x020545cc` | Construit l'OAM de l'écran arg0 à partir de la liste de sprites triée (128 max, 32 rotations/zooms), remplit le reste en hors écran. | sûr, original |
| `void setPutObjData(PutObjNode *src, s32 prio, s32 idx)` | `0x020548c4` | Ajoute un sprite (8 attributs, 0x14 octets) à la liste d'affichage de l'écran arg2, triée par priorité arg1 ; maximum 128. | sûr, original |
| `void setPutObjData2(u16 cnt, s32 idx)` | `0x02054a04` | Insère un groupe de arg0 sprites déjà écrits dans la liste d'affichage de l'écran arg1, triée par priorité. | sûr, original |
| `s32 SearchObjPat(void *patternNo, void *type)` | `0x0205f0a0` | Cherche en cache le motif d'objet (arg0 = numéro, arg1 = type), renvoie son pointeur ou 0. | sûr, original |
| `void *SearchObjPatSub(PatternNode **link, s32 patternNo, s32 screen)` | `0x0205f0e8` | Recherche récursive dans la liste des motifs ; renvoie l'adresse du pointeur trouvé. | sûr, original |
| `s32 SearchObjPal(void *paletteNo, void *mode)` | `0x0205f138` | Cherche en cache la palette d'objet (arg0 = numéro, arg1 = mode), renvoie son pointeur ou 0. | sûr, original |
| `u8 **SearchObjPalSub(u8 **link, s32 paletteNo, u32 screen)` | `0x0205f180` | Recherche récursive dans la liste des palettes ; renvoie l'adresse du pointeur trouvé. | sûr, original |
| `void DeleteObjPatOne(s32 patternNo)` | `0x0205f1d0` | Décrémente la référence d'un motif d'objet (arg0 = numéro, arg1 = type) et le libère à zéro. | sûr, original |
| `void DeleteObjPatOneSub(s32 patternNo, s32 archiveType)` | `0x0205f1f4` | Coeur de DeleteObjPatOne : retire et libère l'entrée de la liste 0x240. | sûr, original |
| `void DeleteObjPalOne(s32 paletteNo)` | `0x0205f320` | Décrémente la référence d'une palette d'objet et la libère à zéro. | sûr, original |
| `void DeleteObjPalOneSub(s32 patternNo, s32 archiveType)` | `0x0205f344` | Coeur de DeleteObjPalOne : retire et libère l'entrée de la liste 0x244. | sûr, original |
| `void DeleteAllObjPat(PatternRes *pattern)` | `0x0205f424` | Libère récursivement tous les motifs d'objet en cache. | sûr, original |
| `void DeleteAllObjPal(ObjectGfx *gfx)` | `0x0205f4e8` | Libère récursivement toutes les palettes d'objet en cache. | sûr, original |
| `void SetExtObjPaletteData(void *p, void *q, u32 sz, u32 flag)` | `0x0206b994` | Met en file (0x4B4) le transfert d'une palette étendue de sprites (source, adresse, taille, libérer). | sûr, original |
| `void ExtObjPaletteTrans(void)` | `0x0206ba40` | Transfère en VRAM les palettes étendues de sprites en file, au VBlank. | sûr, original |
| `void ExtObjPaletteTransSub(ExtObjPaletteTransfer *transfer)` | `0x0206baa4` | Traite récursivement la file de palettes étendues de sprites. | sûr, original |
| `void ReleaseExtObjPaletteTrans(void)` | `0x0206bb3c` | Abandonne la file de palettes étendues de sprites. | sûr, original |
| `void ReleaseExtObjPaletteTransSub(ExtObjPaletteTransfer *node)` | `0x0206bb88` | Libère récursivement les noeuds de la file de palettes étendues de sprites. | sûr, original |
| `void SetExtBGPaletteData(s32 src, s32 dst, u32 size, u32 flag)` | `0x0206bc08` | Met en file (0x4B8) le transfert d'une palette étendue de fond. | sûr, original |
| `void ExtBGPaletteTrans(void)` | `0x0206bcb4` | Transfère en VRAM les palettes étendues de fond en file. | sûr, original |
| `void ExtBGPaletteTransSub(BgPaletteTransfer *transfer)` | `0x0206bd18` | Traite récursivement la file de palettes étendues de fond. | sûr, original |
| `void ReleaseExtBGPaletteTrans(void)` | `0x0206bdb0` | Abandonne la file de palettes étendues de fond. | sûr, original |
| `void ReleaseExtBGPaletteTransSub(ExtBgPaletteTransfer *node)` | `0x0206bdfc` | Libère récursivement les noeuds de la file de palettes étendues de fond. | sûr, original |
| `void SetObjPaletteData(u32 a, u32 b, u32 val, u32 flag)` | `0x0206be7c` | Met en file (0x4BC) le transfert d'une palette de sprites (source, adresse, taille, libérer). | sûr, original |
| `void ObjPaletteTrans(void)` | `0x0206bf28` | Transfère en VRAM les palettes de sprites en file. | sûr, original |
| `void ObjPaletteTransSub(ObjPaletteTransferNode *transfer)` | `0x0206bf84` | Traite récursivement la file de palettes de sprites. | sûr, original |
| `void ReleaseObjPaletteTrans(void)` | `0x0206c01c` | Abandonne tous les transferts de palettes de sprites encore en file. | sûr, original |
| `void ReleaseObjPaletteTransSub(ObjPaletteTransfer *node)` | `0x0206c068` | Libère récursivement les noeuds de la file de palettes de sprites. | sûr, original |
| `void ReleaseObjPaletteTransByNoAndSize(void *address, void *size)` | `0x0206c0e8` | Retire de la file le transfert de palette d'adresse arg0 et de taille arg1. | sûr, original |
| `void ReleaseObjPaletteTransSubByNoAndSize(N **head, u32 no, u32 size)` | `0x0206c134` | Recherche récursive et libération de l'entrée de palette voulue. | sûr, original |
| `void InitObjectETC(s32 unused)` | `0x0206ebf0` | Réinitialise les sprites : supprime les objets sans animation, vide la VRAM OBJ et recharge les palettes de base, d'icônes et de messages. | sûr, original |
| `void ObjWorkInitialize(void)` | `0x0206ec58` | Détruit les quatre listes de sprites (+0x78C à +0x798), vide les cartes d'occupation VRAM et palettes des deux écrans et remet les drapeaux à zéro. | sûr, original |
| `StaticSprite *SetNoAnimeObject(s16 charNo, s16 charCount, s16 palette, s16 x, s32 y, u16 shape, u16 size, u32 priority, u32 screen, s32 lifeTime)` | `0x0206f6c0` | Crée un sprite fixe (0x24 octets, liste +0x79C) : VRAM, taille, palette, x, y, forme, priorité, écran et durée de vie (0 = permanent). | sûr, original |
| `void DeleteNoAnimeObj(void)` | `0x0206f880` | Supprime tous les sprites fixes (liste +0x79C) et libère les icônes et palettes du signal sans fil des deux écrans. | sûr, original |
| `void DeleteNoAnimeObjOne(StaticSprite *sprite)` | `0x0206f90c` | Libère récursivement une liste de sprites fixes à partir de arg0 (suivant +0x20) et leurs caractères en VRAM. | sûr, original |
| `void DeleteNoAnimeObjOnlyOne(s32 sprite)` | `0x0206f984` | Supprime un seul sprite fixe, arg0 = pointeur retourné par SetNoAnimeObject, cherché dans la liste +0x79C. | sûr, original |
| `void DeleteNoAnimeObjOnlyOneSub(FixedSprite **link, FixedSprite *target)` | `0x0206f9c0` | Cherche arg1 dans la liste arg0, le détache, libère sa VRAM sauf si elle est partagée (bit 4 de +0xB) puis le détruit. | sûr, original |
| `void NoAnimeObjPutSync(void)` | `0x0206fb80` | Écrit les sprites fixes dans les tampons OAM des deux écrans (128 max) ; le type 2 suit une position 3D projetée à l'écran. | sûr, original |
| `void PutShapeForAob2data(Aob2Work *sprite, s16 x, s16 y, s16 z, u16 *data, Bounds16 *bounds, Bounds16 *pivot, u16 screen)` | `0x0206ff64` | Dessine une image de sprite au format AOB2 à (x,y,z) : charge les tuiles en VRAM et écrit les attributs OAM avec miroir, rotation, échelle, mosaïque. | sûr, original |
| `void DeleteAob2Data(u16 (*base)[2])` | `0x02070ba8` | Libère les blocs de VRAM OBJ (deux écrans, double tampon) d'un sprite AOB2 et les marque à 0xFFFF. | sûr, original |
| `void AreaMapRoll(void)` | `0x0207501c` | Met à jour la matrice affine du fond 2D de la carte de zone sur l'écran secondaire (rotation de la mini-carte probablement). | probable, original |
| `void BengineAreaMapTrans(void)` | `0x02079950` | Charge la palette et l'image de la carte de zone courante (fichier 3, zone +0x258) sur l'écran secondaire. | sûr, original |
| `void PutOnePlanePicUPlcd(s32 pictureNo)` | `0x02079ad0` | Affiche l'image plein écran numéro arg0 (fichier 3, groupe 12) sur l'écran du haut. | sûr, original |
| `void KeepMaxChr(u8 *animeData, SpriteSlot *slot)` | `0x020804e4` | Réserve pour le sprite la VRAM de sa plus grande image, pour éviter de réallouer pendant l'animation. | sûr, original |
| `s32 GetUsePalNoAob2data(u8 *p, s32 id)` | `0x020805ac` | Retourne le numéro de palette (0 à 15) utilisé par l'animation arg1 du fichier AOB2 arg0. | sûr, original |
| `ObjectGfx *LoadNclNceNcg2Table(void **fileReq, void *fileNo, s32 archiveNo, u32 screenMask)` | `0x02088ba0` | Charge un jeu de graphismes (animation et palette) depuis les fichiers et réserve ses palettes OBJ ; retourne une structure. | sûr, original |
| `void DrawLine(void *canvas, s16 x0, s16 y0, s16 x1, s16 y1)` | `0x0208e7dc` | Trace une ligne épaisse (croix de 5 points) de (arg1,arg2) à (arg3,arg4) dans le tampon de tuiles arg0. | sûr, original |
| `void putOnePoint(u8 *buf, s32 x, s32 y)` | `0x0208ea74` | Allume un pixel 4 bits (x&lt;256, y&lt;192) à la valeur 1 dans un tampon de tuiles arg0. | sûr, original |
| `void checkPoint(u8 *buffer, FillPoint *queue, s32 *count)` | `0x0208ef30` | Remplissage par diffusion : traite le premier point de la file arg1 dans le tampon arg0 et ajoute ses voisins libres. | sûr, original |

### ov004

Moteur 3D et scènes, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 VramBank_GetLcdcAddress(void *outLcdcAddress, s32 bank)` | `0x020c0ec8` | Renvoie l'adresse LCDC d'une banque VRAM (bits 1, 2, 4... 0x100 : 0x06800000 à 0x068A0000). | sûr |

### ov109

Intérieur du vaisseau, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void forShipHPbarMake(u16 *hp, u16 *prev, HpBarBuf *bar)` | `0x020e4bb0` | Redessine une barre de 32 pixels si la valeur change : arg0 = {valeur, maximum}, arg1 = valeur précédente, arg2 = tuiles. | sûr, original |

### ov111

Carte du monde, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_LoadUiGraphics(void)` | `0x020e3008` | Charge et décompresse (LZ) les graphismes de /data/wmap.dat : palettes, tuiles BG et OBJ, écrans. | sûr |
| `void WorldMap_CopyMainOam(s32 dstOffset, s32 size)` | `0x020e527c` | Copie l'OAM tampon vers l'OAM de l'écran principal. | sûr |
| `void WorldMap_CopySubOam(s32 dstOffset, s32 size)` | `0x020e52a8` | Copie l'OAM tampon vers l'OAM de l'écran secondaire. | sûr |
| `void WorldMap_ClearOamBuffer(void)` | `0x020e52d8` | Cache les 128 sprites du tampon OAM et remet le compteur à zéro. | sûr |
| `void WorldMap_DrawAffineSprite(s32 x, s32 y, s32 anim, s32 prio, s32 mtx, s32 affine)` | `0x020e5318` | Dessine un sprite composé avec matrice de rotation (affine) ; enveloppe de DrawSpriteAnim. | sûr |
| `void WorldMap_DrawSpriteAnim(s32 x, s32 y, s32 anim, s32 prio, s32 *mtx, s32 affine, s32 mode)` | `0x020e5344` | Choisit l'image d'une animation selon le compteur VBlank (poids = durées) et ajoute ses cellules à l'OAM, affine facultatif. | sûr |
| `void WorldMap_DrawSprite(s32 x, s32 y, s32 animNo, s32 priority)` | `0x020e5640` | Dessine le sprite animé arg2 en (arg0,arg1) avec priorité arg3. | sûr |
| `void WorldMap_DrawSpriteWithMode(s32 x, s32 y, s32 anim, s32 prio, s32 mode)` | `0x020e5664` | Dessine un sprite animé avec mode d'affichage (arg4, ex. semi-transparent). | sûr |
| `void WorldMap_AddOamEntry(s32 x, s32 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020e568c` | Ajoute une entrée brute (position, attributs, tuile, palette) au tampon OAM, 128 au maximum. | sûr |
| `void WorldMap_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020eaeb8` | Fixe la priorité des 4 fonds du moteur principal (arg0=0) ou secondaire. | sûr |

### ov112

Préparation (Sally), 9 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3)` | `0x020e17c4` | Règle la priorité des plans BG0 à BG3 (arg1 à arg4) de l'écran principal (arg0 = 0) ou secondaire. | sûr |
| `void Sally_CopyMainOam(s32 offset, s32 size)` | `0x020e3b84` | Vide le cache et copie le tampon OAM vers l'OAM principal (0x07000000 + arg0, arg1 octets). | sûr |
| `void Sally_CopySubOam(s32 offset, s32 size)` | `0x020e3bb0` | Vide le cache et copie le tampon OAM vers l'OAM secondaire (0x07000400 + arg0, arg1 octets). | sûr |
| `void Sally_ClearOamBuffer(void)` | `0x020e3be0` | Désactive les 128 entrées du tampon OAM (attribut 0x200) et remet à zéro le compteur de sprites. | sûr |
| `void Sally_DrawCellClipped(void *cell, s32 y)` | `0x020e3c28` | Dessine la cellule arg2 seulement si son y (arg1) est entre 25 et 160 (zone de liste défilante). | sûr |
| `void Sally_PushOamClipped(s32 x, s32 y, s32 palette, s32 tile, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020e409c` | Ajoute une entrée OAM seulement si y est entre 25 et 160 ; mêmes arguments que Sally_PushOam. | sûr |
| `void Sally_PushOam(s32 x, s32 y, s32 palette, s32 tile, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020e40e8` | Ajoute un sprite au tampon OAM : x, y, palette, numéro de tuile, effet, forme, priorité ; ignoré si plein ou tuile 0. | sûr |
| `void Sally_DrawUnitPortrait(s32 x, s32 y)` | `0x020e422c` | Dessine une image 3×2 de sprites 64×64 (tuile 0x222) en (arg0, arg1) : probablement le portrait de l'unité affichée. | probable |
| `void Sally_Expand4bppTo8bpp(unsigned char *a, short *b)` | `0x020eadbc` | Convertit 0x400 octets de pixels 4 bits (arg0) en pixels 8 bits écrits en demi-mots dans arg1. | sûr |

### ov113

Titre, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3)` | `0x020e1cb4` | Règle la priorité des plans BG0 à BG3 (arg1 à arg4) de l'écran principal (arg0 = 0) ou secondaire. | sûr |
| `void Title_CopyMainOam(s32 offset, s32 size)` | `0x020e2750` | Vide le cache et copie le tampon OAM vers l'OAM principal (arg0 = décalage, arg1 = taille). | sûr |
| `void Title_CopySubOam(s32 offset, s32 size)` | `0x020e277c` | Vide le cache et copie le tampon OAM vers l'OAM secondaire (arg0 = décalage, arg1 = taille). | sûr |
| `void Title_ClearOamBuffer(void)` | `0x020e27ac` | Désactive les 128 entrées du tampon OAM et remet le compteur de sprites à zéro. | sûr |
| `void Title_InitBg1ByMode(void)` | `0x020e2ed8` | Selon le mode, efface la tilemap BG1 principale (mode 1) ou y copie le fond préparé (mode 2). | probable |

### ov114

Choix de la sauvegarde, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3)` | `0x020e1ba4` | Règle la priorité des plans BG0 à BG3 (arg1 à arg4) de l'écran principal (arg0 = 0) ou secondaire. | sûr |
| `void SaveSelect_CopyMainOam(s32 offset, s32 size)` | `0x020e2114` | Vide le cache et copie le tampon OAM vers l'OAM principal (arg0 = décalage, arg1 = taille). | sûr |
| `void SaveSelect_CopySubOam(s32 offset, s32 size)` | `0x020e2140` | Vide le cache et copie le tampon OAM vers l'OAM secondaire (arg0 = décalage, arg1 = taille). | sûr |
| `void SaveSelect_ClearOamBuffer(void)` | `0x020e2170` | Désactive les 128 entrées du tampon OAM et remet le compteur de sprites à zéro. | sûr |
| `void SaveSelect_PushOam(s32 x, s32 y, s32 palette, s32 tile, s32 effects, s32 shape, s32 priority, s32 objMode)` | `0x020e23a8` | Ajoute une entrée au tampon OAM : x, y, palette, tuile, effet, forme, priorité. | sûr |
| `void SaveSelect_ClearMainSprites(void)` | `0x020e465c` | Efface les sprites et transfère l'OAM principal vide (mode 4). | probable |
| `void SaveSelect_ClearSubSprites(void)` | `0x020e4674` | Efface les sprites et transfère l'OAM secondaire vide (mode 4). | probable |

### ov115

Options, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020e17e0` | Règle la priorité des plans BG0 à BG3 (arg1 à arg4) de l'écran principal (arg0 = 0) ou secondaire. | sûr |
| `void Option_CopyMainOam(s32 dstOffset, s32 size)` | `0x020e3664` | Vide le cache et copie le tampon OAM vers l'OAM principal (arg0 = décalage, arg1 = taille). | sûr |
| `void Option_CopySubOam(s32 dstOffset, s32 size)` | `0x020e3690` | Vide le cache et copie le tampon OAM vers l'OAM secondaire (arg0 = décalage, arg1 = taille). | sûr |
| `void Option_ClearOamBuffer(void)` | `0x020e36c0` | Désactive les 128 entrées du tampon OAM et remet le compteur de sprites à zéro. | sûr |
| `void Option_PushOam(s32 x, u8 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020e38f8` | Ajoute une entrée OAM (x, y, palette, tuile, effet, forme, priorité), ignorée si la tuile est 0 ou le tampon plein. | sûr |

### ov116

Résultats, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3)` | `0x020e15c0` | Règle la priorité des 4 plans BG (arg0 = écran 0 haut/principal ou 1 secondaire, arg1-arg4 = priorités) et la mémorise. | sûr |
| `void Result_CopyMainOam(s32 offset, s32 size)` | `0x020e2804` | Vide le cache puis copie la copie mémoire de l'OAM vers l'OAM principale (arg0 = décalage, arg1 = taille). | sûr |
| `void Result_ClearOam(void)` | `0x020e2830` | Réinitialise les 128 entrées de l'OAM en mémoire (sprites cachés) et remet le compteur de sprites à zéro. | sûr |
| `void Result_AddOamEntry(s32 x, s32 y, s32 palette, s32 tile, s32 effects, s32 shape, s32 priority, s32 objMode)` | `0x020e2a80` | Ajoute une entrée OAM brute (x, y, palette, tuile, effets, forme, priorité) si moins de 128 sprites. | sûr |
| `void Result_AddBarSprites(u32 x, u32 a, int y)` | `0x020e2b10` | Ajoute quatre sprites larges côte à côte (pas de 64 pixels) formant une bande à la hauteur donnée. | probable |
| `void Result_ResetRowPalettes(void)` | `0x020e3258` | Remet les palettes d'origine des lignes de texte du plan BG0, d'après une table de 8 x 3 rectangles. | probable |
| `void Result_SetRowPalette(int x, int y, int n, int pal)` | `0x020e32e8` | Change la palette arg3 de deux lignes de arg2 tuiles du BG0 à partir de la tuile (arg0, arg1). | sûr |

### ov117

Encyclopédie, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_SetBgPriorities(s32 screen, s32 prio0, s32 prio1, s32 prio2, s32 prio3)` | `0x020e15e0` | Règle la priorité des 4 plans BG (arg0 = écran, arg1-arg4 = priorités) et la mémorise. | sûr |
| `void Memo_LoadMissionPicture(s32 arg)` | `0x020e1e54` | Charge depuis /data/titleload.dat l'image (27 x 17 tuiles) de la mission arg0 sur BG1 bas ; -1 l'efface. | sûr |
| `void Memo_CopyMainOam(s32 offset, s32 size)` | `0x020e4f7c` | Vide le cache puis copie l'OAM en mémoire vers l'OAM principale. | sûr |
| `void Memo_CopySubOam(s32 offset, s32 size)` | `0x020e4fa8` | Vide le cache puis copie l'OAM en mémoire vers l'OAM secondaire. | sûr |
| `void Memo_ClearOam(void)` | `0x020e4fd8` | Cache les 128 sprites de l'OAM en mémoire et remet le compteur à zéro. | sûr |
| `void Memo_AddOamEntry(s32 x, u8 y, s32 palette, s32 tile, s32 effects, s32 shape, s32 priority, s32 objMode)` | `0x020e53dc` | Ajoute une entrée OAM brute (position, palette, tuile, effets, forme) si moins de 128 sprites. | sûr |
| `void Memo_AddBarSprites(s32 x, s32 pal, s32 tile)` | `0x020e5474` | Ajoute quatre sprites larges côte à côte (pas de 64 pixels) formant une bande horizontale. | probable |
| `void Memo_ClearRowNameOam(s32 row)` | `0x020e5704` | Cache les huit sprites du nom de la ligne visible arg0 (tampon principal à +0x494). | sûr |
| `void Memo_ClearSpriteSet16(void)` | `0x020e573c` | Cache seize entrées du tampon OAM de texte à +0x414. | probable |
| `void Memo_ClearStatOam(s32 group)` | `0x020e5770` | Cache les huit sprites de texte du groupe arg0 de la fiche monstre. | probable |
| `void Memo_ResetRowPalettes(void)` | `0x020e7450` | Remet les palettes d'origine des lignes de statistiques du BG0 bas (table 8 x 3). | probable |
| `void Memo_SetRowPalette(s32 x, s32 y, s32 width, s32 palette)` | `0x020e74e0` | Change la palette arg3 de deux lignes de arg2 tuiles du BG0 bas depuis (arg0, arg1). | sûr |
| `void Memo_ClearStatTextOam(void)` | `0x020e9e90` | Cache les 12 x 8 sprites de texte du tampon à +0x794. | probable |
| `void Memo_ClearListTextOam(void)` | `0x020e9ee0` | Cache les 12 x 8 sprites de noms de liste du tampon à +0x494. | probable |

### ov118

Histoire (chapitres), 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_DrawFrame(void)` | `0x020e1c9c` | Efface l'OAM, anime la carte puis copie l'OAM. | sûr |
| `void Story_CopyMainOam(s32 dstOffset, s32 size)` | `0x020e1dd0` | Vide le cache puis copie l'OAM en mémoire vers l'OAM principale. | sûr |
| `void Story_ClearOam(void)` | `0x020e1dfc` | Cache les 128 sprites de l'OAM en mémoire et remet le compteur à zéro. | sûr |
| `void Story_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020e2bb4` | Règle la priorité des quatre plans BG de l'écran arg0 avec arg1 à arg4. | sûr |

### ov119

Scènes de dialogue, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_StreamScrollingBg(s32 screenNo, s32 scrollX, s32 scrollY)` | `0x020e9f30` | Défile le BG3 de l'écran arg0 à (arg1 modulo 512, arg2 modulo 384) en chargeant les bandes de tuiles nécessaires. | sûr |
| `void Event_SetBackground(s32 image1, s32 image2, s32 screenNo, s8 isHorizontal)` | `0x020ea11c` | Charge les images arg0 et arg1 comme fond de l'écran arg2, en vertical (arg3 = 0) ou horizontal, et remplit la tilemap. | sûr |
| `void Event_InitCreditsBg(void)` | `0x020ea754` | Remplit la tilemap BG0 avec les tuiles 0 à 1023 et efface les caractères pour le générique défilant. | sûr |
| `void Event_DrawMainSprites(void)` | `0x020eb9e8` | Construit puis copie l'OAM de l'écran principal (sprites). | sûr |
| `void Event_DrawSubSprites(void)` | `0x020eba24` | Construit puis copie l'OAM de l'écran secondaire (sprites). | sûr |
| `void Event_CopyMainOam(s32 dstOffset, s32 size)` | `0x020ebb18` | Vide le cache et copie l'OAM en mémoire vers l'OAM principale. | sûr |
| `void Event_CopySubOam(s32 dstOffset, s32 size)` | `0x020ebb44` | Vide le cache et copie l'OAM en mémoire vers l'OAM secondaire. | sûr |
| `void Event_ClearOam(void)` | `0x020ebb74` | Cache les 128 sprites en mémoire et remet le compteur à zéro. | sûr |
| `void Event_AddOamEntry(s32 x, s32 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020ebbbc` | Ajoute une entrée OAM brute (position, palette, tuile, effets, forme, priorité, miroir). | sûr |
| `void Event_Cmd20_SetBackground(void)` | `0x020ee8f0` | Commande 0x20 image1 image2 écran sens (9 octets) : charge le fond (images d'eventchar.dat, -1 = vide). | sûr |
| `void Event_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020f1528` | Règle la priorité des quatre plans BG de l'écran arg0. | sûr |

### ov120

Combat libre, 9 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020e9c40` | Règle les priorités des plans BG0-BG3 (arg1 à arg4) de l'écran arg0 (0 principal, 1 secondaire) avec mémorisation des valeurs courantes. | sûr |
| `void FreeBattle_CopyMainOam(s32 dstOffset, s32 size)` | `0x020ec1f4` | Copie le tampon OAM de travail vers l'OAM de l'écran principal (0x07000000). | sûr |
| `void FreeBattle_CopySubOam(s32 dstOffset, s32 size)` | `0x020ec220` | Copie le tampon OAM de travail vers l'OAM de l'écran secondaire. | sûr |
| `void FreeBattle_ClearOamBuffer(void)` | `0x020ec250` | Vide le tampon OAM de travail (128 sprites) et remet le compteur de sprites à zéro (+0xA14). | sûr |
| `void FreeBattle_DrawSpriteClippedY(void *sprite, s32 posY)` | `0x020ec290` | Dessine un sprite animé seulement si sa position y est strictement entre 0x28 et 0xC8 (zone de liste). | sûr |
| `void FreeBattle_DrawSprite(s32 x, s32 y, s32 anim, s32 prio)` | `0x020ec2ac` | Dessine un sprite animé (x, y, animation, priorité) au temps courant tiré du compteur d'images. | probable |
| `void FreeBattle_PushOamEntry(s32 x, u8 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020ec4bc` | Ajoute une entrée OAM : x, y, palette, tuile, effet, forme, priorité et mode. | sûr |
| `void FreeBattle_DrawEmptyMainScreen(void)` | `0x020eeb8c` | Vide les sprites et envoie l'OAM : écran principal sans aucun élément. | sûr |
| `void FreeBattle_DrawEmptySubScreen(void)` | `0x020ef024` | Affiche l'écran secondaire sans aucun sprite, pour les modes sans éléments. | probable |

### ov121

Salon sans fil, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020e9ac8` | Règle les priorités des plans BG0-BG3 de l'écran arg0 (0 principal, 1 secondaire). | sûr |
| `void Wireless_ExpandNibblesToHalfwords(u8 *src, s16 *dst)` | `0x020ea694` | Convertit 0x100 octets de demi-octets (4 bits) en valeurs plus larges, pour des tuiles 8 bits. | probable |
| `void Wireless_CopyMainOam(s32 dstOffset, s32 size)` | `0x020eae0c` | Copie le tampon de sprites vers l'OAM de l'écran principal. | sûr |
| `void Wireless_CopySubOam(s32 dstOffset, s32 size)` | `0x020eae38` | Copie le tampon de sprites vers l'OAM de l'écran secondaire. | sûr |
| `void Wireless_ClearOamBuffer(void)` | `0x020eae68` | Vide le tampon OAM de travail et remet le compteur de sprites à zéro. | sûr |
| `void Wireless_DrawSprite(s32 x, s32 y, s32 anim, s32 prio)` | `0x020eaea8` | Dessine un sprite animé (x, y, animation, priorité) au temps courant. | probable |
| `void Wireless_PushOamEntry(s32 x, u8 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020eb2ac` | Ajoute une entrée OAM : position, palette, tuile, effet, forme, priorité et mode. | sûr |
| `void Wireless_PushSpriteBand(s32 x, s32 y, s32 tile)` | `0x020eb344` | Ajoute une bande de 4 sprites 64×64 semi-transparents à partir de la tuile donnée. | probable |
| `void Wireless_DrawEmptyMainScreen(void)` | `0x020eefd8` | Affiche l'écran principal du salon sans aucun sprite. | sûr |
| `void Wireless_CopyBg1MapRect(s32 srcX, s32 srcY, s32 width, s32 height, s32 dstX, s32 dstY)` | `0x020f2aec` | Copie un rectangle de la carte BG1 (source x, y, taille, destination x, y). | sûr |
| `void Wireless_CopyBg2MapRect(s32 srcX, s32 srcY, s32 width, s32 height, s32 dstX, s32 dstY)` | `0x020f2bec` | Copie un rectangle de la carte BG2 (source x, y, taille, destination x, y). | sûr |

### ov122

Écrans en ligne, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_SetBgPriorities(s32 screenNo, s32 priority0, s32 priority1, s32 priority2, s32 priority3)` | `0x020528a8` | Règle les priorités des plans BG0-BG3 de l'écran arg0 (0 principal, 1 secondaire). | sûr |
| `void Wifi_ExpandNibblesToHalfwords(u8 *src, u16 *dst)` | `0x02052e94` | Élargit 0x100 octets de demi-octets en valeurs plus grandes, pour des tuiles 8 bits. | probable |
| `void Wifi_CopyMainOam(s32 dstOffset, s32 size)` | `0x02054d5c` | Copie le tampon de sprites vers l'OAM de l'écran principal. | sûr |
| `void Wifi_CopySubOam(s32 dstOffset, s32 size)` | `0x02054d88` | Copie le tampon de sprites vers l'OAM de l'écran secondaire. | sûr |
| `void Wifi_ClearOamBuffer(void)` | `0x02054db8` | Vide le tampon OAM de travail avant de redessiner les sprites. | sûr |
| `void Wifi_DrawSpriteClipped(s32 x, s32 y, s32 anim, s32 prio)` | `0x02054df8` | Dessine un sprite seulement s'il est dans la zone verticale visible de la liste. | probable |
| `void Wifi_DrawSprite(s32 x, s32 y, s32 anim, s32 prio)` | `0x02054e24` | Dessine un sprite animé (x, y, animation, priorité) au temps courant. | probable |
| `void Wifi_PushOamEntryClippedY(s32 x, s32 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x02055268` | Ajoute une entrée OAM uniquement si sa position verticale est dans la zone autorisée. | probable |
| `void Wifi_PushOamEntry(s32 x, u8 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode)` | `0x020552b4` | Ajoute une entrée OAM : position, palette, tuile, effet, forme, priorité et mode. | sûr |
| `void Wifi_PushSpriteBand(s32 x, s32 y, s32 tile)` | `0x0205534c` | Ajoute une bande de 4 sprites 64×64 semi-transparents. | probable |
| `void Wifi_DrawEmptyMainScreen(void)` | `0x020586f8` | Affiche l'écran principal sans sprites (mode par défaut). | sûr |

### ov123

Réseau, 17 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WifiSetupScreenMap_VBlankUpload(void)` | `0x020c1c88` | En VBlank, envoie le tampon de tilemap vers l'écran BG2 s'il a été modifié. | sûr |
| `void WifiSetupScreenMap_CopyRect(s32 srcTiles, s32 dstTile, s32 width, s32 height)` | `0x020c1ce8` | Copie un rectangle de tuiles dans le tampon de tilemap (32 tuiles par ligne). | sûr |
| `void WifiSetupScreenMap_SetDirty(void)` | `0x020c1d40` | Marque le tampon de tilemap à réenvoyer au prochain VBlank. | sûr |
| `void WifiSetupScreenMap_Free(void)` | `0x020c1d58` | Libère le tampon de tilemap et sa tâche. | sûr |
| `void WifiSetupScreenMap_Create(s32 unused)` | `0x020c1d88` | Alloue le tampon de tilemap (0x600 octets) et crée la tâche d'envoi. | sûr |
| `void WifiSetupOam_GetPosition(char *a, int i, unsigned *p, int *q)` | `0x020c8c80` | Lit la position x,y d'un sprite d'un bloc OAM. | sûr |
| `void WifiSetupOam_SetModePalette(Tbl *t, s32 idx, u32 b, u32 e)` | `0x020c8e38` | Change le mode OBJ et la palette d'un sprite ou de tout le bloc (index négatif). | sûr |
| `void WifiSetupOam_SetVisibility(u8 *block, s32 index, s32 mode, s32 affineIndex)` | `0x020c8ec0` | Change le mode d'affichage d'un sprite (0x200 = caché). | sûr |
| `u8 WifiSetupOam_GetCount(void *block)` | `0x020c8f78` | Renvoie le nombre de sprites d'un bloc (+0xC). | sûr |
| `void WifiSetupOam_Delete(void *block)` | `0x020c8f8c` | Cache les sprites d'un bloc et le rend à la file libre. | sûr |
| `void WifiSetupOam_End(void)` | `0x020c918c` | Arrête le système de blocs OAM. | sûr |
| `void WifiSetupOam_Init(void)` | `0x020c91dc` | Initialise les blocs OAM : deux écrans, 32 blocs. | sûr |
| `void WifiSetupOam_LoadTemplate(s32 screen, s32 path)` | `0x020c93e0` | Charge un fichier de modèles de sprites pour un écran. | probable |
| `s32 DWCi_OBJlFormGx(s32 screen, s32 index)` | `0x020cae68` | Renvoie l'adresse d'une entrée de l'OAM miroir (écran, index). | sûr |
| `void DWCi_OBJlEnd(void)` | `0x020caeec` | Arrête la gestion de l'OAM dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void DWCi_OBJl_TaskTransfer(void)` | `0x020caf1c` | Envoie l'OAM miroir aux deux écrans. | sûr, bibliothèque |
| `void DWCi_OBJlInit(void)` | `0x020caf6c` | Initialise l'OAM miroir et les files de sprites libres. | sûr, bibliothèque |
