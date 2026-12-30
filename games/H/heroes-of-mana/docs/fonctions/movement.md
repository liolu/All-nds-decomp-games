# Déplacements et chemins

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Un ordre du joueur passe par `objSetDistanceForOrder` (`0x0205ada8`), qui l'envoie aussi à l'autre console en partie à plusieurs, puis `objSetDistance` (`0x0205b00c`) calcule le chemin et fait partir l'unité. Le chemin (« kiseki ») vient de `GetKisekiTable` (`0x02061d30`) : `OnStartcul2` (`0x02093354`) au sol, `OnStartFly` (`0x02094728`) en vol, `OnStartcul4onlyWater` sur l'eau.

### Pour un mod

- **Envoyer une unité quelque part** : `SetDestination` (`0x020665b8`) (unité, x, y en cases) ; avec case occupée gérée : `SetToGoThere` (`0x0209193c`).
- **Vérifier avant** : `GetCanMoveDisPos` (`0x02065724`) rend la case accessible la plus proche.
- Les recherches de chemin coûtent cher : n'en lancez pas pour toutes les unités à chaque image.

## Toutes les fonctions

51 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov109](#ov109), [ov111](#ov111).

### ov003

Bataille, 45 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SetNextKisekiPointAndDire(Unit *unit)` | `0x020558ec` | Fait avancer l'unité au point suivant de sa trajectoire (cases 0x4000, origine -0x4E000), gère ancrage, obstacle et direction. | probable, original |
| `void changeDireForMove(Unit *unit, s32 dx, s32 dz)` | `0x02055b4c` | Calcule la direction voulue d'après le déplacement (arg1, arg2) et lance la marche ou la rotation préalable de l'unité. | sûr, original |
| `u8 GetDirectionByAddXZ(s32 dx, s32 dz)` | `0x02055be0` | Renvoie la direction (0 à 7) correspondant aux signes de dx et dz, via la table sDirectionTable. | sûr, original |
| `s32 SetObjsY2(Unit *obj)` | `0x0205810c` | Calcule la hauteur (fx32) d'une unité au sol sur la carte 40x40 (table 0x2E0), avec interpolation entre deux cases. | sûr, original |
| `s32 SetObjsY2forFly(Unit *obj)` | `0x02058524` | Calcule la hauteur d'une unité volante avec interpolation, puis la surélève (champ fly, +0x800 par cran) si d'autres unités partagent la case. | sûr, original |
| `int objSetDistanceForOrder(u8 *obj, int x, int z)` | `0x0205ada8` | Ordre de déplacement du joueur : envoyé à l'autre console en partie sans fil, sinon appliqué par MoveSetOneUnit vers la case (x, z). | sûr, original |
| `void MoveSetOneUnit(Unit *unit, s32 x, s32 z)` | `0x0205ae4c` | Donne à une unité la destination (x, z) après vérification, lève l'ancre du vaisseau et enregistre l'intention. | sûr, original |
| `s32 objSetDistance(Unit *unit, s32 x, s32 z)` | `0x0205b00c` | Calcule le chemin de l'unité vers la case (x, z) et la fait partir (chemin en 0xC4, longueur 0xC8, état 0x14) ; renvoie 1 si succès. | sûr, original |
| `s32 objSetDistanceForFly(Unit *unit, s32 destX, s32 destY)` | `0x0205b4b8` | Variante volante : chemin direct par OnStartFly vers la case (x, z), puis départ ; renvoie 0 si impossible. | sûr, original |
| `s32 setBlankPos(Unit *unit, s32 *cellX, s32 *cellY, s32 destX, s32 destY)` | `0x0205b62c` | Cherche en spirale (25 cases) une case libre et accessible autour de (*px, *py) et l'écrit dans ces pointeurs ; renvoie 1 si trouvée. | sûr, original |
| `s32 ChangeDireOneByOne(TurningObj *unit)` | `0x0205f560` | Tourne l'unité d'un cran (8 directions, toutes les 8 images) vers la direction visée ; renvoie 1 quand elle est atteinte. | sûr, original |
| `s32 GetKisekiTable(s32 moveType, s32 startX, s32 startY, s32 destX, s32 destY, s32 levelMask)` | `0x02061d30` | Calcule le chemin (kiseki) selon le type de déplacement arg0 : 1 volant, 2, 3 ninja, 5 aquatique, sinon terrestre. | sûr, original |
| `void objSetDistanceForOrderForSelObj(s32 x, s32 z)` | `0x020652bc` | Envoie l'ordre de déplacement vers la case (x, z) à toutes les unités sélectionnées du joueur. | sûr, original |
| `s32 GetCanMoveDisPos(Unit *unit, s32 *px, s32 *py, s32 *out, u32 mode)` | `0x02065724` | Cherche autour de la cible (rayon 20) la case accessible la plus proche et calcule le chemin ; renvoie le chemin. | sûr, original |
| `void SetDestination(Unit *unit, u8 x, u8 y)` | `0x020665b8` | Écrit la destination (arg1, arg2) dans 0x66/0x67 et lance le déplacement avec SetObjGo. | sûr, original |
| `s32 SetObjGo(Unit *unit)` | `0x020665e4` | Calcule le chemin vers la destination déjà notée et démarre la marche (état 5) ; renvoie 1 si possible. | sûr, original |
| `s32 GetNearDestination(s8 *unit, s32 *outX, s32 *outZ)` | `0x020667bc` | Cherche une case libre près de la destination de l'unité, la renvoie dans arg1/arg2 ; 0 si aucune. | sûr, original |
| `s32 checkCanMoveTo(Unit *unit)` | `0x0206cf64` | Teste la case suivante du chemin ; renvoie l'index de l'unité bloquante ou -1 si le passage est libre. | sûr, original |
| `int GetGridKazuFromKiseki(unsigned char *a, int n, int px, int py)` | `0x020735d0` | Retourne la longueur en cases (distance de Manhattan) du trajet arg0 de arg1 points, à partir de la case (arg2,arg3). | sûr, original |
| `void PutKisekiRoadIn3D(u8 *path, s32 pointCount, s32 x, s32 y)` | `0x020738d8` | Affiche le trajet prévu arg0 (arg1 points, départ arg2,arg3) par des flèches animées espacées de 8 cases. | sûr, original |
| `void putKisekiToDistance(void)` | `0x02084d48` | Affiche le trajet de l'unité choisie (+0x1A8) ; en multijoueur enfant, le recalcule avec GetKisekiTable. | sûr, original |
| `s32 GetObj2ObjDire(Unit *unit, Unit *target)` | `0x020908e8` | Renvoie la direction (0 à 7) de l'unité arg0 vers arg1, ou -1 si la cible est absente ou morte. | sûr, original |
| `s32 SetToGoThere(Unit *o, s32 x, s32 y)` | `0x0209193c` | Fait marcher l'unité arg0 vers la case (arg1, arg2), gère case occupée et ancrage ; renvoie 1 si déjà arrivée. | sûr, original |
| `s32 GetDisPos(Unit *unit, s32 *destX, s32 *destY)` | `0x02093174` | Donne la case de destination (arg1, arg2) correspondant à l'ordre courant d'une unité ; renvoie 0 s'il n'y en a pas. | sûr, original |
| `void *OnStartcul2(s32 startX, s32 startY, s32 x, s32 y, s32 boxParam, s32 searchFlag)` | `0x02093354` | Recherche de chemin par rectangles sur la carte 40x40 entre deux cases ; renvoie la liste allouée des points du trajet. | sûr, original |
| `s32 changeKiseki2short(RoutePoint *points, s32 count)` | `0x02093a54` | Simplifie un trajet de arg1 points (arg0) en retirant les points alignés ; renvoie le nouveau nombre. | sûr, original |
| `void CheckOneLine(PathNode *node, s32 outNode, s32 nodeNo)` | `0x02093b9c` | Recherche de chemin : prolonge un rectangle dégénéré (une ligne) dans sa direction de progression. | probable, original |
| `void CheckBoxAround(PathNode *node, s32 outNode, s32 parentNo)` | `0x02093ce4` | Recherche de chemin : explore les quatre côtés d'un rectangle libre pour ajouter les rectangles voisins. | sûr, original |
| `PathNode *CheckOneYOKOline(u16 direction, PathNode *node, s32 x, s32 y, s32 length, u16 parentNo, u32 mask)` | `0x02093e48` | Balaie une ligne horizontale de cases et ajoute à la file les segments praticables non encore visités. | sûr, original |
| `PathNode *CheckOneTATEline(u16 direction, PathNode *node, s32 x, s32 startY, s32 length, u16 parentNo, u32 mask)` | `0x02094054` | Balaie une ligne verticale de cases et ajoute à la file les segments praticables non encore visités. | sûr, original |
| `s32 GetBoxSize(PathNode *node, s32 px, s32 py)` | `0x02094258` | Recherche de chemin : agrandit un rectangle tant que les cases sont libres et identiques ; renvoie 1 s'il contient le but. | sûr, original |
| `void *OnStartFly(s32 startX, s32 startY, s32 x, s32 y)` | `0x02094728` | Recherche de chemin pour unités volantes entre deux cases de la carte 40x40 ; renvoie la liste des points de passage. | sûr, original |
| `void CheckOneLine4fly(PathNode *node, s32 outNode, s32 parentNo)` | `0x02094dfc` | Variante volante : prolonge un rectangle réduit à une ligne dans sa direction de progression. | probable, original |
| `void CheckBoxAround4fly(PathNode *node, s32 outNode, s32 parentNo)` | `0x02094f08` | Variante volante : explore les quatre côtés d'un rectangle pour ajouter les rectangles voisins. | sûr, original |
| `Line *CheckOneYOKOline4fly(u16 type, Line *out, s32 x, s32 y, s32 len, u16 col)` | `0x0209504c` | Variante volante : ajoute les segments horizontaux non visités d'une ligne de cases à la file. | sûr, original |
| `PathNode *CheckOneTATEline4fly(u16 direction, PathNode *node, s32 x, s32 startY, s32 length, u16 parentNo)` | `0x02095168` | Variante volante : ajoute les segments verticaux non visités d'une colonne de cases à la file. | sûr, original |
| `s32 GetBoxSize4fly(PathNode *node, int px, int py)` | `0x0209528c` | Variante volante : agrandit un rectangle de cases libres et renvoie 1 s'il contient la destination. | sûr, original |
| `void *OnStartcul2ninja(s32 startX, s32 startY, s32 destX, s32 destY, s32 levelMask)` | `0x0209563c` | Recherche de chemin avec franchissement de niveaux de hauteur (bit 0x1000000) ; renvoie la liste des points. | sûr, original |
| `void CheckOneLineNinja(PathNode *node, s32 outNode, s32 nodeNo)` | `0x02095dd4` | Variante avec hauteurs : prolonge un rectangle réduit à une ligne dans sa direction. | probable, original |
| `void CheckBoxAroundNinja(PathNode *node, s32 outNode, s32 parentNo)` | `0x02095f3c` | Variante avec hauteurs : explore les quatre côtés d'un rectangle pour ajouter les voisins accessibles. | sûr, original |
| `PathNode *CheckOneYOKOlineNinja(u16 direction, PathNode *node, s32 x, s32 y, s32 dx, s32 dy, s32 length, u16 parentNo, u32 mask)` | `0x020960e0` | Variante avec hauteurs : ajoute les segments horizontaux accessibles depuis le niveau voisin. | sûr, original |
| `PathNode *CheckOneTATElineNinja(u16 direction, PathNode *node, s32 x, s32 startY, s32 dx, s32 dy, s32 length, u16 parentNo, u32 mask)` | `0x02096330` | Variante avec hauteurs : ajoute les segments verticaux accessibles depuis le niveau voisin. | sûr, original |
| `s32 GetBoxSizeNinja(PathNode *node, s32 px, s32 py)` | `0x02096588` | Variante avec hauteurs : agrandit un rectangle de même terrain et même niveau ; renvoie 1 s'il contient le but. | sûr, original |
| `s32 GetCanThroughKai(s32 x, s32 y, s32 mask, s32 sx, s32 sy)` | `0x02096cac` | Teste le passage entre deux cases selon leurs niveaux et l'écart de hauteur ; renvoie le bit du niveau accessible, sinon 0. | sûr, original |
| `void *OnStartcul4onlyWater(s32 startX, s32 startY, s32 destX, s32 destY, s32 levelMask)` | `0x02096e1c` | Recherche de chemin limitée aux cases marquées 0x1000000 (eau) ; renvoie la liste des points de passage. | sûr, original |

### ov109

Intérieur du vaisseau, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void MoveUnitAllInShip(void)` | `0x020e580c` | Anime les unités sorties des bâtiments : marche vers le centre (300 unités de temps), arrêt, puis disparition avec effet. | sûr, original |

### ov111

Carte du monde, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_Op42_WaitActorPath(void)` | `0x020e7284` | Opcode 0x42 : attend la fin du trajet de la route donnée. | sûr |
| `void WorldMap_Op34_PathControl(void)` | `0x020e72f0` | Opcode 0x34 : 0 vide la route, 1 calcule la spline, 2 la démarre à la position et au cap de l'acteur. | sûr |
| `void WorldMap_Op33_AddPathPoint(void)` | `0x020e74e4` | Opcode 0x33 : ajoute un point de passage à une route d'acteur. | sûr |
| `void WorldMap_Op35_StartActorPath(void)` | `0x020e75bc` | Opcode 0x35 : fait suivre une route par un acteur pendant une durée. | sûr |
| `void WorldMap_UpdateActorPaths(void)` | `0x020e994c` | Déplace les acteurs le long de leurs splines (6 routes) jusqu'au dernier point. | sûr |
