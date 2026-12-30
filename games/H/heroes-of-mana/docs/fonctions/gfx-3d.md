# Moteur 3D

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Presque tout est dans `ov004`, écrit en C++ : textures (`Texture...`), palettes (`Palette...`), modèles (`ObjModel`, `SpriteModel`), couche matérielle (`GEngine_...`). Une fonction `X_Construct` fabrique l'objet, `X_Destruct` le nettoie, `X_DeleteDtor` le nettoie puis le libère. Le premier argument est toujours l'objet.

### Pour un mod

- **Modifier l'image 3D sans toucher au jeu** : `nds.on_gx` (commandes) et `nds.on_polygon` (sommets).
- **Déplacer, tourner, agrandir un modèle** : fonctions `ObjModel_Set...` et `SpriteModel_Set...`.
- Les méthodes `Null...` sont des objets vides, utilisés quand une ressource manque : elles ne font rien, c'est normal.

## Toutes les fonctions

421 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov004](#ov004), [ov111](#ov111).

### ov003

Bataille, 105 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 GetType_TexSizeS(u32 size)` | `0x02051800` | Convertit une largeur en pixels (8 à 512) en code GX de taille de texture S (0 à 6), 7 sinon. | sûr, original |
| `s32 GetType_TexSizeT(s32 n)` | `0x02051880` | Convertit une hauteur en pixels (8 à 512) en code GX de taille de texture T (0 à 6), 7 sinon. | sûr, original |
| `void ModelWorkInit(void)` | `0x02051900` | Remet à zéro la gestion des modèles 3D : listes et compteurs en 0x2CC, 0x2D4 et 0x2D6 de l'état de bataille. | sûr, original |
| `ModelInstance *AddModel(s32 modelNo, s32 type, s32 *scale, s32 *pos, s16 *rot, s32 flags, s32 unk8, s32 unkA)` | `0x02051958` | Crée un modèle 3D (0x40 octets) : arg0 = numéro, arg1 = type, échelle, position, rotation ; chaîne en 0x2CC. Type 1 devient le modèle courant (0x294). | sûr, original |
| `s32 GetEmptyModelId(void)` | `0x02051c00` | Renvoie le premier identifiant de modèle libre (0 à 255) en parcourant la liste chaînée en 0x2CC de l'état de bataille. | sûr, original |
| `void *AddModelTypeSt(s32 type, s32 modelNo, s32 instanceNo)` | `0x02051cc8` | Charge ou réutilise les données d'un type de modèle (arg0 = type, arg1 = numéro) depuis les archives, avec compteur de références ; liste en 0x2D0. | sûr, original |
| `void RestoreModelTextureAndPalette(void)` | `0x02051e04` | Recharge en VRAM les textures et palettes de tous les modèles de la liste 0x2D0, par exemple après une remise à zéro de l'écran. | sûr, original |
| `void SetVRamFor3D(ModelTextureSlot *slot)` | `0x02051f98` | Lit la texture et la palette d'un type de modèle et les charge en VRAM texture ; arg0 = enregistrement du type de modèle. | sûr, original |
| `void DrawModel(s32 idx, s32 arg)` | `0x02052180` | Dessine récursivement le noeud arg0 d'un modèle (enfants et frères) en envoyant matériaux et display lists au FIFO 0x4000400. | sûr, original |
| `void Set3DDefaultMaterial(s32 a, s32 b)` | `0x020523e8` | Fixe le matériau par défaut (registres DIF_AMB 0x040004C0 et SPE_EMI 0x040004C4) ; arg0 et arg1 activent les bits 15 (couleur de sommet, table de brillance). | sûr, original |
| `void Set3DDefaultShininessTable(void)` | `0x0205245c` | Calcule et charge la table de brillance 3D de 128 entrées, courbe en puissance 4. | sûr, original |
| `void ResetTexPalMap(void)` | `0x02053ed8` | Vide la carte d'occupation des palettes de textures (0x40 octets, 512 blocs, à +0xAB4). | sûr, original |
| `s32 SearchTexPalMap(s32 blockCount)` | `0x02053f18` | Réserve arg0 blocs consécutifs de palette de texture (32 octets chacun) ; renvoie le décalage en octets, arrêt si plein. | sûr, original |
| `void DeleteTexPalMap(u32 addr, s32 count)` | `0x02054004` | Libère arg1 blocs de palette de texture à partir de l'adresse arg0 (arg0>>5) dans la carte à +0xAB4. | sûr, original |
| `s32 countNoUseTexPal(void)` | `0x0205407c` | Compte les blocs de palette de texture libres parmi les 512. | sûr, original |
| `u8 *GetTexArea(u32 want)` | `0x020540d8` | Allocateur de VRAM texture : réserve arg0 octets dans la liste de blocs en 0x270, renvoie l'adresse ou -1. | sûr, original |
| `void ReleaseTexAreaOne(void *addr)` | `0x020541e0` | Libère le bloc de VRAM texture d'adresse arg0 et fusionne les blocs libres voisins. | sûr, original |
| `void SetKageTexAndPal(s32 unused, s32 arg)` | `0x02055630` | Prépare les 4 textures d'ombre (« kage ») des unités : motif 1, palette 1 de type 2, puis transfert en VRAM. | sûr, original |
| `void TensouKagePatPal(s32 idx)` | `0x0205573c` | Charge en VRAM la texture et la palette de l'ombre numéro arg0 (tableau gKageTextures, pas 0x110). | sûr, original |
| `void SetGXGYforModel(Unit *unit)` | `0x02059110` | Calcule la position écran d'un modèle 3D d'unité et l'ajoute à la liste d'ordre d'affichage s'il est visible. | sûr, original |
| `void putOneP_Obj(Unit *unit)` | `0x02059598` | Dessine le sprite d'une unité en quadrilatère 3D texturé, avec couleur de camp, clignotement de sélection et ordre d'affichage. | sûr, original |
| `u32 GetObjAlpha(AlphaObj *obj)` | `0x02059c64` | Renvoie la transparence (0 à 31) effective d'un objet, en tenant compte d'un fondu de script. | sûr, original |
| `void Set_TrsRotScale_forOBJ(Unit *unit)` | `0x02059cc0` | Envoie au moteur 3D translation, rotation face caméra (angles 0x1E0 et 0x1E4) et échelle du sprite d'une unité. | sûr, original |
| `void MakeTexCoord(s32 mode, Unit *unit)` | `0x0205a1fc` | Écrit au FIFO 0x04000488 la coordonnée de texture du coin arg0 (0 à 3) selon les dimensions 0x88 et 0x8A de l'objet. | sûr, original |
| `void MakeTexCoordXYsize(s32 mode, s32 a, s32 b)` | `0x0205a2b8` | Écrit la coordonnée de texture du coin arg0 pour une largeur arg1 et une hauteur arg2 données. | sûr, original |
| `void PutOrderingInitialize(void)` | `0x0205a364` | Vide la liste d'ordre d'affichage des objets (tête en 0x4AC). | sûr, original |
| `void PutOrderingDelete(OrderNode *node)` | `0x0205a3a8` | Libère récursivement tous les noeuds d'une liste chaînée d'ordre d'affichage. | sûr, original |
| `void AddPutOrder(s32 object)` | `0x0205a400` | Ajoute un objet à la liste d'ordre d'affichage en 0x4AC, triée par profondeur (champ 0x78). | sûr, original |
| `void AddPutOrderSub(L **head, u8 *item)` | `0x0205a43c` | Insertion récursive d'un objet dans la liste triée par profondeur écran (champ 0x78). | sûr, original |
| `void getPolForKage(s32 x, s32 z, Ov003Vec *out, s32 size)` | `0x0205bf20` | Calcule les 4 sommets de l'ombre d'une unité inclinée selon la pente de la case ; arg3 = taille. | sûr, original |
| `void putOneP_ObjsKage(s32 posX, s32 posZ, s32 levelMask, s32 textureNo, s32 unused, s32 colorNo, s32 alpha)` | `0x0205c054` | Dessine l'ombre au sol d'une unité : position, niveau, type d'ombre, couleur de camp (data_ov003_020ad734) et alpha. | sûr, original |
| `void ObjTexGetInit(void)` | `0x0205c4f0` | Initialise l'allocateur de VRAM texture (bloc libre unique de 0x40000 octets en 0x270). | sûr, original |
| `void ReleaseTexGet(void)` | `0x0205c578` | Libère la liste des blocs de l'allocateur de VRAM texture (0x270). | sûr, original |
| `void ReleaseTexGetSub(u8 *p)` | `0x0205c5bc` | Libère récursivement les noeuds de blocs de VRAM texture. | sûr, original |
| `void OnlyDeleteDelTex(void)` | `0x0205c61c` | Vide la file de suppression différée de textures (0x274) sans libérer la VRAM. | sûr, original |
| `void OnlyDeleteDelTexOne(s32 *p)` | `0x0205c660` | Libère récursivement les noeuds de la file de suppression différée. | sûr, original |
| `void ReleaseTexBefore(s32 v)` | `0x0205c6c0` | Met l'adresse de texture arg0 dans la file de libération différée (0x274) ; -1 ignoré. | sûr, original |
| `void deleteTexByBefore(void)` | `0x0205c72c` | Libère réellement les blocs de VRAM des textures en file 0x274, à appeler au VBlank. | sûr, original |
| `void deleteTexByBeforeSub(TexNode *node)` | `0x0205c770` | Parcourt récursivement la file et libère chaque bloc de VRAM texture. | sûr, original |
| `void SetTex(s32 src, s32 dst, s32 size, s32 endFlag)` | `0x0205c7d8` | Met en file (0x278) un transfert de texture : source, adresse VRAM, taille et drapeau de fin. | sûr, original |
| `void TransTex2Vram(void)` | `0x0205c854` | Transfère au VBlank les textures en file vers la VRAM, avec budget de 0x8000 octets par image. | sûr, original |
| `void TransTex2VramSub(TexTransfer **queue)` | `0x0205c8a4` | Traite récursivement la file de textures, du plus ancien au plus récent, tant que le budget n'est pas atteint. | sûr, original |
| `void CancelTransTex2Vram(s32 object)` | `0x0205c968` | Annule les transferts de textures en attente appartenant à l'objet arg0 (0x110 octets). | sûr, original |
| `void CancelTransTex2VramSub(TransferNode **link, u32 vramBase)` | `0x0205c9a0` | Retire récursivement les transferts dont le drapeau de fin est dans [arg1, arg1+0x110). | sûr, original |
| `void CancelTransTex2VramForArm(s32 flyingWeapon)` | `0x0205ca30` | Annule les transferts en attente d'une arme volante (structure de 0x7C octets). | sûr, original |
| `void CancelTransTex2VramSubForArm(TransferNode **link, u32 vramBase)` | `0x0205ca68` | Retire récursivement les transferts dont le drapeau de fin est dans [arg1, arg1+0x7C). | sûr, original |
| `void ClsTransTex2Vram(void)` | `0x0205caf8` | Abandonne toute la file de transferts de textures (0x278). | sûr, original |
| `void ClsTransTex2VramSub(TransferNode *node)` | `0x0205cb3c` | Libère récursivement les noeuds de la file de transferts de textures. | sûr, original |
| `void SetTexPaletteData(s32 src, s32 address, s32 size, s32 freeSrc)` | `0x02061994` | Met en file (0x4B0) le transfert d'une palette de texture (source, adresse, taille, libérer la source). | sûr, original |
| `void TexPaletteTrans(void)` | `0x02061a58` | Transfère en VRAM toutes les palettes de texture en file, à appeler au VBlank. | sûr, original |
| `void TexPaletteTransSub(PaletteTransfer *transfer)` | `0x02061abc` | Traite récursivement la file de palettes de texture et libère les tampons possédés. | sûr, original |
| `void ReleaseTexPaletteTrans(void)` | `0x02061b54` | Abandonne la file de palettes de texture en attente. | sûr, original |
| `void ReleaseTexPaletteTransSub(TexPaletteTransfer *node)` | `0x02061ba0` | Libère récursivement les noeuds et tampons de la file de palettes. | sûr, original |
| `void RestoreObjTex(void)` | `0x02062a08` | Redemande le transfert des textures de toutes les unités, statues, ombres et animations. | sûr, original |
| `void NoAnimeTexToVram(AnimeTexture *anime)` | `0x02062be0` | Recharge en VRAM toutes les images d'une série de textures sans animation (arg0) et sa palette. | sûr, original |
| `void SetETC_TexAndPal(s32 a)` | `0x02062da8` | Charge une seule fois les textures communes : ombres, armes volantes, impacts, palettes neige/pierre, icônes d'état. | sûr, original |
| `void PutNoneAnimeTex(StillImageSet *set, s32 imageNo, s32 x, s32 y, s32 z, s32 effect)` | `0x02064bac` | Dessine une image fixe en quadrilatère face caméra : arg0 = série, arg1 = image, arg2 à arg4 = position monde, arg5 = effet. | sûr, original |
| `void ReleaseNoneAnimeTex(void *series)` | `0x02064fe0` | Libère le tableau d'images d'une série de textures fixes. | sûr, original |
| `void SetNoneAnimeTex(AnimeTexSet *set, s32 paletteMode, s32 setNo)` | `0x0206503c` | Charge en VRAM une série d'images fixes (arg1 = mode de palette, arg2 = numéro) : icônes de PV et d'état. | sûr, original |
| `void SetUnitsGraYofs(Unit *unit)` | `0x0206cdc4` | Lit dans le fichier de motif le décalage vertical du sprite d'une unité (0x9E). | sûr, original |
| `void putAllMap_Object(void)` | `0x0206e568` | Affiche tous les objets de carte de la liste située à l'offset +0x2F0. | sûr, original |
| `void putAllMap_ObjectSub(Unit *unit)` | `0x0206e59c` | Affiche récursivement chaque objet de carte : test de visibilité, puis modèle 3D ou sprite avec son ombre ; ignore les objets en délai (état 0xB). | sûr, original |
| `void Initial_polygon_work(void)` | `0x020712e4` | Initialise à 0x1000 les dimensions et à -0x800 l'origine de la zone de travail des polygones (020b5310). | probable, original |
| `void QuadArrow(int v0, int v1, int v2, int v3)` | `0x0207134c` | Envoie au moteur 3D un quadrilatère formé des sommets arg0 à arg3 de la table 020a9be4 (forme de flèche). | sûr, original |
| `void putBoxArrow(void)` | `0x0207144c` | Dessine le premier volume de la flèche au sol (pointe triangulaire probablement) avec 5 quadrilatères. | sûr, original |
| `void putBoxArrowBox(void)` | `0x020714f0` | Dessine le second volume de la flèche au sol (corps en boîte probablement) avec 6 quadrilatères. | sûr, original |
| `void ClearPolWork(void)` | `0x020715a8` | Libère les polygones découpés de tous les modèles de la liste située à +0x2CC. | sûr, original |
| `void ClearPolWorkOne(u32 kind)` | `0x02071600` | Libère les polygones découpés des modèles de catégorie arg0 marqués actifs dans la liste +0x2CC. | sûr, original |
| `void ClearPolWorkOnMDA(ModelInstance *model)` | `0x0207167c` | Libère les tampons de polygones d'un modèle arg0 : nombre de parties à +6, tableau à +0x3C, pas 0x34. | sûr, original |
| `void CutAndMakePolygonType(s32 type)` | `0x02071888` | Pour les modèles actifs de la catégorie arg0 : appelle leur fonction de mise à jour (table 020a9b44), construit la matrice et découpe les polygones visibles. | sûr, original |
| `void DrawModelType(s32 wantedCategory, s32 flag)` | `0x02071a6c` | Dessine les modèles de la catégorie arg0 à l'échelle 0x28000, en chargeant les matrices de leurs os dans le moteur 3D. | sûr, original |
| `void CutAndMakePolygon(void *a, Mtx43 *p)` | `0x02071c4c` | Prépare les matrices des os du modèle courant avec la matrice arg1 puis construit ses polygones visibles (mode arg0). | sûr, original |
| `void CalcModelMatrix2(s32 matrix)` | `0x02072278` | Charge la matrice passée dans le moteur 3D et la mémorise dans la case 0 de la pile de matrices. | sûr, original |
| `void MakePolygon(s32 unused, s32 count, s32 mode)` | `0x020722cc` | Découpe chaque partie du modèle selon la vue (test de boîte puis triangle par triangle) et alloue les listes de polygones visibles. | sûr, original |
| `s32 rectCutModel(u32 *src, u32 *dst, s32 size, s32 *offs)` | `0x0207279c` | Filtre une liste de commandes 3D (arg0, taille arg2) vers arg1 en ne gardant que les triangles visibles ; retourne le nombre de blocs ou -1. | sûr, original |
| `s32 check3pointRect(u32 *commands, s16 *vertex, u32 *color, u32 *texCoord)` | `0x02072aa8` | Accumule 3 sommets ; si le centre du triangle est dans le champ, écrit ses commandes couleur, texture et sommet ; retourne les octets écrits. | sûr, original |
| `void PutNowCurSorIn3D(void)` | `0x0207341c` | Dessine les trois curseurs 3D (+0x434, pas 12 : type, durée, x, y, couleur) : flèche (type 2) ou ombre au sol. | sûr, original |
| `void PutOneGridPol(s32 x, s32 y, s32 pal, s32 rot, s32 e)` | `0x02073650` | Dessine une flèche au sol sur la case (arg0,arg1) de la grille 40x40, couleur arg2, orientation arg3, à la hauteur du terrain. | sûr, original |
| `void QuadAddSub(int v0, int v1, int v2, int v3, s32 *size)` | `0x02073b84` | Envoie un quadrilatère de la boîte d'ombre : sommets arg0 à arg3 (table 020a9bb4) décalés des dimensions arg4. | sûr, original |
| `void putBoxShadowAddSub(void *size)` | `0x02073de0` | Dessine une boîte à 6 faces aux dimensions arg0, servant de volume d'ombre au sol. | sûr, original |
| `void setMaskShadow(void)` | `0x02073ecc` | Règle couleur et attributs 3D pour la passe de masque des ombres volumiques. | sûr, original |
| `void setShadowPol(u32 polygonId, u32 color)` | `0x02073f24` | Règle la passe d'ombre visible : identifiant arg0, couleur arg1, transparence qui pulse selon le compteur +0x464. | sûr, original |
| `void SetAdrsOfModel(ModelFile *model)` | `0x0207433c` | Convertit en adresses réelles tous les décalages internes d'un fichier de modèle 3D chargé à l'adresse arg0. | sûr, original |
| `void SearchModelTypeSt(void *category, void *modelNo)` | `0x0207445c` | Cherche dans la liste des types de modèles (+0x2D0) celui de catégorie arg0 et de numéro arg1 ; retourne le pointeur ou 0. | sûr, original |
| `ModelKind *SearchModelTypeStSub(u32 type, u32 attr, ModelKind *node)` | `0x02074490` | Recherche récursive d'un type de modèle (catégorie arg0, numéro arg1) à partir du nœud arg2 (suivant à +0x18). | sûr, original |
| `void DeleteModelType(void *category, void *modelNo)` | `0x020744e0` | Retire et libère le type de modèle de catégorie arg0 et numéro arg1 de la liste +0x2D0. | sûr, original |
| `void DeleteModelTypeSub(s32 type, s32 modelNo, ModelTypeNode **link)` | `0x02074514` | Retire de la liste arg2 le type (arg0, arg1) et libère sa texture, sa palette et ses données. | sûr, original |
| `void ModelWorkReleaseAll(void)` | `0x020745cc` | Libère tous les modèles 3D chargés et leurs types (+0x2CC, +0x2D0) et remet les pointeurs de carte à zéro. | sûr, original |
| `void ModelWorkReleaseAllSub(ModelInstance **link)` | `0x02074638` | Libère récursivement toute la liste d'instances de modèles arg0 (suivant à +0xC) et leurs tampons. | sûr, original |
| `void ModelWorkReleaseOne(s32 modelId)` | `0x020746f8` | Libère l'instance de modèle d'identifiant arg0 dans la liste +0x2CC. | sûr, original |
| `void ModelWorkReleaseOneSub(ModelInstance **link, u32 modelId)` | `0x02074730` | Cherche dans la liste arg0 le modèle d'identifiant arg1, le détruit et décrémente le compteur d'usage de son type. | sûr, original |
| `void ModelTypeReleaseAllSub(ModelType *type)` | `0x02074860` | Libère récursivement la liste des types de modèles à partir de arg0 (suivant à +0x18). | sûr, original |
| `u32 materialAlphaForShip(s32 unused, u32 a)` | `0x020748d8` | Retourne l'alpha arg1 pondéré par l'opacité (0-31) du modèle courant ; aucun appelant. | probable, original |
| `s32 SetMaterial(s32 materialNo, s32 param)` | `0x02074938` | Applique le matériau arg0 du modèle courant : couleurs, transparence, attributs, texture animée ou fixe ; clignotement possible ; retourne 0 si invisible. | sûr, original |
| `void SetImage(s32 textureNo, s32 materialNo)` | `0x02074bc0` | Programme le registre de texture 3D avec l'image arg0 (taille, format, répétition, miroir selon matériau arg1) ; -1 = sans texture. | sûr, original |
| `void SetPalette(s32 a, s32 b)` | `0x02074cb4` | Programme l'adresse de palette de texture 3D : palette arg1 du modèle courant, format de l'image arg0. | sûr, original |
| `s32 GetType_TexRepeat(s32 a, s32 b)` | `0x02074d64` | Convertit les options de répétition S (arg0) et T (arg1) en valeur 0 à 3 du registre de texture. | sûr, original |
| `s32 GetType_TexFlip(s32 a, s32 b)` | `0x02074db4` | Retourne le code de miroir de texture (0 à 3) ; une valeur 2 dans arg0 ou arg1 active l'axe correspondant. | sûr, original |
| `void SetPolygonAttributeForGame(u32 lights, u32 mode, u32 alpha)` | `0x02074e04` | Règle les attributs de polygone : lumières arg0, mode arg1, transparence arg2 (0x1F = opaque). | sûr, original |
| `void ChangeChain(u32 *cmd, u32 size, s32 scale)` | `0x02074e58` | Étire la chaîne d'un vaisseau : multiplie par arg2 (4096 = 1) les hauteurs et coordonnées T d'une liste 3D arg0 de taille arg1. | sûr, original |
| `void CancelTransTex2VramArm(s32 projectile)` | `0x0208a7ac` | Annule les transferts de texture en attente visant la VRAM du projectile arg0, via la liste en état de combat +0x278. | sûr, original |
| `void CancelTransTex2VramSubArm(TransferNode **link, u32 vramBase)` | `0x0208a7e4` | Parcourt récursivement la liste chaînée de transferts et libère les nœuds dont l'adresse tombe dans [base, base+0x7c[. | sûr, original |
| `void setP_ObjTextureFlyArm(TexturedObj *obj, u32 frameNo)` | `0x0208a874` | Charge l'image numéro arg1 de la texture d'un projectile (depuis RAM ou archive) : pointeur +0x54, dimensions +0x6a à +0x74. | probable, original |
| `void putOne_FlyArm(FlyWeapon *weapon)` | `0x0208b414` | Dessine un projectile en 3D : matrice orientée selon son type et la caméra, texture, palette puis quad de quatre sommets. | sûr, original |
| `void MakeTexCoordFLYARMWORK(s32 mode, FlyArmTex *work)` | `0x0208c1d0` | Envoie les coordonnées de texture d'un coin (arg0 = 0 à 3) au registre 0x4000488, taille lue à +0x34/+0x36. | sûr, original |

### ov004

Moteur 3D et scènes, 304 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 TextureMemory_AddRef(void)` | `0x020b9e84` | Incrémente le compteur d'usage et crée le gestionnaire de mémoire de textures (0x40 octets) au premier appel. | sûr |
| `s32 TextureMemory_GetInstancePtr(void)` | `0x020b9ecc` | Renvoie le pointeur partagé vers le gestionnaire unique TextureMemory. | sûr |
| `void TextureMemory_Release(void)` | `0x020b9edc` | Décrémente le compteur d'usage et détruit le gestionnaire TextureMemory quand il atteint zéro. | sûr |
| `void TextureMemory_Construct(TextureMemory *self)` | `0x020b9f34` | Constructeur de TextureMemory : pose la vtable 020cd6d8, vide les files de chargement et active le drapeau +4. | sûr |
| `void *TextureMemory_Destruct(TextureMemory *self)` | `0x020b9f88` | Destructeur de TextureMemory : libère les zones VRAM de textures et palettes puis les tableaux. | sûr |
| `void *TextureMemory_DeleteDtor(TextureMemory *self)` | `0x020b9fd0` | Destructeur avec libération de TextureMemory (vtable slot 1) : VRAM, tableaux puis l'objet lui-même. | sûr |
| `void TextureMemory_SetDeferred(TextureMemory *self, s8 deferred)` | `0x020ba020` | Écrit le drapeau +4 de TextureMemory qui active le transfert différé en VRAM. | probable |
| `s32 TextureMemory_AllocImageArea(TextureMemory *memory, u32 size)` | `0x020ba028` | Alloue une zone VRAM de texture alignée sur 32 octets ; renvoie 0xF0000000 en échec, cumule la taille en +8. | sûr |
| `void TextureMemory_QueueImageFree(TextureMemory *memory, u32 vramAddr, u32 byteSize)` | `0x020ba084` | Annule les chargements en attente dans la zone (adresse arg1, taille arg2) puis l'ajoute à la liste +0x20. | probable |
| `void TextureMemory_QueueImageLoad(TextureMemory *memory, s32 srcAddr, s32 vramAddr, s32 byteSize)` | `0x020ba184` | Ajoute un transfert de texture (source, destination VRAM, taille) à la file +0x14 de TextureMemory. | sûr |
| `s32 TextureMemory_AllocPaletteArea(TextureMemory *self, s32 size)` | `0x020ba248` | Alloue de la VRAM de palette de texture (minimum 0x20, arrondi 32) ; renvoie 0xF0000000 si plein. | sûr |
| `void TextureMemory_QueuePaletteFree(TextureMemory *memory, u32 vramAddr, s32 byteSize)` | `0x020ba2bc` | Annule les transferts de palette en attente dans la zone puis l'ajoute à la liste de libération +0x3C. | probable |
| `TextureMemory_QueuePaletteLoad` | `0x020ba3c4` | Ajoute un transfert de palette (source, destination, taille) à la file +0x30 de TextureMemory. | sûr |
| `void TextureMemory_FlushTransfers(TextureMemory *memory)` | `0x020ba488` | Transfère en VRAM textures et palettes en attente (attend le VBlank après la ligne 0xD5) puis libère les zones. | sûr |
| `void TextureMemory_FreeQueuedImages(TextureMemory *memory)` | `0x020ba5d4` | Libère les zones VRAM de texture listées en +0x1C/+0x20 et met à jour le total utilisé. | sûr |
| `void TextureMemory_FreeQueuedPalettes(TextureMemory *memory)` | `0x020ba634` | Libère les zones VRAM de palette listées en +0x38/+0x3C et met à jour le total utilisé. | sûr |
| `s32 Texture_RoundUpWidth(s32 width)` | `0x020ba6f4` | Arrondit la largeur arg0 à la taille de texture DS supérieure (8 à 1024), 0 si trop grande. | sûr |
| `s32 Texture_RoundUpHeight(s32 height)` | `0x020ba758` | Arrondit la hauteur arg0 à la taille de texture DS supérieure (8 à 1024), 0 si trop grande. | sûr |
| `TextureImage *TextureImage_Construct(TextureImage *image, s32 format, s32 width, s32 height)` | `0x020ba7bc` | Constructeur d'image de texture : format arg1, largeur et hauteur arg2/arg3, calcule tailles GX et alloue la VRAM. | sûr |
| `s32 Texture_WidthToLog2(void *self, s32 width)` | `0x020ba93c` | Convertit une largeur en puissance de deux (8 -> 3, ..., 1024 -> 10). | sûr |
| `s32 Texture_HeightToLog2(void *self, s32 height)` | `0x020ba9e8` | Convertit une hauteur en puissance de deux (8 -> 3, ..., 1024 -> 10). | sûr |
| `s32 Texture_CalcByteSize(void *self, u32 format, s32 width, s32 height)` | `0x020baa94` | Taille en octets d'une image selon le format arg1 (1 à 6) et ses dimensions arg2, arg3. | sûr |
| `void *TextureImage_Destruct(TextureImage *self)` | `0x020bab5c` | Destructeur de l'image de texture (vtable 020cd710) : rend sa zone VRAM (+0x1C, taille +0x20). | sûr |
| `void *TextureImage_DeleteDtor(TextureImage *self)` | `0x020bab88` | Destructeur avec libération de l'image de texture : rend la VRAM puis libère l'objet. | sûr |
| `void *TextureImage_DestructBase(TextureImage *self)` | `0x020babbc` | Destructeur de base appelé par les images 4 et 8 bits : rend la VRAM de texture. | sûr |
| `TextureImage_SetRepeatS` | `0x020babe8` | Active ou coupe le bit 1 des drapeaux +0x18 (répétition horizontale S) de la texture. | sûr |
| `TextureImage_SetRepeatT` | `0x020bac40` | Active ou coupe le bit 2 des drapeaux +0x18 (répétition verticale T) de la texture. | sûr |
| `TextureImage_SetFlipS` | `0x020bac98` | Active ou coupe le bit 4 des drapeaux +0x18 (miroir S) de la texture. | sûr |
| `TextureImage_SetFlipT` | `0x020bacf0` | Active ou coupe le bit 8 des drapeaux +0x18 (miroir T) de la texture. | sûr |
| `TextureImage_SetColor0Transparent` | `0x020bad48` | Règle le bit 0x10 (+0x18) et recalcule le paramètre GX +0x38 : couleur 0 transparente ou non. | probable |
| `s32 TextureImage_GetFormat(TextureImage *self)` | `0x020bad88` | Lit le champ +4 de l'image de texture (format probable). | probable |
| `s32 TextureImage_GetWidth(TextureImage *self)` | `0x020bad90` | Lit +8 : largeur de la texture, arrondie en puissance de deux. | sûr |
| `s32 TextureImage_GetWidthLog2(TextureImage *self)` | `0x020bad98` | Lit +0xC : log2 de la largeur de la texture. | sûr |
| `s32 TextureImage_GetHeight(TextureImage *self)` | `0x020bada0` | Lit +0x10 : hauteur de la texture, arrondie en puissance de deux. | sûr |
| `s32 TextureImage_GetHeightLog2(TextureImage *self)` | `0x020bada8` | Lit +0x14 : log2 de la hauteur de la texture. | sûr |
| `s32 TextureImage_GetVramAddr(TextureImage *self)` | `0x020badb0` | Lit l'adresse VRAM de la texture (+0x1C). Classe TextureImage du moteur 3D. | sûr |
| `s32 TextureImage_GetByteSize(TextureImage *self)` | `0x020badb8` | Lit la taille en octets de la texture en VRAM (+0x20). | sûr |
| `s32 TextureImage_IsRepeatS(TextureImage *self)` | `0x020badc0` | Renvoie 1 si la répétition S (bit 1 de +0x18) est active. | sûr |
| `s32 TextureImage_IsRepeatT(TextureImage *self)` | `0x020badd4` | Renvoie 1 si la répétition T (bit 2 de +0x18) est active. | sûr |
| `s32 TextureImage_IsFlipS(TextureImage *self)` | `0x020bade8` | Renvoie 1 si le miroir S (bit 4 de +0x18) est actif. | sûr |
| `s32 TextureImage_IsFlipT(TextureImage *self)` | `0x020badfc` | Renvoie 1 si le miroir T (bit 8 de +0x18) est actif. | sûr |
| `s32 TextureImage_IsColor0Transparent(TextureImage *self)` | `0x020bae10` | Renvoie 1 si le bit 0x10 de +0x18 (transparence de la couleur 0) est actif. | probable |
| `void TextureImage_QueueUpload(void *self, s32 src, s32 vramAddr, s32 size)` | `0x020bae24` | Programme le transfert des pixels (source, destination, taille) via TextureMemory. | sûr |
| `void TextureImage_ApplyTexParam(TextureImage *self)` | `0x020bae4c` | Écrit le registre GX TEXIMAGE_PARAM (0x040004A8) à partir de l'adresse, taille, format et répétition. | sûr |
| `s32 TextureImage_FormatToGxFormat(void *self, u32 format)` | `0x020bae98` | Convertit le format interne 0-6 en code de format de texture GX. | sûr |
| `s32 Texture_WidthToGxSizeS(void *self, s32 width)` | `0x020baf00` | Convertit une largeur 8 à 1024 en code de taille S GX (0 à 7). | sûr |
| `s32 Texture_HeightToGxSizeT(void *self, s32 height)` | `0x020bafac` | Convertit une hauteur 8 à 1024 en code de taille T GX (0 à 7). | sûr |
| `s32 TextureImage_MakeRepeatBits(void *self, s32 repeatS, s32 repeatT)` | `0x020bb058` | Combine deux booléens S et T en champ GX de répétition (0 à 3). | sûr |
| `s32 TextureImage_MakeFlipBits(void *self, s32 flipS, s32 flipT)` | `0x020bb080` | Combine deux booléens S et T en champ GX de miroir (0 à 3). | sûr |
| `void *TextureImage_MakeColor0Bit(void *self, s32 transparent)` | `0x020bb0a8` | Renvoie 0 si arg1 vaut 1, sinon 1 (bit couleur 0 du paramètre de texture). | probable |
| `void *Texture4bpp_Construct(void *texture, s32 width, s32 height)` | `0x020bb0b8` | Constructeur d'une texture 16 couleurs (format 2, vtable 020cd76c) ; +0x3C = octets par ligne. | sûr |
| `s32 Texture4bpp_Destruct(s32 self)` | `0x020bb108` | Destructeur de la texture 4 bits. Classe Texture4bpp du moteur 3D. | sûr |
| `s32 Texture4bpp_DeleteDtor(s32 self)` | `0x020bb11c` | Destructeur avec libération de la texture 4 bits. | sûr |
| `void Texture4bpp_EndEdit(void)` | `0x020bb138` | Méthode virtuelle vide de la texture 4 bits ; rôle exact inconnu. | à vérifier |
| `Texture4bpp_UploadLine` | `0x020bb13c` | Transfère la ligne arg1 de pixels 4 bits depuis le tampon arg2 (méthode virtuelle +0x4C). | probable |
| `Texture4bpp_UploadRect` | `0x020bb174` | Transfère un rectangle de pixels 4 bits ligne par ligne (x, y, largeur, hauteur, source, pas). | probable |
| `s32 Texture4bpp_GetPixel(s32 a, s32 idx)` | `0x020bb1e8` | Lit l'indice de couleur 4 bits du pixel (arg1) dans le tampon de texture. | sûr |
| `void Texture4bpp_GetLinePtr(s32 outLinePtr, s32 y)` | `0x020bb214` | Renvoie l'adresse de la ligne arg1 de la texture 4 bits. | probable |
| `void Texture4bpp_GetPixelPtr(void)` | `0x020bb228` | Renvoie l'adresse de l'octet d'un pixel de la texture 4 bits. | probable |
| `Texture4bpp_CalcPixelAddr` | `0x020bb234` | Calcule base + ligne*pas(+0x3C) + x/2 : adresse d'un pixel 4 bits. | sûr |
| `void *Texture8bpp_Construct(void *texture, s32 width, s32 height)` | `0x020bb26c` | Constructeur d'une texture 256 couleurs (format 3, vtable 020cd7e0) ; +0x3C = octets par ligne. | sûr |
| `s32 Texture8bpp_Destruct(s32 self)` | `0x020bb2bc` | Destructeur de la texture 8 bits. Classe Texture8bpp du moteur 3D. | sûr |
| `s32 Texture8bpp_DeleteDtor(s32 self)` | `0x020bb2d0` | Destructeur avec libération de la texture 8 bits. | sûr |
| `void Texture8bpp_EndEdit(void)` | `0x020bb2ec` | Méthode virtuelle vide de la texture 8 bits ; rôle exact inconnu. | à vérifier |
| `Texture8bpp_UploadLine` | `0x020bb2f0` | Transfère la ligne arg1 de pixels 8 bits depuis le tampon arg2. | probable |
| `Texture8bpp_UploadRect` | `0x020bb328` | Transfère un rectangle de pixels 8 bits ligne par ligne. | probable |
| `u8 Texture8bpp_GetPixel(void)` | `0x020bb39c` | Lit l'indice de couleur 8 bits d'un pixel de la texture. | sûr |
| `void Texture8bpp_GetLinePtr(s32 outLinePtr, s32 y)` | `0x020bb3ac` | Renvoie l'adresse de la ligne arg1 de la texture 8 bits. | probable |
| `void Texture8bpp_GetPixelPtr(void)` | `0x020bb3c0` | Renvoie l'adresse d'un pixel de la texture 8 bits. | probable |
| `Texture8bpp_CalcPixelAddr` | `0x020bb3cc` | Calcule base + ligne*pas(+0x3C) + x : adresse d'un pixel 8 bits. | sûr |
| `s32 TextureImagePool_AddRef(void)` | `0x020bb410` | Incrémente le compteur et crée le cache d'images de texture (0x10 octets) au premier appel. | sûr |
| `s32 TextureImagePool_GetInstance(void)` | `0x020bb458` | Renvoie le cache partagé des images de texture. | sûr |
| `void TextureImagePool_Release(void)` | `0x020bb468` | Décrémente le compteur et détruit le cache d'images quand il atteint zéro. | sûr |
| `void TextureImagePool_Construct(TextureImagePool *self)` | `0x020bb4c0` | Constructeur du cache d'images de texture : vtable 020cd880, tableau vide (+4, +8, +0xC). | sûr |
| `void *TextureImagePool_Destruct(TextureImagePool *self)` | `0x020bb4e0` | Destructeur du cache d'images : libère le tableau +0xC. | sûr |
| `void *TextureImagePool_DeleteDtor(TextureImagePool *self)` | `0x020bb4f8` | Destructeur avec libération du cache d'images de texture. | sûr |
| `void TextureImagePool_Insert(Pool *pool, s32 image, s32 key)` | `0x020bb518` | Insère une entrée (compteur 1, image arg1, clé arg2) dans le tableau trié par clé. | sûr |
| `s32 TextureImagePool_LowerBound(TextureImagePool *self, u32 searchKey)` | `0x020bb654` | Recherche dichotomique de la position d'insertion de la clé arg1. | sûr |
| `s32 TextureImagePool_Acquire(Pool *pool)` | `0x020bb6ac` | Cherche la clé ; si présente, incrémente le compteur de références et renvoie l'image, sinon 0. | sûr |
| `s32 TextureImagePool_FindIndex(TextureImagePool *self, u32 searchKey)` | `0x020bb6f0` | Indice de l'entrée dont la clé égale arg1 (dichotomie), ou le nombre d'entrées si absente. | sûr |
| `s32 TextureImagePool_ReleaseImage(Pool *pool, s32 image)` | `0x020bb764` | Décrémente le compteur de l'image arg1 ; retire l'entrée quand il tombe à zéro (renvoie 1). | sûr |
| `void *TexturePalette_Construct(TexturePalette *self, s32 format, s32 requestedCount)` | `0x020bb878` | Constructeur de palette : format arg1, nombre de couleurs arg2 (-1 = déduit), alloue la VRAM de palette. | sûr |
| `s32 TexturePalette_ColorCountForFormat(void *self, u32 format)` | `0x020bb8e0` | Nombre de couleurs d'une palette selon le format interne (4, 16, 256, 32 ou 8). | sûr |
| `s32 TexturePalette_FormatToGxFormat(void *self, u32 format)` | `0x020bb948` | Convertit le format interne en format de texture GX. | sûr |
| `void *TexturePalette_Destruct(TexturePalette *self)` | `0x020bb9b0` | Destructeur de la palette (vtable 020cd8a8) : libère sa zone VRAM (+0x10, taille +0x14). | sûr |
| `void *TexturePalette_DeleteDtor(TexturePalette *self)` | `0x020bb9dc` | Destructeur avec libération de la palette de texture. | sûr |
| `void *TexturePalette_DestructBase(TexturePalette *self)` | `0x020bba10` | Destructeur de base appelé par les palettes 16 et 256 couleurs. | sûr |
| `s32 TexturePalette_GetFormat(TexturePalette *self)` | `0x020bba3c` | Format de la palette (+4). Classe TexturePalette du moteur 3D. | sûr |
| `s32 TexturePalette_GetColorCount(TexturePalette *self)` | `0x020bba44` | Nombre de couleurs de la palette (+0xC). Classe TexturePalette du moteur 3D. | sûr |
| `s32 TexturePalette_GetVramAddr(TexturePalette *self)` | `0x020bba4c` | Adresse VRAM de la palette (+0x10). Classe TexturePalette du moteur 3D. | sûr |
| `s32 TexturePalette_GetByteSize(TexturePalette *self)` | `0x020bba54` | Taille en octets de la palette (+0x14). Classe TexturePalette du moteur 3D. | sûr |
| `void TexturePalette_QueueUpload(void *self, s32 src, s32 vramAddr, s32 size)` | `0x020bba5c` | Programme le transfert des couleurs en VRAM via TextureMemory. | sûr |
| `void TexturePalette_ApplyPlttBase(TexturePalette *self)` | `0x020bba84` | Écrit le registre GX PLTT_BASE (0x040004AC) à partir de l'adresse de palette. | sûr |
| `s32 **Palette16_Construct(s32 **self, s32 colorCount)` | `0x020bbab0` | Constructeur d'une palette 16 couleurs (format 2, vtable 020cd8d0). | sûr |
| `s32 Palette16_Destruct(s32 self)` | `0x020bbad8` | Destructeur de la palette 16 couleurs. Classe Palette16 du moteur 3D. | sûr |
| `s32 Palette16_DeleteDtor(s32 self)` | `0x020bbaec` | Destructeur avec libération de la palette 16 couleurs. | sûr |
| `Palette16_UploadColors` | `0x020bbb08` | Transfère jusqu'à arg1 couleurs (2 octets chacune) depuis arg2 dans la palette 16 couleurs. | sûr |
| `Palette16_SetColor` | `0x020bbb60` | Transfère une seule couleur (indice arg1) de la palette 16 couleurs. | sûr |
| `void Palette16_EndEdit(void **self)` | `0x020bbba8` | Appelle la méthode virtuelle +0x10 de la palette 16 couleurs (validation probable). | à vérifier |
| `Palette16_GetColor` | `0x020bbbbc` | Lit la couleur d'indice arg1 dans les données de la palette 16 couleurs. | sûr |
| `s32 **Palette256_Construct(s32 **self, s32 colorCount)` | `0x020bbbdc` | Constructeur d'une palette 256 couleurs (format 3, vtable 020cd908). | sûr |
| `s32 Palette256_Destruct(s32 self)` | `0x020bbc04` | Destructeur de la palette 256 couleurs. Classe Palette256 du moteur 3D. | sûr |
| `s32 Palette256_DeleteDtor(s32 self)` | `0x020bbc18` | Destructeur avec libération de la palette 256 couleurs. | sûr |
| `void Palette256_UploadColors(void *self, s32 colorCount, s32 colors)` | `0x020bbc34` | Transfère jusqu'à arg1 couleurs depuis arg2 dans la palette 256 couleurs. | sûr |
| `Palette256_SetColor` | `0x020bbc88` | Transfère une seule couleur (indice arg1) de la palette 256 couleurs. | sûr |
| `void Palette256_EndEdit(void **self)` | `0x020bbcd0` | Appelle la méthode virtuelle +0x10 de la palette 256 couleurs (validation probable). | à vérifier |
| `Palette256_GetColor` | `0x020bbce4` | Lit la couleur d'indice arg1 dans les données de la palette 256 couleurs. | sûr |
| `s32 TexturePltPool_AddRef(void)` | `0x020bbd10` | Incrémente le compteur et crée le cache de palettes (0x10 octets) au premier appel. | sûr |
| `s32 TexturePltPool_GetInstance(void)` | `0x020bbd58` | Renvoie le cache partagé des palettes de texture. | sûr |
| `void TexturePltPool_Release(void)` | `0x020bbd68` | Décrémente le compteur et détruit le cache de palettes quand il atteint zéro. | sûr |
| `void TexturePltPool_Construct(TexturePltPool *self)` | `0x020bbdc0` | Constructeur du cache de palettes : vtable 020cd96c, tableau vide. | sûr |
| `void *TexturePltPool_Destruct(TexturePltPool *self)` | `0x020bbde0` | Destructeur du cache de palettes : libère le tableau +0xC. | sûr |
| `void *TexturePltPool_DeleteDtor(TexturePltPool *self)` | `0x020bbdf8` | Destructeur avec libération du cache de palettes. Classe TexturePltPool du moteur 3D. | sûr |
| `void TexturePltPool_Insert(Pool *pool, s32 palette, s32 key)` | `0x020bbe18` | Insère une palette (compteur 1, valeur arg1, clé arg2) dans le tableau trié. | sûr |
| `s32 TexturePltPool_LowerBound(TexturePltPool *self, u32 searchKey)` | `0x020bbf54` | Recherche dichotomique de la position d'insertion d'une clé de palette. | sûr |
| `int TexturePltPool_Acquire(char *a)` | `0x020bbfac` | Renvoie la palette de la clé donnée en incrémentant son compteur, ou 0 si absente. | sûr |
| `s32 TexturePltPool_FindIndex(TexturePltPool *self, u32 searchKey)` | `0x020bbff0` | Indice de la palette dont la clé égale arg1, ou le nombre d'entrées si absente. | sûr |
| `s32 TexturePltPool_ReleasePalette(Pool *pool, s32 palette)` | `0x020bc064` | Décrémente le compteur d'une palette ; la retire quand il tombe à zéro. | sûr |
| `s32 GEngine_AddRef(void)` | `0x020bc184` | Incrémente le compteur et crée le moteur de rendu GEngine (0x14 octets) au premier appel. | sûr |
| `s32 GEngine_GetInstancePtr(void)` | `0x020bc1cc` | Renvoie le pointeur partagé vers l'unique GEngine. Classe GEngine du moteur 3D. | sûr |
| `void GEngine_Release(void)` | `0x020bc1dc` | Décrémente le compteur et détruit GEngine quand il atteint zéro. | sûr |
| `void *GEngine_Construct(GEngine *self)` | `0x020bc234` | Constructeur de GEngine : vtable 020cd9a4, masque de lumières 0, mode de polygone 2, et AddRef de TextureMemory. | sûr |
| `s32 **GEngine_Destruct(s32 **self)` | `0x020bc270` | Destructeur de GEngine : relâche TextureMemory. Classe GEngine du moteur 3D. | sûr |
| `s32 **GEngine_DeleteDtor(s32 **self)` | `0x020bc290` | Destructeur avec libération de GEngine. Classe GEngine du moteur 3D. | sûr |
| `void GEngine_BeginDrawStub(void)` | `0x020bc2b8` | Fonction vide appelée au début du dessin d'un objet 3D ; rôle exact inconnu. | à vérifier |
| `void GEngine_EndDrawStub(void)` | `0x020bc2bc` | Fonction vide appelée à la fin du dessin d'un objet 3D ; rôle exact inconnu. | à vérifier |
| `void GEngine_SetAlphaBlend(s32 engine, s32 enable)` | `0x020bc2c0` | Active ou coupe le mélange alpha (bit 3 de DISP3DCNT, 0x04000060) selon arg1. | sûr |
| `void GEngine_SetAlphaTest(s32 engine, s32 enable, s32 ref)` | `0x020bc30c` | Active ou coupe le test alpha (DISP3DCNT bit 2) avec le seuil arg2>>3 (0x04000340). | sûr |
| `void GEngine_SetMatrixMode(int a, int b)` | `0x020bc360` | Choisit la matrice GX (0x04000440) : projection (0), position et vecteur (2) ou texture (3). | sûr |
| `void GEngine_PushMatrix(void)` | `0x020bc3a8` | Empile la matrice courante (registre MTX_PUSH 0x04000444). Classe GEngine du moteur 3D. | sûr |
| `void GEngine_PopMatrix(void)` | `0x020bc3bc` | Dépile une matrice (registre MTX_POP 0x04000448). Classe GEngine du moteur 3D. | sûr |
| `void GEngine_LoadIdentity(void)` | `0x020bc3d0` | Charge la matrice identité (registre MTX_IDENTITY 0x04000454). Classe GEngine du moteur 3D. | sûr |
| `void GEngine_MultMtx33(s32 unused, s32 *mtx)` | `0x020bc3e4` | Multiplie la matrice courante par une matrice 3x3 16.16 convertie en 20.12. | sûr |
| `void GEngine_ApplyCameraBillboardMtx(void)` | `0x020bc48c` | Multiplie par la transposée de la rotation caméra de la scène (+0x29C à +0x2BC), pour orienter un sprite face caméra. | probable |
| `GEngine_Translate` | `0x020bc500` | Translation (MTX_TRANS 0x04000470) par x, y, z en 16.16 ; ignorée si tout est nul. | sûr |
| `void GEngine_RotateX(int engine, Fx32 angle, ...)` | `0x020bc558` | Rotation autour de l'axe X d'un angle en degrés 16.16 (sin et cos puis G3_RotX). | sûr |
| `void GEngine_RotateY(int engine, Fx32 angle, ...)` | `0x020bc5cc` | Rotation autour de l'axe Y d'un angle en degrés 16.16. | sûr |
| `void GEngine_RotateZ(int engine, Fx32 angle, ...)` | `0x020bc640` | Rotation autour de l'axe Z d'un angle en degrés 16.16. | sûr |
| `void GEngine_Scale(Fx32 engine, Fx32 x, Fx32 y, Fx32 z)` | `0x020bc6b4` | Mise à l'échelle (MTX_SCALE 0x0400046C) par x, y, z ; ignorée si les trois valent 1.0. | sûr |
| `void GEngine_SetPolygonMode(GEngine *self, u32 mode)` | `0x020bc70c` | Règle le mode de polygone (+8) : 0 à 3, utilisé dans POLYGON_ATTR. | sûr |
| `void GEngine_BeginTriangles(GEngine *self, s32 alpha)` | `0x020bc758` | Sauve la matrice, met l'échelle 0x80000, écrit POLYGON_ATTR (alpha arg1>>3) et démarre des triangles. | sûr |
| `void GEngine_BeginQuads(GEngine *self, s32 alpha)` | `0x020bc7b8` | Même préparation que les triangles (alpha arg1>>3) mais démarre des quadrilatères. | sûr |
| `void GEngine_BindTexture(u8 *engine, TextureObject *texture, TextureObject *palette)` | `0x020bc818` | Mémorise la taille de la texture arg1 (+0xC, +0xE) et applique ses registres puis ceux de la palette arg2. | sûr |
| `void GEngine_UnbindTexture(void)` | `0x020bc880` | Désactive la texturation (TEXIMAGE_PARAM = 0x20000000, palette 0). | sûr |
| `void GEngine_EndPrimitive(void)` | `0x020bc89c` | Termine la primitive (END_VTXS) et dépile la matrice. | sûr |
| `void TexAnimPlayer_LoadFrameTexture(TexAnimPlayer *player)` | `0x020be79c` | Crée ou récupère dans les caches la texture 8 bits et la palette 256 couleurs de l'image courante. | sûr |
| `void TexAnimPlayer_ReleaseTexture(TexAnimPlayer *self)` | `0x020be950` | Relâche dans les caches la texture (+0x14) et la palette (+0x18) courantes. | sûr |
| `ObjModel_Construct` | `0x020beea4` | Constructeur d'un modèle 3D OBJ (vtable 020ce2a0) : données, couleur, position, rotation, échelle 1.0 et texture. | sûr |
| `void ObjModel_Destruct(void)` | `0x020befbc` | Destructeur (vide) du modèle 3D OBJ. Classe ObjModel du moteur 3D. | probable |
| `s32 ObjModel_DeleteDtor(s32 self)` | `0x020befc0` | Destructeur avec libération du modèle 3D OBJ. Classe ObjModel du moteur 3D. | probable |
| `void ObjModel_SetTextureAnim(ObjModel *self, s32 textureAnim)` | `0x020befd4` | Écrit le champ +0x18 du modèle (animation de texture probable). | probable |
| `s32 ObjModel_GetTextureAnim(ObjModel *self)` | `0x020befdc` | Lit le champ +0x18 du modèle (animation de texture probable). | probable |
| `void ObjModel_SetColor(ObjModel *self, Color4 *color)` | `0x020befe4` | Fixe la couleur RVBA du modèle (+0x1C à +0x1F). | sûr |
| `void ObjModel_GetColor(Color4 *outColor, ObjModel *self)` | `0x020bf008` | Copie la couleur RVBA du modèle. Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_SetPosition(ObjModel *self, Vec3 *position)` | `0x020bf02c` | Fixe la position du modèle (+0x20, trois valeurs 16.16). | sûr |
| `void ObjModel_GetPosition(Vec3 *outPosition, ObjModel *self)` | `0x020bf048` | Copie la position du modèle. Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_SetRotation(ObjModel *self, Vec3 *rotation)` | `0x020bf064` | Fixe la rotation du modèle en degrés (+0x2C). | sûr |
| `void ObjModel_GetRotation(Vec3 *outRotation, ObjModel *self)` | `0x020bf080` | Copie la rotation du modèle. Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_SetScale(ObjModel *self, Vec3 *scale)` | `0x020bf09c` | Fixe l'échelle du modèle (+0x38). Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_GetScale(Vec3 *outScale, ObjModel *self)` | `0x020bf0b8` | Copie l'échelle du modèle. Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_SetFlag44(void *self, s8 enabled)` | `0x020bf0d4` | Écrit l'octet de drapeau +0x44 du modèle ; rôle exact inconnu. | à vérifier |
| `u8 ObjModel_GetFlag44(ObjModel *self)` | `0x020bf0dc` | Lit l'octet de drapeau +0x44 du modèle ; rôle exact inconnu. | à vérifier |
| `void ObjModel_SetFlag45(void *self, s8 enabled)` | `0x020bf0e4` | Écrit l'octet de drapeau +0x45 du modèle ; rôle exact inconnu. | à vérifier |
| `u8 ObjModel_GetFlag45(ObjModel *self)` | `0x020bf0ec` | Lit l'octet de drapeau +0x45 du modèle ; rôle exact inconnu. | à vérifier |
| `void ObjModel_SetOrientationMtx(ObjModel *self, Mtx33 *matrix)` | `0x020bf0f4` | Copie une matrice 3x3 dans +0x48 et active l'octet +0x46 (matrice imposée). | sûr |
| `void ObjModel_GetOrientationMtx(Mtx33 *outOrientationMtx, ObjModel *self)` | `0x020bf148` | Copie la matrice 3x3 (+0x48) du modèle. Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_Draw(ObjModel *self, GEngine *engine)` | `0x020bf258` | Dessine le modèle 3D : transformations, texture, interpolation des sommets et UV entre deux images, envoi au GX. | sûr |
| `void WavefrontObjData_CreateModel(s32 self)` | `0x020bf688` | Alloue 0x6C octets et construit un modèle 3D à partir de ces données OBJ. | sûr |
| `s32 WavefrontObjData_GetFirstFrame(WavefrontObjData *self)` | `0x020bf6ac` | Renvoie la première image de maillage ou 0 si vide. | sûr |
| `void *WavefrontObjData_GetNextFrame(FrameArray *obj, u8 *frame)` | `0x020bf6c0` | Renvoie l'image de maillage suivante (pas de 0x18), 0 pour la dernière. | sûr |
| `s32 WavefrontObjData_GetTotalDuration(ObjFrameList *list)` | `0x020bf714` | Somme des durées (+4) de toutes les images de maillage. | sûr |
| `void WavefrontObjData_Load(WavefrontObjData *self, s32 stream)` | `0x020bf754` | Lit le nombre d'images puis chacune (0x18 octets) depuis le flux. | sûr |
| `void ObjMeshFrame_Construct(ObjMeshFrame *self)` | `0x020bf874` | Constructeur d'une image de maillage : durée, nombre de faces et pointeurs à zéro (vtable 020ce398). | sûr |
| `void ObjMeshFrame_Destruct(void)` | `0x020bf89c` | Destructeur vide d'une image de maillage. Classe ObjMeshFrame du moteur 3D. | sûr |
| `void *WavefrontObjData_Destruct(WavefrontObjData *self)` | `0x020bf8b8` | Destructeur des données OBJ : détruit le tableau d'images. | sûr |
| `void *WavefrontObjData_DeleteDtor(WavefrontObjData *self)` | `0x020bf8e0` | Destructeur avec libération des données OBJ. Classe WavefrontObjData du moteur 3D. | sûr |
| `void ObjMeshFrame_Load(ObjMeshFrame *self, s32 stream)` | `0x020bf950` | Lit durée et nombre de triangles puis pointeurs sur positions, normales (probables) et UV (3 sommets par face). | sûr |
| `s32 ObjMeshFrame_DeleteDtor(s32 self)` | `0x020bf9c8` | Destructeur avec libération d'une image de maillage. Classe ObjMeshFrame du moteur 3D. | sûr |
| `SpriteModel *SpriteModel_Construct(SpriteModel *model, int data)` | `0x020bf9e0` | Constructeur d'un objet 3D à sprite NCE animé : charge ressources images et palettes, position, rotation, échelle. | probable |
| `void *SpriteModel_Destruct(SpriteModel *self)` | `0x020bfb5c` | Destructeur du modèle sprite : détruit le lecteur d'animation (+0x60) et l'objet +0x5C. | sûr |
| `void *SpriteModel_DeleteDtor(SpriteModel *self)` | `0x020bfba8` | Destructeur avec libération du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void *SpriteModel_DestructBase(SpriteModel *self)` | `0x020bfbfc` | Destructeur de base appelé par les classes dérivées du modèle sprite. | sûr |
| `void SpriteModel_SetColor(SpriteModel *model, Color4 *color)` | `0x020bfc6c` | Fixe la couleur RVBA (+0xC) et la transmet au lecteur d'animation. | sûr |
| `void SpriteModel_GetColor(Color4 *outColor, SpriteModel *model)` | `0x020bfca4` | Copie la couleur RVBA (+0xC). Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_SetPosition(SpriteModel *self, Vec3 *position)` | `0x020bfcc8` | Fixe la position (+0x10) du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_GetPosition(Vec3 *outPosition, SpriteModel *self)` | `0x020bfce4` | Copie la position du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_SetRotation(SpriteModel *self, Vec3 *rotation)` | `0x020bfd00` | Fixe la rotation (+0x1C) du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_GetRotation(Vec3 *outRotation, SpriteModel *self)` | `0x020bfd1c` | Copie la rotation du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_SetScale(SpriteModel *self, Vec3 *scale)` | `0x020bfd38` | Fixe l'échelle (+0x28) du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_GetScale(Vec3 *outScale, SpriteModel *self)` | `0x020bfd54` | Copie l'échelle du modèle sprite. Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_SetTranslucent(void *self, s8 translucent)` | `0x020bfd70` | Écrit le drapeau +0x34 qui change le mode de polygone (3 au lieu de 2). | probable |
| `u8 SpriteModel_IsTranslucent(SpriteModel *self)` | `0x020bfd78` | Lit le drapeau +0x34 de mode de polygone. | probable |
| `void SpriteModel_SetBillboard(void *self, s8 billboard)` | `0x020bfd80` | Écrit le drapeau +0x35 qui fait face à la caméra (matrice caméra appliquée). | probable |
| `u8 SpriteModel_IsBillboard(SpriteModel *self)` | `0x020bfd88` | Lit le drapeau +0x35 (sprite face caméra). Classe SpriteModel du moteur 3D. | probable |
| `void SpriteModel_SetOrientationMtx(SpriteModel *self, Mtx33 *matrix)` | `0x020bfd90` | Copie une matrice 3x3 (+0x38) et active le drapeau +0x36. | sûr |
| `void SpriteModel_GetOrientationMtx(Mtx33 *outOrientationMtx, SpriteModel *self)` | `0x020bfde4` | Copie la matrice 3x3 (+0x38). Classe SpriteModel du moteur 3D. | sûr |
| `void SpriteModel_Draw(SpriteModel *self, s32 engine)` | `0x020bfe94` | Dessine le sprite 3D : transformations, billboard optionnel, rotations, échelle puis dessin du lecteur d'animation. | sûr |
| `void NullModel_Draw(void)` | `0x020c4de8` | Modèle vide (vtable 020ce890) : ne dessine rien. | sûr |
| `void NullModel_Update(void)` | `0x020c4dec` | Modèle vide : aucune mise à jour. Classe NullModel du moteur 3D. | sûr |
| `s32 NullModel_GetAnimFrame(void)` | `0x020c4df0` | Modèle vide : image courante 0. Classe NullModel du moteur 3D. | probable |
| `s32 NullModel_GetAnimFrameCount(void)` | `0x020c4df8` | Modèle vide : nombre d'images 0. Classe NullModel du moteur 3D. | probable |
| `void NullModel_GetOrientationMtx(void)` | `0x020c4e00` | Modèle vide : renvoie la matrice identité. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_SetOrientationMtx(void)` | `0x020c4e0c` | Modèle vide : ignore la matrice. Classe NullModel du moteur 3D. | sûr |
| `s32 NullModel_IsBillboard(void)` | `0x020c4e10` | Modèle vide : renvoie 0 pour le mode face caméra. | sûr |
| `void NullModel_SetBillboard(void)` | `0x020c4e18` | Modèle vide : ignore le mode face caméra. | sûr |
| `s32 NullModel_IsTranslucent(void)` | `0x020c4e1c` | Modèle vide : renvoie 0 pour la translucidité. | probable |
| `void NullModel_SetTranslucent(void)` | `0x020c4e24` | Modèle vide : ignore la translucidité. Classe NullModel du moteur 3D. | probable |
| `void NullModel_GetScale(Vec3 *outScale)` | `0x020c4e28` | Modèle vide : échelle nulle. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_SetScale(void)` | `0x020c4e48` | Modèle vide : ignore l'échelle. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_GetRotation(Vec3 *outRotation)` | `0x020c4e4c` | Modèle vide : rotation nulle. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_SetRotation(void)` | `0x020c4e6c` | Modèle vide : ignore la rotation. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_GetPosition(Vec3 *outPosition)` | `0x020c4e70` | Modèle vide : position nulle. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_SetPosition(void)` | `0x020c4e90` | Modèle vide : ignore la position. Classe NullModel du moteur 3D. | sûr |
| `s32 NullModel_GetTextureAnim(void)` | `0x020c4e94` | Modèle vide : aucune animation de texture. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_SetTextureAnim(void)` | `0x020c4e9c` | Modèle vide : ignore l'animation de texture. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_GetColor(u8 *outColor)` | `0x020c4ea0` | Modèle vide : couleur noire opaque. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_SetColor(void)` | `0x020c4ebc` | Modèle vide : ignore la couleur. Classe NullModel du moteur 3D. | sûr |
| `void NullModel_Destruct(void)` | `0x020c4f48` | Destructeur vide du modèle vide. Classe NullModel du moteur 3D. | sûr |
| `s32 NullModel_DeleteDtor(s32 self)` | `0x020c4f4c` | Destructeur avec libération du modèle vide. Classe NullModel du moteur 3D. | sûr |
| `s32 SpriteModelProxy_DeleteDtor(s32 self)` | `0x020c574c` | Destructeur avec libération de l'adaptateur de modèle sprite. | probable |
| `void SpriteModelProxy_Draw(void *self, s32 engine)` | `0x020c5cb0` | Adaptateur (vtable 020cea68) : relaie le dessin au modèle sprite (+4). | sûr |
| `void SpriteModelProxy_Update(void *self)` | `0x020c5cc8` | Adaptateur : relaie la mise à jour d'animation au modèle sprite. | sûr |
| `void SpriteModelProxy_GetAnimFrame(void *self)` | `0x020c5ce0` | Adaptateur : relaie la lecture de l'image courante au modèle sprite. | probable |
| `void SpriteModelProxy_GetAnimFrameCount(void *self)` | `0x020c5cf8` | Adaptateur : relaie la lecture du nombre d'images au modèle sprite. | probable |
| `void SpriteModelProxy_GetOrientationMtx(void *outOrientationMtx, void *self)` | `0x020c5d10` | Adaptateur : relaie la lecture de la matrice d'orientation. | sûr |
| `void SpriteModelProxy_SetOrientationMtx(void *self, s32 matrix)` | `0x020c5d28` | Adaptateur : relaie l'écriture de la matrice d'orientation. | sûr |
| `void SpriteModelProxy_IsBillboard(void *self)` | `0x020c5d40` | Adaptateur : relaie la lecture du mode face caméra. | sûr |
| `void SpriteModelProxy_SetBillboard(void *self, s32 billboard)` | `0x020c5d58` | Adaptateur : relaie l'écriture du mode face caméra. | sûr |
| `void SpriteModelProxy_IsTranslucent(void *self)` | `0x020c5d70` | Adaptateur : relaie la lecture de la translucidité. | probable |
| `void SpriteModelProxy_SetTranslucent(void *self, s32 translucent)` | `0x020c5d88` | Adaptateur : relaie l'écriture de la translucidité. Classe SpriteModelProxy du moteur 3D. | probable |
| `void SpriteModelProxy_GetScale(void *outScale, void *self)` | `0x020c5da0` | Adaptateur : relaie la lecture de l'échelle. Classe SpriteModelProxy du moteur 3D. | sûr |
| `void SpriteModelProxy_SetScale(void *self, s32 scale)` | `0x020c5db8` | Adaptateur : relaie l'écriture de l'échelle. Classe SpriteModelProxy du moteur 3D. | sûr |
| `void SpriteModelProxy_GetRotation(void *outRotation, void *self)` | `0x020c5dd0` | Adaptateur : relaie la lecture de la rotation. | sûr |
| `void SpriteModelProxy_SetRotation(void *self, s32 rotation)` | `0x020c5de8` | Adaptateur : relaie l'écriture de la rotation. Classe SpriteModelProxy du moteur 3D. | sûr |
| `void SpriteModelProxy_GetPosition(void *outPosition, void *self)` | `0x020c5e00` | Adaptateur : relaie la lecture de la position. | sûr |
| `void SpriteModelProxy_SetPosition(void *self, s32 position)` | `0x020c5e18` | Adaptateur : relaie l'écriture de la position. Classe SpriteModelProxy du moteur 3D. | sûr |
| `s32 SpriteModelProxy_GetTextureAnim(void)` | `0x020c5e30` | Adaptateur : pas d'animation de texture pour un sprite, renvoie 0. | sûr |
| `void SpriteModelProxy_SetTextureAnim(void)` | `0x020c5e38` | Adaptateur : ignore l'animation de texture. Classe SpriteModelProxy du moteur 3D. | sûr |
| `void SpriteModelProxy_GetColor(void *outColor, void *self)` | `0x020c5e3c` | Adaptateur : relaie la lecture de la couleur. | sûr |
| `void SpriteModelProxy_SetColor(void *self, s32 color)` | `0x020c5e54` | Adaptateur : relaie l'écriture de la couleur. Classe SpriteModelProxy du moteur 3D. | sûr |
| `void NullSpriteModel_Draw(void)` | `0x020c5e6c` | Modèle sprite vide (vtable 020ceb28) : ne dessine rien. | sûr |
| `void NullSpriteModel_Update(void)` | `0x020c5e70` | Modèle sprite vide : aucune mise à jour. | sûr |
| `s32 NullSpriteModel_GetAnimFrame(void)` | `0x020c5e74` | Modèle sprite vide : image courante 0. Classe NullSpriteModel du moteur 3D. | probable |
| `s32 NullSpriteModel_GetAnimFrameCount(void)` | `0x020c5e7c` | Modèle sprite vide : nombre d'images 0. Classe NullSpriteModel du moteur 3D. | probable |
| `void NullSpriteModel_GetOrientationMtx(void)` | `0x020c5e84` | Modèle sprite vide : renvoie la matrice identité. | sûr |
| `void NullSpriteModel_SetOrientationMtx(void)` | `0x020c5e90` | Modèle sprite vide : ignore la matrice. Classe NullSpriteModel du moteur 3D. | sûr |
| `s32 NullSpriteModel_IsBillboard(void)` | `0x020c5e94` | Modèle sprite vide : renvoie 0 pour le mode face caméra. | sûr |
| `void NullSpriteModel_SetBillboard(void)` | `0x020c5e9c` | Modèle sprite vide : ignore le mode face caméra. | sûr |
| `void NullSpriteModel_GetScale(Vec3 *outScale)` | `0x020c5ea0` | Modèle sprite vide : échelle (1, 1, 1). | sûr |
| `void NullSpriteModel_SetScale(void)` | `0x020c5ec4` | Modèle sprite vide : ignore l'échelle. Classe NullSpriteModel du moteur 3D. | sûr |
| `void NullSpriteModel_GetRotation(Vec3 *outRotation)` | `0x020c5ec8` | Modèle sprite vide : rotation nulle. Classe NullSpriteModel du moteur 3D. | sûr |
| `void NullSpriteModel_SetRotation(void)` | `0x020c5ee8` | Modèle sprite vide : ignore la rotation. Classe NullSpriteModel du moteur 3D. | sûr |
| `void NullSpriteModel_GetPosition(Vec3 *outPosition)` | `0x020c5eec` | Modèle sprite vide : position nulle. Classe NullSpriteModel du moteur 3D. | sûr |
| `void NullSpriteModel_SetPosition(void)` | `0x020c5f0c` | Modèle sprite vide : ignore la position. Classe NullSpriteModel du moteur 3D. | sûr |
| `void NullSpriteModel_GetColor(u8 *outColor)` | `0x020c5f10` | Modèle sprite vide : renvoie le blanc opaque. | sûr |
| `void NullSpriteModel_SetColor(void)` | `0x020c5f28` | Modèle sprite vide : ignore la couleur. Classe NullSpriteModel du moteur 3D. | sûr |
| `s32 NullSpriteModel_IsTranslucent(void)` | `0x020c5f2c` | Modèle sprite vide : renvoie 0 pour la translucidité. | probable |
| `void NullSpriteModel_SetTranslucent(void)` | `0x020c5f34` | Modèle sprite vide : ignore la translucidité. Classe NullSpriteModel du moteur 3D. | probable |
| `s32 NullSpriteModel_Destruct(s32 self)` | `0x020c5f38` | Destructeur du modèle sprite vide (appelle le destructeur de base du sprite). | sûr |
| `s32 NullSpriteModel_DeleteDtor(s32 self)` | `0x020c5f4c` | Destructeur avec libération du modèle sprite vide. Classe NullSpriteModel du moteur 3D. | sûr |
| `void SpriteModelProxy_Destruct(void)` | `0x020c5f68` | Destructeur vide de l'adaptateur de modèle sprite. Classe SpriteModelProxy du moteur 3D. | probable |
| `s32 **CclPalette_Construct(s32 **self)` | `0x020c8fc4` | Constructeur d'un fichier de palettes 'ccl ' vide (vtable 020cf640). | sûr |
| `void CclPalette_Destruct(void)` | `0x020c8fe4` | Destructeur vide du fichier de palettes. Classe CclPalette du moteur 3D. | sûr |
| `s32 CclPalette_DeleteDtor(s32 self)` | `0x020c8fe8` | Destructeur avec libération du fichier de palettes. Classe CclPalette du moteur 3D. | sûr |
| `s32 CclPalette_Load(void *palette, void *file)` | `0x020c8ffc` | Vérifie l'étiquette 'ccl ' puis lit la section 'plt ' ; renvoie 1 si réussi. | sûr |
| `void CclPalette_Reset(CclPalette *self)` | `0x020c90a0` | Remet à zéro le nombre de palettes (+4) et le pointeur de couleurs (+8). | sûr |
| `s32 CclPalette_ParsePlt(CclPalette *self, u16 *section)` | `0x020c90b0` | Lit la section 'plt ' : nombre de palettes puis pointeur sur les couleurs. | sûr |
| `u16 CclPalette_GetCount(CclPalette *self)` | `0x020c90d0` | Renvoie le nombre de palettes (+4). Classe CclPalette du moteur 3D. | sûr |
| `s32 CclPalette_GetColors(CclPalette *self)` | `0x020c90d8` | Renvoie le pointeur sur les couleurs (+8). Classe CclPalette du moteur 3D. | sûr |
| `CclPaletteView_Construct` | `0x020c90e0` | Objet contenant un fichier de palettes (+4) : le construit puis charge arg1. | sûr |
| `s32 CclPaletteView_Destruct(s32 self)` | `0x020c911c` | Destructeur : détruit le fichier de palettes inclus. | sûr |
| `s32 CclPaletteView_DeleteDtor(s32 self)` | `0x020c9134` | Destructeur avec libération de l'objet palette. Classe CclPaletteView du moteur 3D. | sûr |
| `s32 CclPaletteView_DestructBase(s32 self)` | `0x020c9154` | Destructeur de base appelé par les classes dérivées de la vue de palettes. | sûr |
| `CclPaletteView_GetColorCount` | `0x020c916c` | Nombre total de couleurs : nombre de palettes fois 16. | sûr |
| `CclPaletteView_GetColors` | `0x020c9184` | Renvoie le pointeur sur les couleurs du fichier de palettes. | sûr |
| `CclPaletteView_GetColor` | `0x020c9198` | Renvoie la couleur 15 bits d'indice arg1. Classe CclPaletteView du moteur 3D. | sûr |
| `CclPaletteView_ForwardSlot3` | `0x020c91b8` | Relaie l'appel à la méthode +0xC du fichier de palettes inclus ; rôle exact inconnu. | à vérifier |
| `CclPaletteView_ForwardSlot4` | `0x020c91cc` | Relaie l'appel à la méthode +0x10 du fichier de palettes inclus ; rôle exact inconnu. | à vérifier |
| `CclPaletteView_GetPalette` | `0x020c91e0` | Renvoie l'adresse de la palette arg1 (32 octets par palette). | sûr |
| `PaletteSet *SpritePaletteSet_Load(PaletteSet *set)` | `0x020c9490` | Charge dans le cache toutes les palettes du fichier et les ajoute à la liste (+0x10 à +0x18). | probable |
| `SpritePaletteSet_FetchPalette` | `0x020c9594` | Cherche la palette 16 couleurs dans le cache partagé, la crée et l'enregistre si absente. | sûr |
| `void *SpritePaletteSet_Destruct(void *set)` | `0x020c9610` | Destructeur : libère chaque palette du cache puis la liste. | sûr |
| `u8 *SpritePaletteSet_DeleteDtor(u8 *set)` | `0x020c966c` | Destructeur avec libération de l'ensemble de palettes. Classe SpritePaletteSet du moteur 3D. | sûr |
| `void SpritePaletteSet_ReleasePalette(void *set, void *palette)` | `0x020c96d0` | Retire la palette du cache partagé et la détruit quand elle n'est plus utilisée. | sûr |
| `SpritePaletteSet_SetColor` | `0x020c9710` | Change la couleur arg1 (palette arg1/16, entrée arg1%16) à partir d'une valeur RVB. | sûr |
| `void SpritePaletteSet_Refresh(void **set)` | `0x020c976c` | Appelle la méthode +8 de l'objet ; probablement retransfert des palettes. | à vérifier |
| `void CclPaletteView_GetRgba(Color4 *outColor, s32 view, s32 colorIndex)` | `0x020c9780` | Convertit la couleur 15 bits arg2 en octets RVBA (alpha 255). | sûr |
| `void SpritePaletteSet_GetRgba(u8 *out, PaletteSet *set, s32 colorNo)` | `0x020c97e0` | Lit la couleur arg2 des palettes chargées et la renvoie en RVBA. | sûr |
| `s32 SpritePaletteSet_GetCount(void *set)` | `0x020c9860` | Renvoie le nombre de palettes chargées (+0x14). Classe SpritePaletteSet du moteur 3D. | sûr |
| `void *SpritePaletteSet_GetPalette(PaletteSet *set, u32 index)` | `0x020c9868` | Renvoie la palette d'indice arg1 de la liste (+0x18). | sûr |
| `void SpritePartList_Construct(SpritePartList *self)` | `0x020c9874` | Constructeur d'une liste de parties de forme de sprite vide (vtable 020cf730). | sûr |
| `void SpritePartList_Destruct(void)` | `0x020c988c` | Destructeur vide de la liste de parties de sprite. | sûr |
| `s32 SpritePartList_DeleteDtor(s32 self)` | `0x020c9890` | Destructeur avec libération de la liste de parties. | sûr |
| `s32 SpritePartList_SetData(SpritePartList *self, s32 data)` | `0x020c98a4` | Attache la liste à un bloc de données de forme (+4) et renvoie 1. | sûr |
| `u16 SpritePartList_GetCount(SpritePartList *self)` | `0x020c98b0` | Renvoie le nombre de parties de la forme (premier u16). | sûr |
| `s32 SpritePartList_GetPart(SpritePartList *self, s32 index)` | `0x020c98c4` | Renvoie l'adresse de la partie arg1 (entrées de 12 octets après 4 octets d'en-tête). | sûr |
| `Cell *SpriteCell_Construct(Cell *cell, ObjData *objData, s32 shapeNo)` | `0x020c98f4` | Construit l'image d'une forme de sprite : crée une texture pour chaque partie. | sûr |
| `Texture *SpriteCell_FetchTexture(void *unused, ObjData *objData, u8 *part)` | `0x020c9a8c` | Cherche la texture de la partie dans le cache, sinon la compose par tuiles 8x8 en 16 couleurs. | sûr |
| `Cell *SpriteCell_Destruct(Cell *cell)` | `0x020c9ba8` | Destructeur : libère chaque texture puis les sous-objets. | sûr |
| `u8 *SpriteCell_DeleteDtor(u8 *self)` | `0x020c9c0c` | Destructeur avec libération de l'image de sprite. Classe SpriteCell du moteur 3D. | sûr |
| `void SpriteCell_ReleaseTexture(void *cell, void *texture)` | `0x020c9c78` | Retire une texture du cache partagé et la détruit si plus utilisée. | sûr |
| `s32 SpriteCell_GetTextureCount(void *self)` | `0x020c9cb8` | Renvoie le nombre de textures de l'image (+0x34). | sûr |
| `s32 SpriteCell_GetTexture(Obj9cc0 *o, s32 i)` | `0x020c9cc0` | Renvoie la texture d'indice arg1 (+0x38). Classe SpriteCell du moteur 3D. | sûr |
| `SpriteCell_Draw` | `0x020c9ccc` | Dessine chaque partie en quad GX avec position, rotation, échelle, couleur, retournements et palette. | sûr |

### ov111

Carte du monde, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_TransformNodeTree(Model *model, s32 nodeNo, Mtx posMtx, Mtx dirMtx, s32 scale)` | `0x020e1c90` | Parcourt récursivement le squelette : translation, rotations, échelle, animation, puis charge les matrices d'os dans la pile géométrique. | sûr |
| `s32 WorldMap_TexFormatToGx(s32 format)` | `0x020e2098` | Convertit le code de format de texture du fichier modèle en format matériel DS (1 à 7). | sûr |
| `s32 WorldMap_TexSizeSToGx(s32 width)` | `0x020e20f0` | Convertit la largeur de texture (8 à 1024) en code matériel 0 à 7. | sûr |
| `s32 WorldMap_TexSizeTToGx(s32 height)` | `0x020e2148` | Convertit la hauteur de texture (8 à 1024) en code matériel 0 à 7 (jumelle de la largeur). | sûr |
| `s32 WorldMap_TexRepeatBits(s32 repeatS, s32 repeatT)` | `0x020e21a0` | Calcule les 2 bits de répétition de texture S et T. | sûr |
| `s32 WorldMap_TexFlipBits(s32 modeS, s32 modeT)` | `0x020e21c8` | Calcule les 2 bits de miroir de texture : valeur 2 = miroir en S et/ou T. | sûr |
| `void WorldMap_SetTexImageParam(Model *model, s32 texNo, s32 materialNo)` | `0x020e21f0` | Écrit le registre TEXIMAGE_PARAM (0x040004A8) pour la texture i du matériau j ; i=-1 désactive. | sûr |
| `void WorldMap_SetTexPaletteBase(Model *model, s32 texNo, s32 paletteNo)` | `0x020e22a4` | Écrit le registre de palette de texture 0x040004AC selon le format de la texture. | sûr |
| `void WorldMap_EmptyStub(void)` | `0x020e22f0` | Fonction vide appelée après le chargement des graphismes. | à vérifier |
| `s32 WorldMap_ApplyMaterial(u8 *model, s32 materialNo, u8 *actorModel, s32 polygonId)` | `0x020e22f4` | Envoie diffuse, ambiante, spéculaire, attributs de polygone (alpha depuis +0x2A) et texture du matériau idx ; renvoie 0 si invisible. | sûr |
| `void WorldMap_DrawNodeTree(Model *model, s32 nodeNo, s32 actorModel)` | `0x020e2418` | Dessine récursivement les maillages de chaque nœud via des listes de commandes GX en DMA. | sûr |
| `void WorldMap_DrawScene3D(void)` | `0x020e26c4` | Met à jour les acteurs (position, cap, flottement, fondu), la caméra et les trajets, puis dessine les 32 objets. | sûr |
