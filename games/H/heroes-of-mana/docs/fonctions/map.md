# Carte de bataille

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

La carte fait 40 × 40 cases. `case = (position + 0x50000) >> 14` et, dans l'autre sens, `position = (case << 14) - 0x4E000` (`ObjAZtoAreaAZ` (`0x0205aa5c`), `AreaAZtoObjAZ` (`0x0205aab8`)). Le terrain est à +0x2E0 de l'état de bataille (bit 24 = eau, bit 26 = bloqué), le brouillard à +0x540, le numéro de carte à +0x258. La table des cartes est `gMapTable`.

### Pour un mod

```lua
-- carte toujours éclairée
nds.on_frame(function()
	local etat = nds.read32(0x02051548)
	if etat >= 0x02000000 and etat < 0x02400000 then
		nds.write32(etat + 0x30, bit32.band(nds.read32(etat + 0x30), bit32.bnot(2)))
	end
end)
```

- **Savoir si une case est praticable** : `CheckCanIsTherePos` (`0x02065604`) (type d'unité, x, y).
- **Hauteur du terrain** : `GetTakasaXZ` (`0x02058488`), `GetHighPlace` (`0x0205c448`).
- **Lever le brouillard** : effacez le bit 1 du mot à +0x30 de l'état ; `CheckAreaMapMaskDot` (`0x02079668`) répond alors toujours « visible ». `checkCanSeeUnitByUser` (`0x0206cd38`) décide si une unité est montrée au joueur.
- **Ajouter un décor** : `AddMap_Objects` (`0x0206e7f0`) ; **en retirer un** : `DeleteMap_ObjectOneByIDandOpt` (`0x0206e1bc`).

## Toutes les fonctions

47 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov118](#ov118).

### ov000

Jeu, toujours chargé, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ReadAreaMapSiteMask(void)` | `0x02046f78` | Recharge le masque des sites de la carte de zone (skana 5/9/0) dans l'état de bataille +0x4F8. | probable, original |

### ov003

Bataille, 45 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 GetTakasaXZ(u32 mask, int x, int y)` | `0x02058488` | Renvoie la hauteur de la case (arg1, arg2) pour le niveau choisi par le masque arg0, via la table de couches à 0x2E0. | sûr, original |
| `void ObjAZtoAreaAZ(s32 *a, s32 *b)` | `0x0205aa5c` | Convertit une position monde (x, z en fx32) en numéro de case : (v + 0x50000) / 0x4000. | sûr, original |
| `void AreaAZtoObjAZ(int *a, int *b)` | `0x0205aab8` | Convertit un numéro de case en position monde : (case &lt;&lt; 14) - 0x4E000. | sûr, original |
| `int checkBoxIn(int a, int b)` | `0x0205ab04` | Renvoie 1 si la position monde est proche du centre d'une case (sous-position 3 ou 4 sur 8). | sûr, original |
| `void SetNowDownId_a2(s8 x, s32 y, Unit *unit)` | `0x0205ab90` | Met à jour la case courante d'une unité et son masque de niveaux ; les gros types 3 et 5 passent par GetCanThroughKai. | probable, original |
| `s32 SetNowDownId_a(s32 x, s32 y, s32 mask)` | `0x0205ac38` | Renvoie les bits de niveaux praticables de la case (a, b), filtrés par le masque arg2 (table 0x2E0, 40 cases de large). | sûr, original |
| `int SetNowDownId_i2(int x, int y, Unit *unit)` | `0x0205ac98` | Calcule le masque de niveaux d'une unité sur la case (a, b), sans le bit 0 sauf pour les types 3 et 5. | sûr, original |
| `u32 SetNowDownId_i(s32 x, s32 y, u32 mask)` | `0x0205acec` | Étend le masque arg2 aux niveaux de hauteur contigus de la case et renvoie les niveaux voisins accessibles. | sûr, original |
| `void SetTableUnitThere(Unit *self, u8 *tbl)` | `0x0205b8c8` | Marque à 1 dans une grille 40x40 les cases occupées par les autres unités. | sûr, original |
| `void SetWaterCantEnter(void)` | `0x0205bcdc` | Marque impraticables (0xFFFFFF) dans la grille 0x2D8 toutes les cases d'eau (bit 24 de la table 0x2E0). | sûr, original |
| `void SetObjBitMap(u32 *grid, s32 x0, s32 y0, s32 x1, s32 y1)` | `0x0205bd78` | Remplit la grille de collision 40x40 : cases interdites et occupation des unités, sauf les deux cases (x0,y0) et (x1,y1). | sûr, original |
| `s32 GetHighPlace(s32 x, s32 y)` | `0x0205c448` | Renvoie la plus grande hauteur parmi les niveaux de la case (x, y) ; 0 si hors de la carte 40x40. | sûr, original |
| `s32 SetUpOneMapObjByFirstPos(s32 unitNo, Unit *unit, MapObjPlacement *placement, s32 patternSet, s32 statusNo, s32 maxHp)` | `0x0206023c` | Crée un objet de carte (décor destructible, entrée de 0x34 octets) avec motif, palette, PV et position. | sûr, original |
| `s32 *MakeBlankPosWork(s32 x, s32 y)` | `0x02063234` | Construit une grille 11x11 des cases libres et accessibles autour de (x, y) ; à libérer avec OS_FreeToHeap. | sûr, original |
| `s32 GetBlankPos(s32 *grid, s32 *ox, s32 *oy)` | `0x020636d0` | Parcourt en spirale la grille 11x11 et renvoie la première case libre (arg1, arg2) ; 0 si aucune. | sûr, original |
| `u8 *GetCanIsThereBoard(s32 moveType)` | `0x02065404` | Construit une grille 40x40 des cases interdites (1) selon le type de déplacement arg0 (volant, terrestre, aquatique). | sûr, original |
| `s32 CheckCanIsTherePos(u32 unitType, s32 x, s32 y)` | `0x02065604` | Renvoie 1 si une unité de type arg0 peut se trouver sur la case (x, y) : bits 0 (eau/vide), 24 et 26 de la table. | sûr, original |
| `u8 *covertVCtoPlane1bit(u32 *src)` | `0x02068e00` | Convertit une image de minimap (VRAM 4 bits) en plan 1 bit de 0x1800 octets. | sûr, original |
| `s32 MakeOnePlane1bit(void)` | `0x02068ea8` | Alloue un plan 1 bit vide (0x1800 octets) pour la minimap. | sûr, original |
| `void convertPlane1bitToFULL(s32 plane)` | `0x02068f00` | Remplit un plan de masque de minimap avec 0xFFFF (tout visible). | sûr, original |
| `void convertPlane1bitToVC(u32 *dst, u8 *src)` | `0x02068f34` | Réécrit un plan 1 bit en pixels 4 bits (valeur 2) dans l'image de minimap. | sûr, original |
| `s32 checkCanSeeUnitByUser(u8 *unit)` | `0x0206cd38` | Renvoie 1 si l'unité est visible par le joueur (brouillard de la minimap, types 13 et 14 spéciaux). | sûr, original |
| `void InitializeMap_Object(void)` | `0x0206e110` | Libère tous les objets de carte chaînés à l'offset +0x2F0 de l'état de bataille et remet la tête de liste à zéro. | sûr, original |
| `void ReleaseMap_ObjectAll(KageObj *object)` | `0x0206e154` | Libère récursivement la liste d'objets de carte à partir de arg0 (suivant à +0xF0) : ressources graphiques puis mémoire. | sûr, original |
| `void DeleteMap_ObjectOneByIDandOpt(void *id, void *option)` | `0x0206e1bc` | Supprime l'objet de carte dont l'identifiant (+0xCC) vaut arg0 et l'option (+0xCE) vaut arg1. | sûr, original |
| `void DeleteMap_ObjectOneByIDandOptSub(KageObj **link, u32 id, u32 opt)` | `0x0206e1f8` | Parcourt la liste arg0 (suivant +0xF0), retire et libère le premier objet avec identifiant arg1 (+0xCC) et option arg2 (+0xCE). | sûr, original |
| `Unit *AddMap_Objects(MapObjectDef *def, int cellX, int cellZ)` | `0x0206e7f0` | Crée un objet de carte (0x110 octets) depuis la fiche arg0 (type, motif, animation, x, hauteur, y ; 0x7FFF = sol), id arg1/arg2 ; table 020ad768. | sûr, original |
| `s32 GetNextId(s32 cur, s32 x, s32 y, s32 dx, s32 dy, s32 n)` | `0x02073820` | Suit arg5 cases dans la direction (arg3,arg4) en filtrant le masque de niveaux de la grille (+0x2E0) ; retourne le masque d'arrivée. | probable, original |
| `void SetMapCanThere(void)` | `0x02075644` | Parcourt la grille 40x40 et calcule les limites jouables (min/max X et Y) à +0x1D4 à +0x1DA. | sûr, original |
| `void SetTEST_Model(void)` | `0x020762b0` | Charge la carte +0x258 : modèle du terrain, décors et objets (table 020ad4c4, pas 0x10), copie la grille et la lumière. | sûr, original |
| `void ChangeKyotenNo(s32 areaNo)` | `0x02076cc8` | Change la zone ou base courante (+0x258), puis recentre la caméra sur le chef du joueur ou réinitialise les messages. | sûr, original |
| `void SiteStockMaskMap(void)` | `0x02077b7c` | Sauvegarde en mémoire compressée le brouillard de la mini-carte (VRAM 0x6208000) et le masque de visibilité (+0x540). | sûr, original |
| `void SiteRestoreMaskMap(void)` | `0x02077c04` | Restaure le brouillard de la mini-carte et le masque de visibilité sauvegardés, puis libère les tampons. | sûr, original |
| `void ClearAreaMapMaskForEnemy(void)` | `0x020791e8` | Efface le masque des cases visibles (0x140 octets à +0x540), donc cache tous les ennemis. | sûr, original |
| `void SetAreaMapMaskForEnemy(s32 x, s32 z, s32 radius)` | `0x02079224` | Rend visible un carré de cases autour de (arg0,arg1), rayon arg2 (7 max), dans le masque +0x540 sur grille 40x40. | sûr, original |
| `void SetAreaMapMaskDot(s32 x, s32 y, s32 radius)` | `0x020792f0` | Dissipe le brouillard de la mini-carte autour du pixel (arg0,arg1) avec une forme de rayon arg2 (7 max). | sûr, original |
| `s32 CheckAreaMapMaskDot(s32 x, s32 y)` | `0x02079668` | Retourne 0 si le pixel (arg0,arg1) de la mini-carte est sous le brouillard, 1 s'il est visible ou brouillard désactivé. | sûr, original |
| `s32 CheckAreaMapMaskForEnemy(s32 x, s32 y)` | `0x02079738` | Retourne 1 si la case (arg0,arg1) est visible dans le masque +0x540, ou si le brouillard est désactivé (+0x20 bit 7). | sûr, original |
| `u32 GetID_takasa(s32 x, s32 y, u32 mask)` | `0x02096c2c` | Renvoie l'identifiant de niveau de la case (arg0, arg1) correspondant au masque de hauteur arg2, sinon 0. | sûr, original |
| `void CountGaiaFind(void)` | `0x0209b818` | Compte les objets de carte de type 5 découverts par le camp du joueur (probablement gisements de Gaia). | probable, original |
| `void CountTrentFind(void)` | `0x0209b858` | Compte les objets de carte de type 6 découverts par le camp du joueur (probablement des Trents). | probable, original |
| `s32 GetMapSitePer(void)` | `0x0209d14c` | Renvoie le pourcentage (0 à 100) de la carte 40x40 explorée par le joueur. | sûr, original |
| `void SetResultMapReferenceRate(int a)` | `0x0209eb6c` | Enregistre le pourcentage de carte explorée dans les données de résultat. | sûr, original |
| `void InitializeSiteOfAreaMap(s32 areaMap)` | `0x0209f918` | Réinitialise le brouillard d'exploration de la mini-carte (arg0). | sûr, original |
| `void PutAreaMapUP_LCD(s32 unused)` | `0x0209fb08` | Transfère la mini-carte sur l'écran du moteur B. | sûr, original |

### ov118

Histoire (chapitres), 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_LoadWorldMap(s32 mapNo)` | `0x020e1978` | Décompresse /data/wmap.dat sur l'écran secondaire ; arg0 choisit entre deux tilemaps de premier plan. | sûr |
