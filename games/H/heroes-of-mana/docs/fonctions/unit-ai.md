# Intelligence artificielle des unités

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Chaque unité a un numéro de **logique**. `ReadUnitLogic` (`0x020768c0`) charge `ov107` (histoire, événements sous 50) ou `ov108` (combats libres et événements 50 et plus). Une logique est une ligne de 5 adresses de fonctions (0x14 octets) dans la table `0x020e0df0` (`ov107`, 90 logiques) ou `0x020da3f0` (`ov108`, 28) :

| Partie du nom | Quand |
| --- | --- |
| `UnitLogic_ThinkNN_...` | décision régulière |
| `UnitLogic_OnHit...` | l'unité est touchée |
| `UnitLogic_OnNear...` | un ennemi est proche |
| `UnitLogic_OnBlocked...` | le chemin est bloqué |
| `UnitLogic_Skill...` | choix de la technique |

`UnitLogicB_` désigne `ov108`. Le camp ennemi (construction, production) suit en plus une fiche de 0x38 octets à `état+0x100[camp]`.

### Pour un mod

- **Ennemis plus durs** : `GetGameLevelMode` (`0x0209fb2c`) rend la difficulté (0 normale, 1 l'autre) ; les fonctions `Skill` décident de la chance d'utiliser la technique spéciale.
- **IA de construction d'un camp** : `SetLogicParaNoForShipIn` (`0x0209d3a8`) choisit son réglage. **Donner un ordre à une unité depuis un scénario** : `ObjSet` (`0x0209bca4`).
- `ov107` et `ov108` occupent les mêmes adresses : avec une accroche, vérifiez que vous visez le bon (voir [Les overlays](README.md#adresses-et-overlays)).

## Toutes les fonctions

347 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov007](#ov007), [ov009](#ov009), [ov010](#ov010), [ov014](#ov014), [ov015](#ov015), [ov016](#ov016), [ov017](#ov017), [ov018](#ov018), [ov019](#ov019), [ov020](#ov020), [ov021](#ov021), [ov022](#ov022), [ov023](#ov023), [ov024](#ov024), [ov025](#ov025), [ov026](#ov026), [ov027](#ov027), [ov028](#ov028), [ov030](#ov030), [ov057](#ov057), [ov058](#ov058), [ov060](#ov060), [ov061](#ov061), [ov062](#ov062), [ov064](#ov064), [ov065](#ov065), [ov068](#ov068), [ov069](#ov069), [ov075](#ov075), [ov077](#ov077), [ov078](#ov078), [ov081](#ov081), [ov082](#ov082), [ov083](#ov083), [ov084](#ov084), [ov085](#ov085), [ov088](#ov088), [ov107](#ov107), [ov108](#ov108).

### ov003

Bataille, 65 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void changeMoveAction(Unit *unit)` | `0x0205a6a0` | Décide l'action suivante d'une unité selon son ordre (5 attente, 2 attaque, 3 déplacement vers la cible) après un dégât ou une arrivée. | probable, original |
| `void setConsiderTypeByXZ(Unit *unit, s8 x, s8 z)` | `0x0205af4c` | Enregistre l'ordre de l'unité : 0xCC = 1 (aller en case) ou 2 (cibler l'unité présente), 0xCE et 0xCF = case. | sûr, original |
| `void SetConsiderFromData(void *o, int mode, int x, int y)` | `0x02060acc` | Définit l'ordre initial (arg1 : 0 rien, 1 aller en case arg2/arg3, 2 ancrer le vaisseau) dans 0xCC à 0xCF. | sûr, original |
| `void SetObjActionToNONE(void *p)` | `0x02062d5c` | Annule l'action en cours d'une unité (état 0x14 à 0, champ 0x3C à 0). | sûr, original |
| `void ClearCarisumaMap(void)` | `0x02065c78` | Efface les deux grilles d'aura des héros (0x508 et 0x50C, 40x40 mots). | sûr, original |
| `void SetCarisumaMap(s32 x, s32 y, u32 val, s32 r, s32 flag)` | `0x02065ccc` | Ajoute le bit d'aura arg2 autour de la case (x, y) dans un carré de rayon arg3 ; arg4 choisit la grille du camp. | sûr, original |
| `s32 SetCarisumaMapAllObj(s32 unused)` | `0x02065d98` | Fait rayonner l'aura de chaque héros (rayon 5 type 5, rayon 1 type 7) sur les grilles. | sûr, original |
| `u32 GetCarisumaMap(s32 x, s32 y, s32 sel)` | `0x02065ef4` | Lit les effets d'aura reçus sur la case (x, y) pour le camp arg2 (bit 0x10 pris de l'autre grille). | sûr, original |
| `s32 SetCarisumaEffect4Obj(s32 unused)` | `0x02065fa0` | Écrit dans chaque unité (0xE0) les effets d'aura reçus selon sa catégorie (masques 0x9DF, 0x11BF, 0x439F, 0x259F). | sûr, original |
| `s32 IsItEnemy(Unit *unit, s32 idx)` | `0x02066424` | Renvoie 1 si l'unité d'index arg1 est ennemie de arg0 (les hooks prennent le camp du vaisseau). | sûr, original |
| `void GetObjNoInDestination(s8 *o)` | `0x0206658c` | Renvoie l'index de l'unité située sur la case de destination (0x66, 0x67) de arg0, sinon -1. | sûr, original |
| `void SetObjWaitAndGo(Unit *unit, s32 frames)` | `0x02066728` | Fait attendre l'unité arg1 images avant de reprendre (état 5, compteur 0x2E). | sûr, original |
| `s32 CanIUseSPwaza(Unit *unit)` | `0x02066cbc` | Décide au hasard si l'unité peut lancer son pouvoir spécial (charges en 0x16, bits d'aura 0xE0). | sûr, original |
| `void SetOrderUnit(void *unit)` | `0x02066d7c` | Sauvegarde l'ordre courant (0xCC, 4 octets) dans 0xD0. | sûr, original |
| `void ReOrderOrderUnit(Unit *unit)` | `0x02066db0` | Rétablit l'ordre sauvegardé ; un type 7 retourne au vaisseau ou relance la récolte. | sûr, original |
| `void GetUnitNoFromOrder(void *order)` | `0x020682d4` | Renvoie l'index de l'unité visée par l'ordre sauvegardé (0xD0). | sûr, original |
| `s32 GetUnitNoFromConsider(s32 camp, s8 *order)` | `0x020682fc` | Convertit un ordre (code, unité ou case) en index d'unité cible ; -1 si aucune ou morte. | sûr, original |
| `s32 distanceForRecover(s32 healerNo, Unit *target)` | `0x02068624` | Renvoie 1 si l'unité arg1 est à portée de soin de l'unité arg0 (5 cases type 4, 3 cases type 7). | sûr, original |
| `void UnitConsiderContinue(s32 idx)` | `0x02068ab0` | Restaure l'ordre, les bonus, la position verticale et les altérations d'une unité recréée. | sûr, original |
| `s32 DecideBuildHouse(Nation *nation, FacilityList *list)` | `0x02069838` | IA : tire au sort, avec les pondérations du camp (fiche 0x100, octets 9+), le bâtiment à construire parmi la liste ; 9 = aucun. | sûr, original |
| `s32 DecideMakeUnitType(Nation *nation, UnitList *unitList)` | `0x02069e7c` | IA : tire au sort le type d'unité à produire selon les pondérations du camp (fiche 0x100, octets 0xF+). | sûr, original |
| `u8 DecideMakeUnitFromType(Nation *nation, s32 type)` | `0x0206a068` | IA : pour le type arg1, tire au sort l'unité précise (3 variantes, pondérations et niveau requis) ; renvoie son numéro. | sûr, original |
| `s32 CanChangeAction(Unit *unit)` | `0x0206c328` | Renvoie 0 si l'unité est morte, inactive ou dans les états 15 et 16 (retour au vaisseau). | sûr, original |
| `s32 HowManyEnemyInSpWaza(Unit *unit)` | `0x0206c77c` | Renvoie le nombre de cibles que toucherait le pouvoir spécial de l'unité. | sûr, original |
| `s32 GetTargetObj(Unit *unit)` | `0x0206d838` | Renvoie l'index de la cible de l'ordre courant (0xCC) selon le camp et le type de soin ou d'attaque, sinon -1. | sûr, original |
| `void *GetNearerHOOKFromShip(Unit *ship)` | `0x0206dcf4` | Cherche parmi 66 unités (020b0cf0) le point d'accroche (type 4) actif le plus proche de arg0 (+0x60/+0x61), pénalité si masque +0x6C différent ; retourne l'unité. | sûr, original |
| `s32 GetNearDistance(Unit *unit, s32 d)` | `0x0206e07c` | Retourne 1 si la cible (+0x66/+0x67) est à moins de arg1 cases de l'unité (+0x60/+0x61) en X et Y ; retourne aussi 1 hors des états concernés. | sûr, original |
| `void ReadUnitLogic(u32 v)` | `0x020768c0` | Charge l'overlay de logique des unités 4 (arg0 = 0) ou 5 (arg0 non nul), en déchargeant l'ancien si besoin. | sûr, original |
| `void UnReadUnitLogic(void)` | `0x02076998` | Décharge l'overlay de logique des unités actuellement chargé (4 ou 5). | sûr, original |
| `void ObjConsiderAll(void)` | `0x0208fa20` | Pour les 66 unités inactives et ciblables, lance leur routine d'IA, ou pour le type 7 un déplacement aléatoire de deux cases. | probable, original |
| `s32 is_thereEnemy(Unit *self, s32 friendSide)` | `0x0208fb80` | Renvoie l'indice de l'ennemi ciblable le plus proche à portée d'attaque de l'unité arg0 (arg1 = camp), sinon -1. | sûr, original |
| `s32 is_thereEnemyInSite(Unit *self, u32 side)` | `0x0208fe4c` | Renvoie l'indice de l'ennemi visible le plus proche sur la carte, priorisé selon les masques +0x6c/+0x70, sinon -1. | sûr, original |
| `void changeOcc(int order, Unit *unit, int target, int targetY)` | `0x020900e4` | Donne l'ordre arg0 (cible ou case arg2, arg3) à l'unité arg1, si elle est active et vivante. | sûr, original |
| `void changeOccWithKihon(s8 order, Unit *unit, s32 target, s8 targetY)` | `0x0209014c` | Donne un ordre à une unité et l'enregistre aussi comme ordre de base (+0xd0 à +0xd3). | sûr, original |
| `void changeOccasion(s32 kind, OrderData *order, Unit *unit, s32 target, s32 targetY)` | `0x020901cc` | Cœur des ordres : applique l'ordre arg0 (0 attente, 1 aller en case, 2/6 suivre, 3 attaquer, 7 technique) à l'unité arg2. | sûr, original |
| `void ReadySetUpWaza(s32 unit)` | `0x020909c8` | Fait choisir à l'unité arg0 sa technique avant combat, via Logic_separateForSelWaza. | sûr, original |
| `void ReadySetUpWazaAt(Unit *unit)` | `0x020909ec` | Choisit la technique, puis pour les effets de type 2 impose les deux techniques de la fiche (+0x14, +0x16). | sûr, original |
| `s32 GetLogicNo(Unit *unit)` | `0x02090b20` | Renvoie le numéro de routine d'IA de l'unité (fiche), décalé de +10 ou +5 selon drapeau et camp ; 0 = aucune. | sûr, original |
| `void Logic_separate(void *unit)` | `0x02090bc8` | Aiguille vers la routine d'IA au repos de l'unité, dans les tables de l'overlay 107 ou 108. | sûr, original |
| `void Logic_separateForBtl(Unit *unit, s32 attackerNo)` | `0x02090c98` | Aiguille vers la routine d'IA de réaction aux dégâts (arg1 = agresseur), tables des overlays 107 ou 108. | sûr, original |
| `s32 Logic_separateInSite(Unit *unit, s32 a)` | `0x02090da0` | Aiguille vers la routine d'IA de recherche dans le champ de vision et renvoie son résultat, sinon 0. | sûr, original |
| `void Logic_separateForObstacle(Unit *unit, s32 obstacle)` | `0x02090ec8` | Aiguille vers la routine d'IA appelée quand un obstacle bloque le chemin de l'unité. | sûr, original |
| `void Logic_separateForSelWaza(Unit *unit)` | `0x02090fd0` | Demande à la routine d'IA quelle technique employer (-1 = aucune) et l'applique avec SetUseWaza. | sûr, original |
| `void Logic_createHouseAndUnitInShip(Nation *nation)` | `0x020916a4` | Appelle la routine d'IA de construction propre au camp arg0 (numéro dans les bits hauts du premier mot). | sûr, original |
| `s32 GetEnemyInOneUnitSite(Unit *unit)` | `0x02091778` | Cible à portée pour l'unité arg0 : ennemi, allié à moitié PV (effet 0x15) ou allié avec altération (0x16). | sûr, original |
| `s32 GetEnemyInSite(Unit *unit)` | `0x02091850` | Comme GetEnemyInOneUnitSite mais sur tout le champ visible : ennemi ou allié à soigner ; -1 si aucun. | sûr, original |
| `void GetFriendOfHalfHP(Unit *unit)` | `0x02091be0` | Cherche à portée un allié à moitié PV ou moins, en inversant le camp pour les unités de genre 4. | sûr, original |
| `void GetFriendOfHalfHPInSite(Unit *unit)` | `0x02091c58` | Cherche dans le champ visible un allié à moitié PV ou moins, camp inversé pour le genre 4. | sûr, original |
| `s32 is_thereFriendOfHalfHP(Unit *o, s32 side)` | `0x02091cd0` | Renvoie l'allié le plus proche à portée dont PV (+0x10) fois 2 ne dépasse pas PV max (+0x12). | sûr, original |
| `int is_thereFriendOfHalfHPInSite(Unit *self, int side)` | `0x02091e34` | Renvoie l'allié blessé à moitié PV le plus proche parmi les unités visibles, sinon -1. | sûr, original |
| `void GetFriendOfAbnormal(Unit *unit)` | `0x02091fb0` | Cherche à portée un allié atteint d'une altération d'état, camp inversé pour le genre 4. | sûr, original |
| `void GetFriendOfAbnormalInSite(Unit *unit)` | `0x02092028` | Cherche dans le champ visible un allié atteint d'une altération d'état, camp inversé pour le genre 4. | sûr, original |
| `s32 is_thereFriendOfAbnormal(Unit *o, s32 side)` | `0x020920a0` | Renvoie l'allié à portée le plus proche dont un champ de fiche (bits 11-18) est non nul, probablement une altération. | probable, original |
| `s32 is_thereFriendOfAbnormalInSite(Unit *self, u32 team)` | `0x02092204` | Même recherche d'allié altéré, limitée aux unités visibles sur la carte ; renvoie son indice ou -1. | probable, original |
| `void checkEndOrderPos(Unit *unit)` | `0x0209237c` | Efface l'ordre mémorisé (+0xd0) quand la destination est atteinte ou quand l'unité visée n'existe plus. | sûr, original |
| `s32 GetUnitOfFunc(Unit *unit, s32 relation, s32 mode, s32 filter)` | `0x02092440` | Enveloppe de get_UnitOfFunc qui calcule le camp visé : arg1 = relatif, arg2 = mode, arg3 = filtre. | sûr, original |
| `s32 SearchUnitFunc(Unit *unit, u32 side)` | `0x020924cc` | Filtre de recherche : renvoie 1 si l'unité est du camp arg1, appartient à une nation et est ciblable. | sûr, original |
| `s32 SearchGoddessOrHookWithShipFunc(Unit *unit, s32 nation)` | `0x02092524` | Filtre : unité de genre 7 (probablement déesse), ou genre 4 où le navire du camp arg1 est ancré. | probable, original |
| `s32 get_UnitOfFunc(Unit *self, s32 filterArg, s32 mode, s32 (*filter)(Unit *, s32))` | `0x020925c0` | Recherche générique : filtre arg3, mode arg2 (plus proche à portée ou visible, PV max/min, valeur max/min) ; renvoie l'indice. | sûr, original |
| `void researchHookObj(Unit *self)` | `0x02092dfc` | Ajoute à la liste de points d'ancrage du camp de arg0 les objets de genre 4 actuellement visibles. | sûr, original |
| `s32 ContinueSameUnitConsider(s32 unused)` | `0x0209add4` | Redonne à chaque unité vivante son ordre en cours (ReOrderOrderUnit), sauf unités en état 9 ou 10. | sûr, original |
| `void SetLogicNoForShipIn(s32 nationNo, s32 logicNo)` | `0x0209d244` | Fixe la routine d'IA de construction du camp arg0 à arg1 (0 = désactivée), bits hauts de la fiche du camp. | sûr, original |
| `void SetLogicParaNoForShipIn(s32 idx, u32 v)` | `0x0209d3a8` | Fixe le paramètre (6 bits) de l'IA de construction du camp arg0 puis recalcule ses réglages de production. | sûr, original |
| `void SetLogicNoForCreateUnit(s32 nationNo, s32 unitType, s32 extraLogic, s32 logicNo)` | `0x0209f93c` | Fixe pour le camp arg0 et l'emplacement arg1 (0 à 7) la routine d'IA arg3 des unités produites. | sûr, original |
| `void SetRoutineByCallGodBeast(s32 routine)` | `0x0209fdf0` | Stocke en +0xfc la routine exécutée lors de l'invocation d'une bête divine. | probable, original |

### ov007

Scénario 2, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario2_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d04a8` | Applique la commande ObjSet 25 = arg0 (probablement comportement d'IA) aux unités présentes 0xF03 à 0xF07. | probable |

### ov009

Scénario 4, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario4_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d0588` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF10 (x26). | probable |

### ov010

Scénario 5, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario5_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d04c4` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF13 (x18). | probable |

### ov014

Scénario 9, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario9_SetLevelFields6CTo78(void)` | `0x020d082c` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/3, +0x78=10/12) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov015

Scénario 10, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario10_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d0504` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0E (x18). | probable |
| `void Scenario10_SetSecondGroupAiMode(s32 aiMode)` | `0x020d0554` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF20 (x6). | probable |

### ov016

Scénario 11, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario11_SetLevelFields6CTo78(void)` | `0x020d0798` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=4/3, +0x78=10/12) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov017

Scénario 12, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario12_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d06b4` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0B (x21). | probable |
| `void Scenario12_SetLevelFields6CTo78(void)` | `0x020d07e8` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/3, +0x78=10/12) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov018

Scénario 13, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario13_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d0530` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF11 (x24). | probable |

### ov019

Scénario 14, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario14_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d04f8` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0A (x24). | probable |

### ov020

Scénario 15, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario15_SetLevelFields6CTo78(void)` | `0x020d0774` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=1/1, +0x78=1/1) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov021

Scénario 16, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario16_SetLevelFields6CTo78(void)` | `0x020d0828` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/3, +0x78=14/14) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov022

Scénario 17, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario17_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d06b4` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF09 (x24). | probable |
| `void Scenario17_SetLevelFields6CTo78(void)` | `0x020d07e8` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/3, +0x78=14/14) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov023

Scénario 18, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario18_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d04c8` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0C (x21). | probable |

### ov024

Scénario 19, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario19_SetLevelFields6CTo78(void)` | `0x020d07c8` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/3, +0x78=14/14) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov025

Scénario 20, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario20_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d06f0` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0A (x4). | probable |
| `void Scenario20_SetLevelFields6CTo78(void)` | `0x020d0824` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/3, +0x78=14/14) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov026

Scénario 21, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario21_SetLevelFields6CTo78(void)` | `0x020d0774` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=2/1, +0x78=5/3) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov027

Scénario 22, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario22_SetLevelFields6CTo78(void)` | `0x020d0884` | En difficulté 0 ou 1, écrit quatre réglages en +0x6C à +0x78 de l'état de scène (+0x6C=3/2, +0x78=14/12) ; rôle probablement lié à l'IA ennemie. | à vérifier |

### ov028

Scénario 23, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario23_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d04ec` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0E (x20). | probable |

### ov030

Scénario 25, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario25_SetEnemyGroupAiMode(s32 aiMode)` | `0x020d04f8` | Applique ObjSet commande 25 = arg0 (probablement comportement d'IA) aux unités présentes des groupes débutant à 0xF0B (x3), 0xF11 (x2), 0xF17 (x10). | probable |

### ov057

Scénario 52, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario52_SetEnemyAiOrder(s32 aiOrder)` | `0x020d02bc` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF06 à 0xF1E de la carte. | probable |

### ov058

Scénario 53, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario53_SetEnemyAiOrder(s32 aiOrder)` | `0x020d02e4` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF06 à 0xF1B de la carte. | probable |

### ov060

Scénario 55, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario55_SetEnemyAiOrder(s32 aiOrder)` | `0x020d02ec` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF06 à 0xF1D de la carte. | probable |

### ov061

Scénario 56, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario56_SetEnemyAiOrder(s32 aiOrder)` | `0x020d02e0` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF08 à 0xF20 de la carte. | probable |

### ov062

Scénario 57, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario57_SetEnemyAiOrder(s32 aiOrder)` | `0x020d02fc` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0D à 0xF23 de la carte. | probable |

### ov064

Scénario 59, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario59_SetEnemyAiOrder(s32 aiOrder)` | `0x020d02e8` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0D à 0xF24 de la carte. | probable |

### ov065

Scénario 60, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario60_SetEnemyAiOrder(s32 aiOrder)` | `0x020d0308` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0C à 0xF1A de la carte. | probable |

### ov068

Scénario 63, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario63_SetEnemyAiOrder(s32 aiOrder)` | `0x020d0304` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0C à 0xF1A de la carte. | probable |

### ov069

Scénario 64, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario64_SetEnemyAiOrder(s32 aiOrder)` | `0x020d030c` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0B à 0xF1C de la carte. | probable |

### ov075

Scénario 70, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario70_SetEnemyAiOrder(s32 order)` | `0x020d0308` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0A à 0xF1D de la carte. | probable |

### ov077

Scénario 72, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario72_SetBossAiOrder(s32 order)` | `0x020d0510` | Si l'unité 0xF00 est présente, lui donne l'ordre ou comportement arg0 (paramètre 0x19). | probable |

### ov078

Scénario 73, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario73_SetEnemyAiOrder(s32 order)` | `0x020d0304` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0B à 0xF23 de la carte. | probable |

### ov081

Scénario 76, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario76_SetEnemyAiOrder(s32 order)` | `0x020d02ec` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF08 à 0xF20 de la carte. | probable |

### ov082

Scénario 77, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario77_SetEnemyAiOrder(s32 order)` | `0x020d0304` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0A à 0xF22 de la carte. | probable |

### ov083

Scénario 78, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario78_SetEnemyAiOrder(s32 order)` | `0x020d0304` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF0A à 0xF22 de la carte. | probable |

### ov084

Scénario 79, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario79_SetBossAiOrder(s32 order)` | `0x020d02f8` | Si l'unité 0xF00 est présente, lui donne l'ordre ou comportement arg0 (paramètre 0x19). | probable |

### ov085

Scénario 80, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario80_SetEnemyAiOrder(s32 order)` | `0x020d0300` | Donne l'ordre ou comportement arg0 (paramètre 0x19) à toutes les unités vivantes 0xF08 à 0xF19 de la carte. | probable |

### ov088

Scénario 83, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario83_SetBossAiOrder(s32 order)` | `0x020d0278` | Si l'unité 0xF00 est présente, lui donne l'ordre ou comportement arg0 (paramètre 0x19). | probable |

### ov107

IA, histoire, 174 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void UnitLogic_Think06_WaitAdvantageThenAttack(Unit *unit)` | `0x020d6c00` | IA ennemie de base (logiques 6 et 8) : soigne les types 5 sous 40 % PV, attaque à portée, sinon charge selon les seuils d'effectifs +0x6C à +0x78. | sûr |
| `void UnitLogic_OnHit_Retaliate(void *unit, s32 attackerNo)` | `0x020d6f30` | Riposte quand touché : prépare la compétence, attaque si à portée, sinon poursuit l'attaquant (arg1) avec la probabilité en pourcentage de unit+0xEC octet 6. | sûr |
| `s32 UnitLogic_OnNear_EngageFavoredType(Unit *unit, s32 target)` | `0x020d6fb8` | Ennemi proche : attaque à portée, sinon poursuit seulement le type battu (1>4, 2>1, 3>2, 4>3) ; unités de base 0x56 et 0x72 exclues. | sûr |
| `void UnitLogic_OnBlocked_AttackOrReroute(s32 unit, s32 blockerNo)` | `0x020d70f4` | Chemin bloqué : attaque l'occupant s'il est ennemi, sinon recalcule une destination voisine ou attend 30 à 61 images avant de repartir. | sûr |
| `s32 UnitLogic_Skill_EnemyDefault(Unit *aoo)` | `0x020d71d0` | Choix de compétence ennemie : soigne ou purifie un allié selon la table de compétences, sinon 6 % de chance ; jamais pour le type 6 ni certaines unités. | sûr |
| `void UnitLogic_Think01_FollowOrderAuto(Unit *u)` | `0x020d73ec` | IA automatique des unités du joueur (logiques 1 et 3) : suit l'ordre, se replie sous 30 % PV (type 5), soigne, engage l'ennemi proche ou revient à l'ordre. | sûr |
| `void UnitLogic_OnHit_OrderedUnit(Unit *aoo, s32 attackerNo)` | `0x020d77dc` | Unité sous ordre touchée (logiques 1, 3) : sous 50 % PV ou type 5 loin, reprend l'ordre ; sinon riposte selon unit+0xEC octet 6 (pas types 5, 6). | sûr |
| `s32 UnitLogic_OnNear_OrderedUnit(Unit *aoo, s32 enemyNo)` | `0x020d7904` | Ennemi proche d'une unité sous ordre : attaque à portée ou poursuit de près si PV au moins 50 % (sauf types 5, 6) ; renvoie 1 si engagé. | sûr |
| `void UnitLogic_OnBlocked_OrderedUnit(Unit *aoo, s32 blockerNo)` | `0x020d7a50` | Blocage d'une unité sous ordre : attaque l'ennemi si PV supérieurs à 50 %, sinon s'arrête ; sinon contourne ou attend 120 à 151 images. | sûr |
| `s32 UnitLogic_Skill_AutoSP(Unit *unit)` | `0x020d7b88` | Compétence spéciale en IA automatique : exclut les types 5 et 6, teste CanIUseSPwaza, utilise la purification si allié altéré, sinon chance de la table (base+8, +0x10). | sûr |
| `void UnitLogic_Think07_EnemyGatherer(Unit *gatherer)` | `0x020d7d28` | Collecteur ennemi (logique 7) : rentre au vaisseau avec sa charge ; sinon Gaia si le stock nation 1 est sous 3, ou Trent, puis ressource ennemie. | sûr |
| `void UnitLogic_OnHit_AttackIfInRange(s32 unit, s32 attackerNo)` | `0x020d7f0c` | Quand touché : attaque l'attaquant seulement s'il est déjà à portée (logique 7). | sûr |
| `s32 UnitLogic_OnNear_AttackTargetInRange(s32 unit, s32 enemyNo)` | `0x020d7f44` | Attaque l'ennemi proche uniquement si c'est la cible courante (GetTargetObj) et s'il est à portée ; renvoie 1 dans ce cas. | sûr |
| `void UnitLogic_OnBlocked_TargetOrWait(Unit *unit, s32 blockerNo)` | `0x020d7f98` | Blocage : si l'obstacle est la cible, l'attaque (ou s'arrête si ses bits 23-26 valent 7), sinon repart après 30 à 61 images. | sûr |
| `s32 UnitLogic_Skill_NormalAttack(void)` | `0x020d802c` | Sélecteur de compétence qui renvoie toujours 0 : l'unité n'utilise que l'attaque normale (logiques 7, 20-22, 24, 27-29, etc.). | sûr |
| `void UnitLogic_Think02_PlayerGatherer(Unit *unit)` | `0x020d8034` | Collecteur du joueur (logique 2) : retourne au vaisseau avec sa charge, suit l'ordre (ressource ou allié), sinon récolte une ressource proche non vide. | sûr |
| `void UnitLogic_OnHit_GathererKeepOrder(s32 unit, s32 attackerNo)` | `0x020d8248` | Collecteur du joueur touché (logique 2) : attaque si à portée, sinon reprend son ordre. | sûr |
| `s32 UnitLogic_OnNear_GathererAttackTarget(s32 unit, s32 enemyNo)` | `0x020d828c` | Collecteur du joueur : attaque l'ennemi proche seulement si c'est sa cible et qu'il est à portée (logique 2). | sûr |
| `void UnitLogic_OnBlocked_GathererTarget(Unit *unit, s32 blockerNo)` | `0x020d82e0` | Collecteur du joueur bloqué : agit sur la cible si c'est l'obstacle, sinon attend 30 à 61 images puis repart (logique 2). | sûr |
| `s32 UnitLogic_Skill_GathererNormal(void)` | `0x020d8374` | Compétence du collecteur du joueur : renvoie toujours 0, attaque normale uniquement (logique 2). | sûr |
| `void UnitLogic_Think09_EnemyShipAnchor(Unit *ship)` | `0x020d837c` | Vaisseau ennemi (logique 9) : destination forcée si drapeau 8 de +0x8C (+0xA0, +0xA4), sinon cherche un point d'ancrage libre selon son état (+0xA8). | sûr |
| `void UnitLogic_OnHit_EnemyShipFlee(Ship *ship)` | `0x020d84f8` | Vaisseau ennemi ancré touché sous 50 % PV : pose le drapeau 4 si Gaia nation 1 au plus 2, sinon, avec 5 unités ou plus, change d'ancrage. | sûr |
| `s32 UnitLogic_OnNear_Ignore(void)` | `0x020d8680` | Ignore les ennemis proches : renvoie 0 (vaisseaux et plusieurs logiques scénarisées). | sûr |
| `void UnitLogic_OnBlocked_Reroute(s32 unit)` | `0x020d8688` | Chemin bloqué : choisit une destination voisine ou attend 30 à 61 images, sans attaquer. | sûr |
| `s32 UnitLogic_Skill_None(void)` | `0x020d8734` | Renvoie -1 : aucune compétence sélectionnée (logiques 9, 17, 18, 34, 45, etc.). | sûr |
| `void UnitLogic_Think04_Idle(void)` | `0x020d873c` | Fonction vide : aucune réflexion autonome pour la logique 4, l'unité obéit seulement aux ordres. | sûr |
| `void UnitLogic_OnHit_ResumeOrder(void)` | `0x020d8740` | Quand touché, reprend simplement l'ordre en cours (logique 4). | sûr |
| `s32 UnitLogic_OnNear_NoReaction(void)` | `0x020d874c` | Aucune réaction aux ennemis proches : renvoie 0 (logique 4). | sûr |
| `void UnitLogic_OnBlocked_Reroute04(s32 unit)` | `0x020d8754` | Chemin bloqué (logique 4) : nouvelle destination voisine ou attente de 30 à 61 images. | sûr |
| `s32 UnitLogic_Skill_None04(void)` | `0x020d8800` | Renvoie -1 : pas de compétence pour la logique 4. | sûr |
| `void UnitLogic_Ship_ProduceHousesAndUnits(Nation *nation)` | `0x020d8808` | Économie IA ennemie : paramètres par nation (+0x100) : construit des bâtiments si Gaia suffit, puis produit des unités, d'abord le quota de type 7. | sûr |
| `void UnitLogic_Think11_BossDefendAndCast(s32 unit)` | `0x020d89c4` | Logique 11 : obéit à l'ordre, attaque les personnages 3 puis 0 ; certaines unités (base 0x11, 0x38, 0xB5, 0x1B) lancent une compétence fixe. | probable |
| `s32 UnitLogic_OnNear_Approach11(void *unit, s32 enemyNo)` | `0x020d8ba0` | Logique 11 : ennemi à moins de 3 cases, attaque à portée ou le rejoint avec la probabilité unit+0xEC octet 6. | sûr |
| `s32 UnitLogic_Skill11_UseOnChar3(Unit *aoo)` | `0x020d8c44` | Logique 11 : utilise la compétence spéciale si le personnage 3 est à portée, ou (hors soigneur) une cible 0xF1B à 0xF27. | probable |
| `void UnitLogic_Think12_HealerOrFighter(Unit *u)` | `0x020d8d04` | Logique 12 : un soigneur cible un allié sous 50 % PV ; sinon attaque l'ennemi voisin avec la probabilité unit+0xEC octet 6, ou reprend l'ordre. | sûr |
| `void UnitLogic_Think13_HuntInSite(Unit *unit)` | `0x020d8e4c` | Logique 13 : soigne un allié blessé sinon poursuit tout ennemi voisin ou visible ; reprend l'ordre s'il n'y en a pas. | sûr |
| `void UnitLogic_Think14_WanderInRect(Unit *unit)` | `0x020d8f60` | Logique 14 : marche vers un point aléatoire du rectangle X +0x7C (largeur +0x80), Y +0x84 (hauteur +0x88) défini par le scénario. | sûr |
| `void UnitLogic_Think15_RaidType7(Unit *unit)` | `0x020d8fc0` | Logique 15 : soigne ou attaque l'ennemi voisin ; en vue, ne poursuit que les unités de type 7 (probablement collecteurs). | sûr |
| `s32 UnitLogic_OnNear_Type7Only(void *unit, s32 enemyNo)` | `0x020d90f4` | Ennemi proche : réagit seulement contre une unité de type 7, attaque à portée ou la rejoint avec la probabilité unit+0xEC octet 6. | sûr |
| `void UnitLogic_Think16_HuntCounterType(Unit *unit)` | `0x020d9198` | Logique 16 : en vue, poursuit le type qu'elle bat (cycle 1-4, ou même type 5 ou 6), sinon une cible aux PV inférieurs ou si elle est blessée. | sûr |
| `s32 UnitLogic_OnNear_EngageCounterType(s32 a, s32 b)` | `0x020d9420` | Ennemi proche : attaque à portée, sinon rejoint si le type adverse est battu (1>4, 2>1, 3>2, 4>3, 5>5, 6>6). | sûr |
| `void UnitLogic_Think17_RoamOrReturn(Unit *aoo)` | `0x020d9534` | Logique 17 : au-dessus de 60 % PV erre en X 11 à 15, Y 5 à 14 ; sinon retourne au point d'ancrage du vaisseau. | sûr |
| `void UnitLogic_OnHit17_Relocate(Unit *aoo)` | `0x020d963c` | Logique 17 touchée : si PV supérieurs à 60 %, repart vers un point aléatoire X 11 à 15, Y 5 à 14. | sûr |
| `void UnitLogic_Think18_ShipAnchor(Unit *ship)` | `0x020d96c0` | Logique 18 (vaisseau) : en état 2 avec PV d'au moins 50 %, reprend l'ordre ; sinon cherche un point d'ancrage libre. | sûr |
| `void UnitLogic_Think19_AttackChar6(void *p)` | `0x020d9794` | Logique 19 : attaque l'ennemi voisin, sinon marche vers le personnage 6. | sûr |
| `void UnitLogic_OnHit_RetaliateWithin5(void *unit, s32 attackerNo)` | `0x020d9818` | Touché : si aucune destination à moins de 5 cases, s'arrête ; sinon riposte ou poursuit avec la probabilité unit+0xEC octet 6. | sûr |
| `s32 UnitLogic_OnNear_ChaseWithin5(Unit *aoo, s32 enemyNo)` | `0x020d98cc` | Attaque à portée ou poursuit à moins de 5 cases de sa destination ; les types 5 sous 30 % PV n'engagent pas. | sûr |
| `void UnitLogic_Think20_DefendWeakestPost(s32 unit)` | `0x020d9970` | Logique 20 : va vers l'objet 0xF0D, 0xF0E ou 0xF0F aux PV les plus bas parmi ceux restants, sinon en (30,10), et frappe à portée. | probable |
| `void UnitLogic_OnHit_AttackInRange20(s32 unit, s32 attackerNo)` | `0x020d9c80` | Logique 20 touchée : prépare la compétence et attaque seulement si l'attaquant est à portée. | sûr |
| `void UnitLogic_Think21_GuardPointRetreat40(Unit *aoo)` | `0x020d9cbc` | Logique 21 : sous 40 % PV se replie vers la déesse (jusqu'à 80 %, drapeau 0x1000) ; sinon combat depuis le point (11,5), repli (17,3). | sûr |
| `void UnitLogic_OnHit_ChaseIfHealthy(Unit *aoo, s32 attackerNo)` | `0x020d9e2c` | Touché près de la destination (moins de 3 cases) : riposte, et poursuit seulement si PV supérieurs à 80 %. | sûr |
| `void UnitLogic_Think22_GuardPointRetreat40(Unit *aoo)` | `0x020d9eb4` | Logique 22 : sous 40 % PV se soigne (jusqu'à 80 %, drapeau 0x2000) ; sinon garde le point (19,17) et attaque à portée. | sûr |
| `void UnitLogic_OnHit_ChaseIfHealthyB(Unit *aoo, s32 attackerNo)` | `0x020da008` | Même riposte que OnHit_ChaseIfHealthy : moins de 3 cases, poursuite seulement au-dessus de 80 % PV (logiques 22, 38, 42, 55). | sûr |
| `s32 UnitLogic_OnNear_ChaseIfOver80(Unit *aoo, s32 enemyNo)` | `0x020da090` | Ennemi proche : attaque à portée, poursuit seulement avec 80 % PV ou plus ; les types 5 sous 50 % PV ignorent. | sûr |
| `void UnitLogic_Think23_GuardPoint(s32 unit)` | `0x020da158` | Logique 23 : attaque à portée, sinon reste au point (26,6). | sûr |
| `void UnitLogic_Think24_DefendChar30(s32 unit)` | `0x020da1c4` | Logique 24 : attaque à portée ou va vers le personnage 30 tant que ses PV sont sous 150. | sûr |
| `void UnitLogic_Think25_DefendChar30(s32 unit)` | `0x020da29c` | Logique 25 : attaque à portée ou va vers le personnage 30 tant que ses PV sont sous 100. | sûr |
| `void UnitLogic_Think27_WaitObjectivesDown(Unit *unit)` | `0x020da374` | Logique 27 : attaque à portée ; rejoint le personnage 0 quand les objets 0xF1B à 0xF1E sont tous détruits ou à 50 PV, sinon attend en (13,1). | probable |
| `void UnitLogic_OnHit_ApproachChance(void *unit, s32 attackerNo)` | `0x020da528` | Touché : attaque à portée, sinon rejoint l'attaquant avec la probabilité unit+0xEC octet 6 (logique 27). | sûr |
| `s32 UnitLogic_OnNear27_Objectives(Unit *unit)` | `0x020da5b0` | Logique 27 : mêmes conditions d'objets 0xF1B à 0xF1E que la réflexion ; attaque ou rejoint le personnage 0 à moins de 5 cases. | probable |
| `void UnitLogic_Think26_ProtectChar32(s32 arg)` | `0x020da774` | Logique 26 : attaque l'ennemi voisin ; sinon rejoint le personnage 32 si ses PV sont au moins 800, ou chasse l'ennemi visible. | sûr |
| `void UnitLogic_Think28_HelpWhenHurt(Unit *aoo)` | `0x020da82c` | Logique 28 : attaque à portée ; sous 80 % PV rejoint le personnage 1, sinon le personnage 14. | probable |
| `void UnitLogic_OnHit_ApproachIfOver80(Unit *aoo, s32 attackerNo)` | `0x020da904` | Touché : attaque à portée, sinon rejoint l'attaquant seulement avec 80 % PV ou plus (logique 28). | sûr |
| `s32 UnitLogic_OnNear28_Char14WhenHurt(Unit *aoo, s32 enemyNo)` | `0x020da978` | Logique 28 : sous 80 % PV ne frappe que le personnage 14, sinon tout ennemi à portée. | sûr |
| `void UnitLogic_Think29_AttackWhenChar33Weak(s32 a)` | `0x020daa08` | Logique 29 : attaque à portée ; va vers le personnage 14 si les PV du personnage 33 tombent sous 0x3C0 (0x6E0 si drapeau +0xD8). | probable |
| `void UnitLogic_Think30_HealThenChar14(Unit *unit)` | `0x020daacc` | Logique 30 : sans ennemi voisin, se soigne près de la déesse, sinon marche vers le personnage 14. | sûr |
| `void UnitLogic_Think31_RetreatAt30(Unit *unit)` | `0x020dabc0` | Logique 31 : repli sous 30 % PV jusqu'à 80 % (drapeau 0x1000 de +0x8C) ; sinon combat depuis le point (15,12). | sûr |
| `int UnitLogic_OnNear_ChaseIfOver30(O *o, void *p)` | `0x020dad80` | Si PV au moins 30 % : attaque à portée sinon poursuit l'ennemi proche (logique 31). | sûr |
| `void UnitLogic_Think32_HuntChar7(Unit *aoo)` | `0x020dadf0` | Logique 32 : se soigne près de la déesse si aucun ennemi voisin, puis marche vers le personnage 7. | sûr |
| `void UnitLogic_Think33_StrikeWhenPostsDown(Unit *unit)` | `0x020daefc` | Logique 33 : attaque les personnages 1 ou 14 quand les objets 0xF0F et 0xF10 sont sous 50 PV, ou si blessé, ou personnage 25 présent. | probable |
| `s32 UnitLogic_OnNear33_Char25(Unit *aoo)` | `0x020db050` | Logique 33 : conditions d'objets 0xF0F et 0xF10 et PV sous 80 % ; frappe le personnage 25 à portée ; rôle exact inconnu. | à vérifier |
| `void UnitLogic_Think34_ShipAnchorOrExit(Unit *obj)` | `0x020db148` | Vaisseau logique 34 : drapeau 2 de +0x8C envoie en (19,39) ; sinon cherche un point d'ancrage (type 2) libre. | sûr |
| `void UnitLogic_OnHit_ShipMoveAnchor(Unit *ship)` | `0x020db218` | Vaisseau sous 50 % PV : drapeau 1 si nation 1 a moins de 7 unités ; ancré avec 5 unités, change d'ancrage (logiques 34, 67, 70, 75). | sûr |
| `void UnitLogic_Think35_GuardChar14(Unit *unit)` | `0x020db2f0` | Logique 35 : repli sous 30 % PV jusqu'à 80 % ; sinon protège le personnage 14 (PV sous 200) ou tient le point (6,23). | probable |
| `void UnitLogic_Think36_HuntChar2Then5(s32 a)` | `0x020db4bc` | Logique 36 : attaque à portée ; sinon poursuit le personnage 2, puis 5, puis tout ennemi visible. | sûr |
| `s32 UnitLogic_OnNear_Char5Only(s32 a, s32 b)` | `0x020db560` | Logique 36 : réagit uniquement au personnage 5, attaque ou poursuit. | sûr |
| `void UnitLogic_Think37_EscortChar33(s32 unit)` | `0x020db5c0` | Logique 37 : rejoint le personnage 33 s'il s'en éloigne, sinon attaque l'ennemi voisin ou reprend l'ordre. | probable |
| `void UnitLogic_Think38_RetreatGuard7(Unit *unit)` | `0x020db68c` | Logique 38 : repli sous 30 % PV jusqu'à 80 % (drapeau 0x2000) ; protège le personnage 7 (sous 400 PV), sinon point (2,23). | sûr |
| `s32 UnitLogic_Skill38_Chance10(Unit *aoo)` | `0x020db840` | Compétence (logique 38) : si moins de 2 ennemis touchés par la zone, 10 % environ ; sinon chance de la table de compétences. | sûr |
| `void UnitLogic_Think39_GuardPointRetreat50(Unit *aoo)` | `0x020db938` | Logique 39 : repli sous 50 % PV jusqu'à 90 % (drapeau 0x4000) ; sinon garde le point (23,21). | sûr |
| `void UnitLogic_OnHit_ChaseNearPost(s32 a, s32 b)` | `0x020dba94` | Touché à moins de 3 cases de la destination : attaque à portée sinon poursuit (logiques 39, 56). | sûr |
| `void UnitLogic_Think40_HuntChar1(s32 unit)` | `0x020dbaf0` | Logique 40 : attaque à portée ; sinon poursuit le personnage 1 puis tout ennemi visible. | sûr |
| `s32 UnitLogic_OnNear_AlwaysChase(s32 a, s32 b)` | `0x020dbb7c` | Ennemi proche : attaque à portée, sinon poursuit toujours ; renvoie 1. | sûr |
| `s32 UnitLogic_Skill40_Chance30Or60(void)` | `0x020dbbc8` | Compétence spéciale avec environ 30 % de chance, 60 % si le bit 18 de data_ov000+0xD8 est posé (logique 40). | sûr |
| `void UnitLogic_Think41_RetreatGuard7Then5(Unit *aoo)` | `0x020dbc20` | Logique 41 : repli sous 30 % PV (drapeau 0x1000) ; va vers le personnage 7 (sous 400 PV) ou 5, sinon point (18,8). | sûr |
| `s32 UnitLogic_Skill41_Chance20(Unit *aoo)` | `0x020dbe78` | Compétence (logique 41) : environ 20 % si moins de 2 ennemis dans la zone, sinon chance de la table de compétences. | sûr |
| `void UnitLogic_Think42_GuardPointRetreat50(Unit *aoo)` | `0x020dbf70` | Logique 42 : repli sous 50 % PV jusqu'à 90 % (drapeau 0x2000) ; sinon garde le point (20,8). | sûr |
| `void UnitLogic_Think43_StrikeWhenPostsDown(Unit *unit)` | `0x020dc0cc` | Logique 43 : attaque à portée ; vise le personnage 7 quand les objets 0xF0D-0xF0F sont sous 50 PV ou s'il a moins de 50 % PV. | probable |
| `s32 UnitLogic_OnNear43_PostsDown(Unit *unit)` | `0x020dc220` | Logique 43 : engage seulement si les objets 0xF0D-0xF0F sont tombés (sous 50 PV) ou PV sous 50 % ; cible passée : objet 0xF0F. | probable |
| `s32 UnitLogic_Skill43_Chance10Or20(void)` | `0x020dc350` | Compétence spéciale avec environ 10 % de chance, 20 % si le bit 18 de data_ov000+0xD8 est posé (logique 43). | sûr |
| `void UnitLogic_Think44_ShadowChar14(s32 unit)` | `0x020dc3a8` | Logique 44 : attaque ou suit l'ennemi voisin, sinon suit le personnage 14. | sûr |
| `void UnitLogic_Think45_ShipAnchor(Unit *ship)` | `0x020dc42c` | Vaisseau logique 45 : en état 2, attend avec au moins 5 en soute (Gaia/Trent), sinon cherche un ancrage libre. | sûr |
| `void UnitLogic_Think46_StrikeWhenPostsDown(Unit *unit)` | `0x020dc544` | Logique 46 : même condition que Think43 (objets 0xF0D-0xF0F sous 50 PV) pour viser le personnage 7. | probable |
| `void UnitLogic_Think47_BossRetreatHunt7(Unit *aoo)` | `0x020dc698` | Logique 47 : repli sous 30 % PV, soin près de la déesse, chasse le personnage 7 ; ne poursuit qu'au-dessus de 70 % PV. | probable |
| `s32 UnitLogic_Skill47_Chance30(Unit *aoo)` | `0x020dc8a8` | Compétence (logique 47) : environ 30 % si moins de 2 ennemis dans la zone, sinon chance de la table. | sûr |
| `void UnitLogic_Think48_HealerPriority(void *u)` | `0x020dc9a0` | Logique 48 : cible d'abord un allié sous 50 % PV, sinon l'ennemi voisin ; agit ou s'approche. | sûr |
| `s32 UnitLogic_Skill48_HealIfAllyHurt(Unit *unit)` | `0x020dca1c` | Logique 48 : si l'unité a la compétence de soin (code 0x15) et qu'un allié est sous 50 % PV, choisit la spéciale. | sûr |
| `void UnitLogic_Think49_ShipAnchor(Unit *ship)` | `0x020dca98` | Vaisseau logique 49 : en état 2 attend avec 5 ressources ou plus, sinon cherche les points d'ancrage 1 puis 2. | sûr |
| `void UnitLogic_Think50_HuntChar10(void *a)` | `0x020dcb78` | Logique 50 : attaque à portée ; sinon poursuit le personnage 10, ou reprend l'ordre. | sûr |
| `s32 UnitLogic_Skill50_Chance20Or40(void)` | `0x020dcbf8` | Compétence spéciale avec environ 20 % de chance, 40 % si le bit 18 de +0xD8 est posé (logique 50). | sûr |
| `void UnitLogic_Think51_HuntChar10(int a)` | `0x020dcc50` | Logique 51 : attaque à portée ; sinon marche vers le personnage 10. | sûr |
| `void UnitLogic_Think52_Char1WhenHurt(u8 *unit)` | `0x020dccd4` | Logique 52 : attaque l'ennemi voisin ; sous 80 % PV vise le personnage 1. | sûr |
| `s32 UnitLogic_Skill52_Chance20Or40(void)` | `0x020dcd5c` | Compétence spéciale avec environ 20 % de chance, 40 % si le bit 18 de +0xD8 est posé (logique 52). | sûr |
| `void UnitLogic_Think53_ShipAnchor(Unit *ship)` | `0x020dcdb4` | Vaisseau logique 53 : ancré, attend d'avoir 10 unités (nation 1) ; puis change d'ancrage (type 2). | sûr |
| `void UnitLogic_Think54_RetreatGuard(Unit *unit)` | `0x020dce90` | Logique 54 : repli sous 40 % PV jusqu'à 80 % (drapeau 0x1000) ; sinon combat depuis le point (17,6). | sûr |
| `s32 UnitLogic_Skill54_Chance40(Unit *aoo)` | `0x020dd054` | Compétence (logique 54) : environ 40 % si moins de 2 ennemis en zone, sinon tirage sur 40 contre la chance de la table. | sûr |
| `void UnitLogic_Think55_HealerGuard(Unit *unit)` | `0x020dd150` | Logique 55 : soigne allié sous 50 % PV ou attaque voisin ; sinon se soigne près de la déesse ou va en (13,0). | sûr |
| `s32 UnitLogic_Skill55_HealAllyInRange(s32 unit)` | `0x020dd248` | Logique 55 : renvoie 1 (compétence spéciale) si un allié sous 50 % PV est à portée. | sûr |
| `void UnitLogic_Think56_RetreatGuard7(Unit *unit)` | `0x020dd288` | Logique 56 : repli sous 40 % PV jusqu'à 80 % (drapeau 0x4000) ; protège le personnage 7 (sous 200 PV) sinon point (9,6). | sûr |
| `s32 UnitLogic_Skill56_Chance50(Unit *aoo)` | `0x020dd494` | Compétence (logique 56) : environ 50 % si moins de 2 ennemis en zone, sinon tirage sur 50 contre la chance de la table. | sûr |
| `void UnitLogic_Think57_HealThenChar26(void *unit)` | `0x020dd58c` | Logique 57 : attaque à portée ; sinon se soigne près de la déesse puis marche vers le personnage 26. | sûr |
| `void UnitLogic_Think58_ShipAnchor(Unit *ship)` | `0x020dd684` | Vaisseau logique 58 : en état 2 attend 5 ressources et 10 unités, puis cherche un ancrage (type 2). | sûr |
| `void UnitLogic_Think59_HuntByUnitType(Unit *unit)` | `0x020dd7c8` | Logique 59 : ignore le personnage 24 ; les types 1 visent le personnage 2, les autres le 9. | probable |
| `s32 UnitLogic_OnNear59_NotChar24(void *unit, s32 enemyNo)` | `0x020dd8ac` | Logiques 59, 61 : attaque à portée sauf le personnage 24, sinon le rejoint avec la probabilité unit+0xEC octet 6. | sûr |
| `void UnitLogic_OnBlocked59_NotChar24(s32 unit, s32 blockerNo)` | `0x020dd94c` | Logiques 59, 61 : blocage, attaque l'ennemi sauf le personnage 24, sinon contourne ou attend 30 à 61 images. | sûr |
| `void UnitLogic_Think60_BossHuntChain(Unit *unit)` | `0x020dda38` | Logique 60 : repli sous 40 % PV (drapeau 0x1000) ; vise le personnage 24, ou sous 60 % PV les personnages 2, 9 puis 0. | probable |
| `s32 UnitLogic_Skill60_Chance80(Unit *unit)` | `0x020ddc80` | Compétence (logique 60) : environ 80 % si moins de 2 ennemis en zone, sinon tirage sur 30 contre la chance de la table. | sûr |
| `void UnitLogic_Think61_HuntChar2Or13(Unit *unit)` | `0x020ddd80` | Logique 61 : si le personnage 24 existe et PV sous 99 %, vise les personnages 2 puis 13 ; ne frappe jamais le 24. | probable |
| `s32 UnitLogic_Skill61_Chance30Or60(void)` | `0x020dde5c` | Compétence spéciale avec environ 30 % de chance, 60 % si le bit 18 de +0xD8 est posé (logique 61). | sûr |
| `void UnitLogic_Think62_NearOrChar6(void *u)` | `0x020ddeb4` | Logique 62 : attaque à portée ou poursuit l'ennemi voisin ; en vue, seulement le personnage 6. | sûr |
| `s32 UnitLogic_Skill62_Chance50(Unit *aoo)` | `0x020ddf2c` | Compétence (logique 62) : environ 50 % si moins de 2 ennemis en zone, sinon tirage sur 50 contre la chance de la table. | sûr |
| `void UnitLogic_Think63_Char0WhenHurt(u8 *unit)` | `0x020de024` | Logique 63 : attaque l'ennemi voisin ; une fois blessé (sous 99 % PV) poursuit le personnage 0. | sûr |
| `s32 UnitLogic_OnNear63_ChaseChar0(s32 unit, s32 enemyNo)` | `0x020de0b8` | Logique 63 : attaque à portée ; ne poursuit que le personnage 0. | sûr |
| `s32 UnitLogic_Skill_Chance50Or80(void)` | `0x020de124` | Compétence spéciale avec environ 50 % de chance, 80 % si le bit 18 de +0xD8 est posé (logiques 63, 73). | sûr |
| `void UnitLogic_Think64_Char11WhenHurt(u8 *unit)` | `0x020de17c` | Logique 64 : attaque l'ennemi voisin ; une fois blessé poursuit le personnage 11. | sûr |
| `s32 UnitLogic_Skill64_Chance40(Unit *unit)` | `0x020de210` | Compétence (logique 64), sauf type 1 : environ 40 % si moins de 2 ennemis en zone, sinon tirage sur 60 contre la table. | sûr |
| `void UnitLogic_Think65_BossRetreatHunt(Unit *boss)` | `0x020de320` | Logique 65 : repli sous 40 % PV (drapeau 0x1000), vise personnages 7 ou 5 ; au-dessus de 90 % PV tout ennemi vu sauf 0xF21, sinon le 0. | probable |
| `s32 UnitLogic_Skill65_Chance60(Unit *aoo)` | `0x020de590` | Compétence (logique 65) : environ 60 % si moins de 2 ennemis en zone, sinon tirage sur 40 contre la chance de la table. | sûr |
| `void UnitLogic_Think66_HuntByBaseNo(Unit *unit)` | `0x020de68c` | Logique 66 : sans ennemi, se soigne puis vise un personnage selon sa base (0x29→7, 0x2B→6, 0x2F→5, 0x31→8, 0x33→9). | probable |
| `void UnitLogic_Think67_ShipAnchorConditional(Unit *ship)` | `0x020de86c` | Vaisseau logique 67 : drapeau 2 envoie en (0,39) ; en état 2 attend selon PV, unités (20) et ressources ; puis change d'ancrage. | sûr |
| `void UnitLogic_Think68_AttackChar10OrType7(s32 unit)` | `0x020dea20` | Logique 68 : sans voisin, si le personnage 16 a moins de 2500 PV, attaque le personnage 10 ou une unité de type 7 vue. | probable |
| `s32 UnitLogic_Skill68_Chance40Or80(void)` | `0x020deaf8` | Compétence spéciale avec environ 40 % de chance, 80 % si le bit 18 de +0xD8 est posé (logique 68). | sûr |
| `void UnitLogic_Think69_HuntChar1OrType7(Unit *aoo)` | `0x020deb50` | Logique 69 : attaque voisin ; sous 80 % PV vise le personnage 1 ou une unité de type 7 ; sinon reprend l'ordre. | probable |
| `s32 UnitLogic_Skill69_Chance80Or90(void)` | `0x020dec5c` | Compétence spéciale avec environ 80 % de chance, 90 % si le bit 18 de +0xD8 est posé (logique 69). | sûr |
| `void UnitLogic_Think70_ShipAnchor(Unit *ship)` | `0x020decb4` | Vaisseau logique 70 : en état 2 reprend l'ordre si PV d'au moins 50 % ou 5 ressources ; sinon cherche un ancrage libre. | sûr |
| `void UnitLogic_Think71_HuntWhenHurt(Unit *aoo)` | `0x020dedf8` | Logique 71 : attaque voisin ; sous 80 % PV s'approche d'un ennemi vu avec la probabilité unit+0xEC octet 6. | sûr |
| `s32 UnitLogic_Skill_Chance50Or80_71(void)` | `0x020deecc` | Compétence spéciale avec environ 50 % de chance, 80 % si le bit 18 de +0xD8 est posé (logiques 71, 72). | sûr |
| `void UnitLogic_Think72_HuntType7OrChar12(void *unit)` | `0x020def24` | Logique 72 : attaque voisin ; en vue vise le type 7 sinon le personnage 12, approche selon unit+0xEC octet 6. | sûr |
| `s32 UnitLogic_OnNear72_Type7OrChar12(s32 unit, s32 enemyNo)` | `0x020df00c` | Logique 72 : frappe seulement une unité de type 7 ou le personnage 12, à portée. | sûr |
| `void UnitLogic_Think73_GuardUntilHurt(Unit *aoo)` | `0x020df070` | Logique 73 : au-dessus de 80 % PV attend en (27,11) ; en dessous attaque et rejoint le personnage 0. | sûr |
| `s32 UnitLogic_OnNear_Char0Within5(s32 unit, s32 enemyNo)` | `0x020df15c` | Réagit seulement au personnage 0 : attaque à portée ou le rejoint à moins de 5 cases (logiques 73, 77, 80). | sûr |
| `void UnitLogic_Think74_ShipAnchor(Unit *ship)` | `0x020df1e0` | Vaisseau logique 74 : ancré, bouge seulement avec 5 à 20 unités et si le personnage 42 a 0 PV ou est absent ; ancrage type 2. | sûr |
| `void UnitLogic_OnHit74_ShipReanchor(Unit *ship)` | `0x020df2e8` | Vaisseau en état 2 touché : cherche un autre point d'ancrage (type 2). | sûr |
| `void UnitLogic_Think75_ShipAnchorOrExit(Ship *ship)` | `0x020df354` | Vaisseau logique 75 : drapeau 2 envoie en (28,39) ; en état 2 attend avec 5 ressources ; sinon change d'ancrage. | sûr |
| `void UnitLogic_Think76_RetreatHuntChar0(UnitView *unit)` | `0x020df4d8` | Logique 76 : repli sous 40 % PV jusqu'à 60 % vers l'objet 0xF0A ; sinon combat, et sous 90 % PV vise le personnage 0. | sûr |
| `void UnitLogic_OnHit76_BossSkillCounter(Unit *self, void *attacker)` | `0x020df65c` | Compte les coups (+0x68) ; au 7e lance la compétence 0x132 puis 0x145 (une fois par drapeau 0x200000) ; sous 30 % PV riposte à portée. | probable |
| `s32 UnitLogic_OnNear_ChaseChar0IfOver40(Unit *aoo, s32 enemyNo)` | `0x020df75c` | Si PV au moins 40 % : attaque à portée ; ne poursuit que le personnage 0 (logiques 76, 79, 83). | sûr |
| `void UnitLogic_Think77_ProtectChars44And22(s32 a)` | `0x020df7ec` | Logique 77 : secourt les personnages 44 puis 22 sous 500 PV, sinon soigne ou attaque, et se place en (10,38). | probable |
| `void UnitLogic_OnHit_CounterSkill131(s32 unit, s32 attackerNo)` | `0x020df958` | Touché à portée : 50 % de chance de lancer la compétence 0x131 ; sinon poursuit l'attaquant (logiques 77, 80). | sûr |
| `s32 UnitLogic_Skill77_HealPriority(s32 unit)` | `0x020df9d8` | Logiques 77, 80 : compétence spéciale si les personnages 44 ou 22, ou un allié sous 50 % PV, sont à portée. | sûr |
| `void UnitLogic_Think78_EscalateByHp(UnitA *unit)` | `0x020dfa68` | Logique 78 : sans voisin, sous 50 % PV vise le personnage 1, sous 80 % une unité trouvée, sinon tient (11,38). | probable |
| `s32 UnitLogic_OnNear_Char1Only(s32 a, s32 b)` | `0x020dfb48` | Réagit seulement au personnage 1 : attaque ou poursuit (logiques 78, 81). | sûr |
| `s32 UnitLogic_Skill78_Chance80Or90(void)` | `0x020dfba8` | Compétence spéciale avec environ 80 % de chance, 90 % si le bit 18 de +0xD8 est posé (logique 78). | sûr |
| `void UnitLogic_Think79_RetreatGuard(UnitView *unit)` | `0x020dfc00` | Logique 79 : repli sous 40 % PV vers l'objet 0xF0A ou 0xF09 (selon personnages 22 et 35) ; sinon point (3,22). | probable |
| `void UnitLogic_OnHit79_BossSkillCounter(Unit *a, s32 b)` | `0x020dfd88` | Au 11e coup compté (+0x68) lance la compétence 0x145 une fois ; puis ne riposte que sous 30 % PV. | probable |
| `s32 UnitLogic_Skill79_ByHpThresholds(Unit *unit)` | `0x020dfe70` | Logique 79 : arme une compétence spéciale à chaque palier 75, 50 et 25 % PV (drapeaux 0x8000-0x100000 de +0x8C). | probable |
| `void UnitLogic_Think80_ProtectChars44And22(s32 unit)` | `0x020dffb0` | Logique 80 : attaque à portée ; sinon va vers les personnages 44 puis 22 s'ils ont moins de 800 PV. | sûr |
| `void UnitLogic_Think81_EscalateByHp(UnitA *unit)` | `0x020e0088` | Logique 81 : sans voisin, sous 50 % PV vise personnage 1 puis 0 ; entre 50 et 80 % une unité ; au-dessus attend. | probable |
| `s32 UnitLogic_Skill81_Chance30Or60(void)` | `0x020e0168` | Compétence spéciale avec environ 30 % de chance, 60 % si le bit 18 de +0xD8 est posé (logique 81). | sûr |
| `void UnitLogic_Think82_NemesisByBaseNo(s32 a)` | `0x020e01c0` | Logique 82 : chaque unité de base 0xA3 à 0xB3 traque un personnage précis (0 à 10) ; sinon le type qu'elle bat. | sûr |
| `void UnitLogic_Think83_RetreatHuntChar0(Unit *unit)` | `0x020e0400` | Logique 83 : repli sous 30 % PV jusqu'à 50 % vers 0xF02 ou 0xF05 ; sous 80 % PV poursuit le personnage 0. | probable |
| `void UnitLogic_OnHit83_BossSkillCounter(Unit *u, s32 t)` | `0x020e05c4` | Au 15e coup compté (+0x68) lance la compétence 0x145 une fois ; puis riposte seulement sous 30 % PV. | probable |
| `s32 UnitLogic_Skill83_ByHpThresholds(Unit *unit)` | `0x020e0690` | Logique 83 : arme la compétence aux paliers 80, 60 et 40 % PV ; sous 10 % PV 20 % de chance par tour. | probable |
| `void UnitLogic_Think84_AttackInRange(s32 unit)` | `0x020e0814` | Logique 84 : immobile, frappe seulement l'ennemi voisin à portée. | sûr |
| `void UnitLogic_Think85_PhasedBoss(Unit *u)` | `0x020e0860` | Logique 85 : sous 80 % PV cible selon paliers 60 et 30 % (unité base 0x3D, personnage 0, puis 1 ou 11) et arme des compétences. | probable |
| `void UnitLogic_OnHit85_PhaseSkill(s32 a, s32 b)` | `0x020e09bc` | Lance la compétence 0x12F (deux paliers) puis 0x130 selon drapeaux de +0x8C ; sinon riposte contre le type 5. | probable |
| `s32 UnitLogic_OnNear85_ChaseChar11(s32 unit, s32 enemyNo)` | `0x020e0ad0` | Logique 85 : attaque à portée ; ne poursuit que le personnage 11. | sûr |
| `s32 UnitLogic_Skill_HalfChanceBelow5Hp(Unit *unit)` | `0x020e0b3c` | Sous 5 % PV, environ 49 % de chance d'utiliser la spéciale, sinon attaque normale (logiques 85, 88). | sûr |
| `void UnitLogic_Think86_AttackInRange(s32 unit)` | `0x020e0b9c` | Logique 86 : frappe seulement l'ennemi voisin déjà à portée. | sûr |
| `void UnitLogic_OnHit86_AttackInRange(s32 unit, s32 attackerNo)` | `0x020e0be8` | Logique 86 touchée : riposte seulement si l'attaquant est à portée. | sûr |
| `void UnitLogic_Think87_SlowAttack(s32 unit)` | `0x020e0c24` | Logique 87 : ennemi à portée, n'attaque qu'avec 25 % de chance à chaque réflexion. | sûr |
| `void UnitLogic_OnHit87_CastSkill134(s32 unit)` | `0x020e0c9c` | Lance la compétence 0x134 chaque fois que l'unité est touchée (logique 87). | sûr |
| `void UnitLogic_Think88_ProtectCharF00(s32 arg)` | `0x020e0cb4` | Logique 88 : attaque voisin ; si l'objet 0xF00 (ou 0xF19) a moins de 4900 PV, chasse l'ennemi vu. | probable |
| `void UnitLogic_Think89_AttackNonType7(s32 unit)` | `0x020e0d78` | Logique 89 : frappe seulement l'ennemi à portée qui n'est pas de type 7. | sûr |

### ov108

IA, combats libres, 67 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void UnitLogicB_Think06_WaitAdvantageThenAttack(Unit *unit)` | `0x020d6c00` | ov108 (combats libres et événements 50+) : IA ennemie de base (logiques 6, 8) : soin sous 40 % PV (type 5), attaque à portée, seuils +0x6C à +0x78. | sûr |
| `void UnitLogicB_OnHit_Retaliate(void *self, s32 attacker)` | `0x020d6f30` | ov108 (combats libres et événements 50+) : riposte si touché : attaque à portée, sinon poursuit avec la probabilité unit+0xEC octet 6. | sûr |
| `s32 UnitLogicB_OnNear_EngageFavoredType(void *a, s32 b)` | `0x020d6fb8` | ov108 (combats libres et événements 50+) : ennemi proche : attaque à portée, sinon poursuit seulement le type battu (cycle 1 à 4). | sûr |
| `void UnitLogicB_OnBlocked_AttackOrReroute(s32 self, s32 obstacle)` | `0x020d70f4` | ov108 (combats libres et événements 50+) : chemin bloqué : attaque l'ennemi, sinon contourne ou attend 30 à 61 images. | sûr |
| `s32 UnitLogicB_Skill_EnemyDefault(Unit *self)` | `0x020d71d0` | ov108 (combats libres et événements 50+) : compétence ennemie : soin ou purification selon la table, sinon 6 % de chance. | sûr |
| `void UnitLogicB_Think01_FollowOrderAuto(Unit *u)` | `0x020d73ec` | ov108 (combats libres et événements 50+) : IA automatique du joueur (logiques 1, 3, 24) : suit l'ordre, repli sous 30 % PV, soin, engagement proche. | sûr |
| `void UnitLogicB_OnHit_OrderedUnit(Unit *self, s32 attacker)` | `0x020d77dc` | ov108 (combats libres et événements 50+) : unité sous ordre touchée : riposte ou reprend l'ordre selon PV (50 %) et type. | sûr |
| `s32 UnitLogicB_OnNear_OrderedUnit(Unit *self, s32 target)` | `0x020d7904` | ov108 (combats libres et événements 50+) : unité sous ordre, ennemi proche : attaque à portée ou poursuit si PV au moins 50 %. | sûr |
| `void UnitLogicB_OnBlocked_OrderedUnit(Unit *self, s32 obstacle)` | `0x020d7a50` | ov108 (combats libres et événements 50+) : unité sous ordre bloquée : attaque si PV supérieurs à 50 %, sinon s'arrête ou contourne. | sûr |
| `s32 UnitLogicB_Skill_AutoSP(Unit *unit)` | `0x020d7b88` | ov108 (combats libres et événements 50+) : compétence spéciale en IA automatique : purification si allié altéré, sinon chance de la table. | sûr |
| `void UnitLogicB_Think07_EnemyGatherer(Unit *gatherer)` | `0x020d7d28` | ov108 (combats libres et événements 50+) : collecteur ennemi (logique 7) : retour au vaisseau, sinon Gaia (stock nation 1 sous 3) ou Trent. | sûr |
| `void UnitLogicB_OnHit_AttackIfInRange(s32 self, s32 attacker)` | `0x020d7f0c` | ov108 (combats libres et événements 50+) : touché : attaque seulement si l'attaquant est à portée. | sûr |
| `s32 UnitLogicB_OnNear_AttackTargetInRange(s32 self, s32 target)` | `0x020d7f44` | ov108 (combats libres et événements 50+) : attaque l'ennemi proche seulement s'il est la cible courante et à portée. | sûr |
| `void UnitLogicB_OnBlocked_TargetOrWait(Unit *self, s32 obstacle)` | `0x020d7f98` | ov108 (combats libres et événements 50+) : blocage : agit sur la cible si c'est l'obstacle, sinon attend puis repart. | sûr |
| `s32 UnitLogicB_Skill_NormalAttack(void)` | `0x020d802c` | ov108 (combats libres et événements 50+) : renvoie 0 : attaque normale uniquement (logiques 7, 20, 21). | sûr |
| `void UnitLogicB_Think02_PlayerGatherer(Unit *unit)` | `0x020d8034` | ov108 (combats libres et événements 50+) : collecteur du joueur (logique 2) : retour au vaisseau, ordre, puis ressource proche. | sûr |
| `void UnitLogicB_OnHit_GathererKeepOrder(s32 self, s32 attacker)` | `0x020d8248` | ov108 (combats libres et événements 50+) : collecteur du joueur touché : attaque à portée sinon reprend l'ordre. | sûr |
| `s32 UnitLogicB_OnNear_GathererAttackTarget(s32 self, s32 target)` | `0x020d828c` | ov108 (combats libres et événements 50+) : collecteur du joueur : n'attaque que sa cible à portée. | sûr |
| `void UnitLogicB_OnBlocked_GathererTarget(Unit *self, s32 obstacle)` | `0x020d82e0` | ov108 (combats libres et événements 50+) : collecteur du joueur bloqué : agit sur la cible sinon attend puis repart. | sûr |
| `s32 UnitLogicB_Skill_GathererNormal(void)` | `0x020d8374` | ov108 (combats libres et événements 50+) : renvoie 0 : attaque normale pour le collecteur du joueur. | sûr |
| `void UnitLogicB_Think09_EnemyShipAnchor(Unit *ship)` | `0x020d837c` | ov108 (combats libres et événements 50+) : vaisseau ennemi (logique 9) : destination forcée (drapeau 8, +0xA0/+0xA4) ou point d'ancrage libre. | sûr |
| `void UnitLogicB_OnHit_EnemyShipFlee(Ship *self)` | `0x020d84f8` | ov108 (combats libres et événements 50+) : vaisseau ancré touché sous 50 % PV : change d'ancrage si Gaia nation 1 dépasse 2 et 5 unités. | sûr |
| `s32 UnitLogicB_OnNear_Ignore(void)` | `0x020d8680` | ov108 (combats libres et événements 50+) : renvoie 0 : ignore les ennemis proches (logiques 9, 20). | sûr |
| `void UnitLogicB_OnBlocked_Reroute(s32 self)` | `0x020d8688` | ov108 (combats libres et événements 50+) : chemin bloqué : nouvelle destination ou attente, sans attaquer (logique 9). | sûr |
| `s32 UnitLogicB_Skill_None(void)` | `0x020d8734` | ov108 (combats libres et événements 50+) : renvoie -1 : aucune compétence (logique 9). | sûr |
| `void UnitLogicB_Think04_Idle(void)` | `0x020d873c` | ov108 (combats libres et événements 50+) : fonction vide : pas de réflexion pour la logique 4. | sûr |
| `void UnitLogicB_OnHit_ResumeOrder(void)` | `0x020d8740` | ov108 (combats libres et événements 50+) : touché : reprend l'ordre (logique 4). | sûr |
| `s32 UnitLogicB_OnNear_NoReaction(void)` | `0x020d874c` | ov108 (combats libres et événements 50+) : aucune réaction aux ennemis proches (logique 4). | sûr |
| `void UnitLogicB_OnBlocked_Reroute04(s32 self)` | `0x020d8754` | ov108 (combats libres et événements 50+) : blocage (logique 4) : contourne ou attend 30 à 61 images. | sûr |
| `s32 UnitLogicB_Skill_None04(void)` | `0x020d8800` | ov108 (combats libres et événements 50+) : renvoie -1 : pas de compétence (logique 4). | sûr |
| `void UnitLogicB_Think11_BossDefendAndCast(s32 unit)` | `0x020d8808` | ov108 (combats libres et événements 50+) : logique 11 : suit l'ordre, attaque les personnages 3 puis 0 ; bases 0x11, 0x38, 0xB5, 0x1B lancent une compétence fixe. | probable |
| `s32 UnitLogicB_OnNear_Approach11(void *self, s32 target)` | `0x020d89e4` | ov108 (combats libres et événements 50+) : logique 11 : ennemi à moins de 3 cases, attaque ou rejoint selon unit+0xEC octet 6. | sûr |
| `s32 UnitLogicB_Skill11_UseOnChar3(Unit *self)` | `0x020d8a88` | ov108 (combats libres et événements 50+) : logique 11 : spéciale si le personnage 3, ou (hors soigneur) un objet 0xF1B à 0xF27, est à portée. | probable |
| `void UnitLogicB_Think12_HealerOrFighter(Unit *unit)` | `0x020d8b48` | ov108 (combats libres et événements 50+) : logique 12 : soigne allié blessé sinon attaque voisin, approche selon probabilité, sinon reprend l'ordre. | sûr |
| `void UnitLogicB_Think13_HuntInSite(Unit *unit)` | `0x020d8c90` | ov108 (combats libres et événements 50+) : logique 13 : soigne ou poursuit tout ennemi voisin ou visible, sinon reprend l'ordre. | sûr |
| `void UnitLogicB_Think14_WanderInRect(int x)` | `0x020d8da4` | ov108 (combats libres et événements 50+) : logique 14 : point aléatoire du rectangle défini par +0x7C, +0x80, +0x84, +0x88. | sûr |
| `void UnitLogicB_Think15_RaidType7(Unit *self)` | `0x020d8e04` | ov108 (combats libres et événements 50+) : logiques 15 et 27 : soigne ou attaque voisin ; en vue ne poursuit que le type 7. | sûr |
| `s32 UnitLogicB_OnNear_Type7Only(void *self, s32 target)` | `0x020d8f38` | ov108 (combats libres et événements 50+) : réagit seulement contre une unité de type 7 (logiques 15, 27). | sûr |
| `void UnitLogicB_Think16_HuntCounterType(Unit *unit)` | `0x020d8fdc` | ov108 (combats libres et événements 50+) : logique 16 : poursuit le type qu'elle bat, sinon une cible plus faible ou si elle est blessée. | sûr |
| `s32 UnitLogicB_OnNear_EngageCounterType(s32 a, s32 b)` | `0x020d9264` | ov108 (combats libres et événements 50+) : ennemi proche : attaque à portée, sinon rejoint si le type adverse est battu (logique 16). | sûr |
| `void UnitLogicB_Think17_HuntChar11(void *a)` | `0x020d9378` | ov108 (combats libres et événements 50+) : logique 17 : attaque à portée ou poursuit le personnage 11. | sûr |
| `s32 UnitLogicB_OnNear17_Char11(void *self, s32 target)` | `0x020d93ec` | ov108 (combats libres et événements 50+) : logique 17 : réagit seulement au personnage 11, approche selon unit+0xEC octet 6. | sûr |
| `void UnitLogicB_Think18_TargetByHpPhase(Unit *unit)` | `0x020d9490` | ov108 (combats libres et événements 50+) : logique 18 vise le personnage 14 à 80 % PV ou plus, le 5 entre 50 et 80 %, sinon le 7. | sûr |
| `void UnitLogicB_OnHit_ChaseType5(s32 self, s32 attacker)` | `0x020d9538` | ov108 (combats libres et événements 50+) : touché : attaque à portée ; ne poursuit que les unités de type 5 (logiques 18, 19, 21, 22). | sûr |
| `s32 UnitLogicB_OnNear_Type5Only(s32 self, s32 target)` | `0x020d959c` | ov108 (combats libres et événements 50+) : engage seulement les unités de type 5 (logiques 18, 19). | sûr |
| `s32 UnitLogicB_Skill_Chance20Below50Hp(Unit *self)` | `0x020d9618` | ov108 (combats libres et événements 50+) : sous 50 % PV, 20 % de chance d'utiliser la spéciale (logiques 18, 23, 27). | sûr |
| `void UnitLogicB_Think19_HuntWeakestChar(void *self)` | `0x020d9674` | ov108 (combats libres et événements 50+) : logique 19 : à 50 % PV ou plus vise le personnage 5 ; sinon le plus faible parmi 5, 14 et 7. | sûr |
| `s32 UnitLogicB_Skill19_ByHp(Unit *self)` | `0x020d97a0` | ov108 (combats libres et événements 50+) : logique 19 : spéciale avec 80 % de chance à 50 % PV ou plus, 25 % en dessous. | sûr |
| `void UnitLogicB_Think20_AttackInRange(s32 self)` | `0x020d9828` | ov108 (combats libres et événements 50+) : logique 20 : frappe seulement l'ennemi voisin à portée. | sûr |
| `void UnitLogicB_Think21_PhasedHunt(Unit *unit)` | `0x020d9874` | ov108 (combats libres et événements 50+) : logique 21 : sans voisin, sous 50 % PV vise l'unité base 0x3D, sous 10 % le personnage 0. | sûr |
| `s32 UnitLogicB_OnNear21_ChaseChar0(s32 self, s32 target)` | `0x020d9934` | ov108 (combats libres et événements 50+) : logique 21 : attaque à portée ; ne poursuit que le personnage 0. | sûr |
| `void UnitLogicB_Think22_PhasedHunt(u8 *self)` | `0x020d99a0` | ov108 (combats libres et événements 50+) : logique 22 : sous 80 % PV cible base 0x3D (60 %+), personnage 0 (30 % et moins) ou 1 puis 11. | probable |
| `s32 UnitLogicB_OnNear22_ChaseChar11(s32 self, s32 target)` | `0x020d9aa4` | ov108 (combats libres et événements 50+) : logique 22 : attaque à portée ; ne poursuit que le personnage 11. | sûr |
| `s32 UnitLogicB_Skill22_Below10Hp(Unit *self)` | `0x020d9b10` | ov108 (combats libres et événements 50+) : logique 22 : sous 10 % PV, environ 49 % de chance d'utiliser la spéciale. | sûr |
| `void UnitLogicB_Think23_HuntExceptType3(Unit *unit)` | `0x020d9b70` | ov108 (combats libres et événements 50+) : logique 23 : évite le type 3 ; blessée vise les types 7 ou rejoint l'ancrage du vaisseau. | probable |
| `void UnitLogicB_OnHit23_IgnoreType3(s32 a, s32 b)` | `0x020d9c6c` | ov108 (combats libres et événements 50+) : logique 23 : ignore les attaquants de type 3, sinon riposte ou poursuit. | sûr |
| `s32 UnitLogicB_OnNear23_IgnoreType3(s32 self, s32 target)` | `0x020d9cc8` | ov108 (combats libres et événements 50+) : logique 23 : engage tout ennemi sauf le type 3. | sûr |
| `s32 UnitLogicB_Skill24_ByMissingHp(Unit *self)` | `0x020d9d44` | ov108 (combats libres et événements 50+) : logique 24 : chance de spéciale proportionnelle aux PV perdus (rnd modulo 50 inférieur ou égal). | sûr |
| `void UnitLogicB_Think25_HuntNonType5(s32 a)` | `0x020d9d98` | ov108 (combats libres et événements 50+) : logique 25 : ignore le type 5 ; sinon parcourt les objets 0xF24 à 0xF37 et les rejoint. | probable |
| `void UnitLogicB_OnHit25_AttackInRange(s32 self, s32 attacker)` | `0x020d9e60` | ov108 (combats libres et événements 50+) : logique 25 touchée : riposte seulement à portée. | sûr |
| `s32 UnitLogicB_OnNear25_IgnoreType5(s32 a, s32 b)` | `0x020d9e9c` | ov108 (combats libres et événements 50+) : logique 25 : attaque ou poursuit tout ennemi sauf le type 5. | sûr |
| `void UnitLogicB_OnBlocked25_IgnoreType5(s32 self, s32 obstacle)` | `0x020d9efc` | ov108 (combats libres et événements 50+) : logique 25 bloquée : attaque l'ennemi sauf type 5, sinon contourne. | sûr |
| `void UnitLogicB_Think26_HuntWhenHurt(Unit *self)` | `0x020d9fe8` | ov108 (combats libres et événements 50+) : logique 26 : attaque voisin ; sous 80 % PV vise le personnage 1 ou une unité de type 7, sinon s'arrête. | probable |
| `void UnitLogicB_OnHit_ChaseIfOver80(Unit *self, s32 attacker)` | `0x020da110` | ov108 (combats libres et événements 50+) : logique 26 touchée : riposte, poursuit seulement au-dessus de 80 % PV. | sûr |
| `s32 UnitLogicB_OnNear_AlwaysChase(s32 a, s32 b)` | `0x020da184` | ov108 (combats libres et événements 50+) : ennemi proche : attaque ou poursuit toujours (logique 26). | sûr |
| `s32 UnitLogicB_Skill26_Chance90(void)` | `0x020da1d0` | ov108 (combats libres et événements 50+) : logique 26 : environ 91 % de chance d'utiliser la spéciale. | sûr |
| `void UnitLogicB_Ship_ProduceHousesAndUnits(Nation *nation)` | `0x020da208` | ov108 (combats libres et événements 50+) : production IA ennemie : bâtiments si Gaia suffit, puis unités (quota type 7), paramètres par nation (+0x100). | sûr |
