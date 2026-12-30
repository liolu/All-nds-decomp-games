# Bâtiments, production et ressources

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Ressources d'une nation : un mot à +0x210 (bits 0-13 pierres de Gaïa, bits 14-27 graines de tréant). Bâtiments : 9 emplacements de 8 octets à +0x21C. Les nations (0x2D0 octets chacune) commencent à `[0x0203673C]+0x28`.

### Pour un mod

```lua
nds.on_frame(function()
	local base = nds.read32(0x0203673C)
	if base < 0x02000000 or base >= 0x02400000 then return end
	local nation = nds.read32(base + 0x28)            -- nation 0 ; +0x2D0 pour la suivante
	if nation < 0x02000000 or nation >= 0x02400000 then return end
	local mot = nds.read32(nation + 0x210)
	nds.write32(nation + 0x210, bit32.bor(bit32.band(mot, 0xF0000000), 999, bit32.lshift(888, 14)))
end)
```

```lua
-- bâtiments gratuits, unités produites plus vite
nds.hook(0x0206d304, function() return 0, 0 end)
nds.hook(0x0206d3e4, function() return 1, 0 end)
```

| But | Fonction à accrocher |
| --- | --- |
| construire gratuitement | `GetHouseBuildCost` (`0x0206d304`) : rendre 0 |
| construire plus vite | `GetHouseBuildSpeed` (`0x0206d368`) : rendre une petite valeur |
| produire plus vite | `GetCreateUnitSpeed` (`0x0206d3e4`) (3 en temps normal, 1 avec la compétence) |
| construire ou produire par code | `BuildHouse` (`0x02069a18`), `MakeUnitOne` (`0x0206a5f0`) (nation, type) |
| limite de 25 unités | `checkMakeUnitKazu` (`0x020e47f0`) : rendre 1 (la carte n'a que 66 places en tout) |

## Toutes les fonctions

55 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov003](#ov003), [ov032](#ov032), [ov045](#ov045), [ov092](#ov092), [ov109](#ov109), [ov122](#ov122).

### main

Module principal, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Kuni_CountFacilities(s32 nationNo)` | `0x02002954` | Compte les bâtiments de la nation arg0 : entrées différentes de 8 dans la liste de 8 octets au décalage +8. | probable |
| `void Kuni_AddFacilityType(Nation *nation, u8 facilityType)` | `0x02002994` | Ajoute le type de bâtiment arg1 à la liste de 8 cases (+8) de la nation arg0, s’il n’y est pas déjà. | probable |
| `void Kuni_RemoveFacilityType(u8 *param_1, u8 param_2)` | `0x020029dc` | Retire le type arg1 de la liste de bâtiments (+8) de la nation arg0, décale la suite et remet 8 (vide) à la fin. | probable |

### ov003

Bataille, 41 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void GetGaiaTrentFromShip(s32 kuniNo)` | `0x020669f8` | Cherche la source de ressource « gaia » ou « trent » (types 5 et 6) la plus proche du vaisseau du camp. | sûr, original |
| `void GetGaiaFromShip(s32 kuniNo)` | `0x02066a24` | Cherche la ressource « gaia » (type 5) visible la plus proche du vaisseau du camp ; renvoie son index. | sûr, original |
| `void GetTrentFromShip(s32 kuniNo)` | `0x02066a50` | Cherche la ressource « trent » (type 6) visible la plus proche du vaisseau du camp ; renvoie son index. | sûr, original |
| `s32 GetResourceNoFromShip(Unit *unit, s32 nation1, s32 nation2)` | `0x02066a7c` | Index de l'objet de type arg1 ou arg2, non vide, visible et le plus proche du vaisseau du camp, sinon -1. | sûr, original |
| `s32 CountingMapObj(s32 nationNo, s32 type, s32 unused)` | `0x02066bcc` | Compte les objets de la carte de type arg1 non vides et visibles pour le camp arg0. | sûr, original |
| `s32 CheckObjIsResource(s32 i)` | `0x020683f4` | Renvoie 1 si l'objet d'index arg0 est une ressource (type 5 ou 6) présente sur la carte. | sûr, original |
| `s32 IsThereRecoverHouse(s32 kuniNo)` | `0x02068484` | Renvoie 1 si le camp arg0 a le bâtiment de soin (champ 0x23C bas = 2). | sûr, original |
| `int GetNowBuildHouseKazu(Nation *nation)` | `0x020691d8` | Compte les bâtiments en cours ou construits (champ non nul) parmi les 9 emplacements du camp (0x21C). | sûr, original |
| `void SetCreateInShipPara(s32 idx)` | `0x02069234` | Charge du fichier (archive 5/2/6) la fiche de 0x38 octets de création dans le vaisseau du camp arg0, rangée en 0x100. | sûr, original |
| `s32 GetCanBuildHouse(s32 kuniNo, s32 *out)` | `0x020693f4` | Liste (dans arg1) les bâtiments que le camp arg0 peut construire maintenant (8 = tour de magie) ; 0 si aucun. | sûr, original |
| `s32 GetCanBuildHouseDetail(Nation *nation, FacilityList *out)` | `0x020694e4` | Liste constructible (0 à 15) avec drapeau « pas assez d'argent », triée selon sBuildOrderTable. | sûr, original |
| `s32 BuildHouse(Nation *nation, s32 n)` | `0x02069a18` | Lance la construction du bâtiment arg1 (0 à 15) : retire le coût (0x210), initialise l'emplacement (0x21C) et synchronise le réseau. | sûr, original |
| `s32 GetCanMakeUnitType(Nation *nation, s32 *list)` | `0x02069bdc` | Liste les types d'unités que le camp peut produire selon ses bâtiments terminés et son niveau. | sûr, original |
| `s32 RelifeCarisumaOne(Nation *nation, s32 unitId)` | `0x0206a320` | Ressuscite le héros de type arg1 : PV pleins, coût en ressources (0x210) et délai ; envoi réseau. | sûr, original |
| `s32 MakeUnitOne(Nation *nation, s32 k)` | `0x0206a5f0` | Produit une unité de type arg1 pour le camp arg0 : emplacement libre, coût, délai, compteurs et synchronisation ; renvoie 1 si succès. | sûr, original |
| `s32 Make2WaitCondForUnit(s32 nationNo, s32 unitType, s32 *unitNo)` | `0x0206b064` | Cherche deux unités du même type en attente et met la première en attente (délai 300) ; renvoie 1 si les deux existent. | probable, original |
| `s32 countingWaitCondForUnit(s32 kuniNo, s32 type)` | `0x0206b190` | Compte les unités du camp arg0 et de type arg1 en attente de production dans le vaisseau (drapeaux b5/état 2). | probable, original |
| `void Make2DeleteForUnit(s32 nationNo, s32 unitType)` | `0x0206b254` | Supprime les unités de catégorie arg1 en attente d'un camp (quand on détruit le bâtiment) et libère leurs places. | probable, original |
| `void Make2DeleteForCarisuma(s32 team)` | `0x0206b3a4` | Annule les héros en attente de résurrection d'un camp (PV 0, mort) et met à jour le compte. | probable, original |
| `s32 CanMakeUnitDetail(Nation *nation, u32 category, UnitChoiceList *list)` | `0x0206b578` | Liste les unités productibles de la catégorie arg1 avec drapeau « niveau insuffisant » (arg2). | sûr, original |
| `s32 GetHouseBuildCost(Nation *nation, s32 idx)` | `0x0206d304` | Coût en ressources du bâtiment arg1 (table 0x18 de la base), moins 1 avec la compétence 1 du camp. | sûr, original |
| `s32 GetHouseBuildSpeed(Nation *nation, s32 facilityNo)` | `0x0206d368` | Temps de construction du bâtiment arg1, divisé par 2 avec la compétence 2 du camp. | sûr, original |
| `s32 GetCreateUnitSpeed(void *nationPtr, void *category)` | `0x0206d3e4` | Temps de production selon la catégorie arg1 : 3, ou 1 avec la compétence correspondante du camp (0x2B0). | sûr, original |
| `void GetSeireiKazu_ShisetuLevTable(void)` | `0x0207a53c` | Charge la table des niveaux de bâtiments selon le nombre d'esprits et la place à +0x77C. | sûr, original |
| `void ReleaseSeireiKazu_ShisetuLevTable(void)` | `0x0207a57c` | Libère la table esprits/niveaux de bâtiments (+0x77C) et son nombre d'entrées (+0x780). | sûr, original |
| `u8 *GetSeireiKazu_ShisetuLevTableSub(u8 *out)` | `0x0207a5e4` | Lit le fichier (3, {5,2,12}) et écrit son nombre d'entrées dans arg0 ; retourne la table. | sûr, original |
| `void SetShisetuLevelBySeireiKazu(s32 nationNo, s32 spiritCount)` | `0x0207a65c` | Règle pour le camp arg0 les niveaux de bâtiments (+0x214) et la liste d'esprits d'après leur nombre arg1. | sûr, original |
| `s32 GetCanUseSeireiByKazu(s32 spiritCount)` | `0x0207a754` | Retourne le masque des esprits utilisables pour arg0 esprits possédés, lu dans la table +0x77C. | probable, original |
| `void DeleteShisetuInShipByShisetu(s32 a, s32 b)` | `0x0207b8d4` | Détruit le bâtiment arg1 du vaisseau du camp arg0 : supprime ses unités en production et synchronise le multijoueur. | sûr, original |
| `void PutTrentoIcon(s32 screen, s32 nation, s32 x, s32 y)` | `0x020857f8` | Affiche l'icône de ressource « graines de tréant » et la quantité du camp arg1 (+0x210 bits 14-27). | sûr, original |
| `void RedrawTrentSeedKazu(s32 idx)` | `0x0208592c` | Redessine avec son et animation la quantité de graines de tréant du camp arg0. | sûr, original |
| `void deleteTrentoIcon(void)` | `0x02085a5c` | Supprime l'icône et le nombre de graines de tréant (0xFFB9). | sûr, original |
| `void PutGaiaIcon(s32 screen, s32 nationNo, s32 x, s32 y)` | `0x02085ac4` | Affiche l'icône de ressource « pierres gaïa » et la quantité du camp arg1 (+0x210 bits 0-13). | sûr, original |
| `void RedrawGaiaStoneKazu(s32 idx)` | `0x02085bf8` | Redessine avec son et animation la quantité de pierres gaïa du camp arg0. | sûr, original |
| `void deleteGaiaIcon(void)` | `0x02085d28` | Supprime l'icône et le nombre de pierres gaïa (0xFFBA). | sûr, original |
| `void SetShisetuLevel(void *shisetuNo, void *level)` | `0x0209b9d4` | Règle le niveau du bâtiment arg0 à arg1 pour le camp du joueur. | sûr, original |
| `void SetShisetuLevelByKuniNo(s32 kind, s32 val, s32 idx)` | `0x0209ba10` | Écrit le niveau borné du bâtiment arg0 (0 à 15) pour le camp arg2 ; types 8 à 15 = drapeaux. | sûr, original |
| `s32 GetPosNoByShisetu(s32 facilityNo)` | `0x0209f4c8` | Renvoie la position du bâtiment arg0 (0 à 8) du joueur dans son navire, ou -1 s'il est absent. | sûr, original |
| `u32 GetConditionShisetu(s32 facilityNo)` | `0x0209f548` | Renvoie l'état (4 bits) de l'emplacement de construction arg0 (0 à 8) du joueur, camp +0x21c. | sûr, original |
| `s32 checkMakeEndShisetu(s32 shisetuNo)` | `0x0209f5e0` | Renvoie 1 si la construction du bâtiment arg0 est terminée (état 2). | sûr, original |
| `void SG_setSisetuFree(void)` | `0x020a2278` | Règle tous les niveaux de bâtiments du joueur selon la progression (+0x90), pour le combat libre. | sûr, original |

### ov032

Scénario 27, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_GrantKillRewards(void)` | `0x020d3e5c` | Récompense les destructions d'unités 0xF01-0xF18 : ajoute aux deux ressources de la nation du joueur (champ 14 bits à nation+0x210). | sûr |

### ov045

Scénario 40, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario40_GrantGroupKillRewards(s32 *markedMask)` | `0x020d0684` | Pour chaque unité marquée de 0xF0C-0xF17 détruite, ajoute 5 à la ressource A (premier groupe) ou B (second) de la nation du joueur, puis démarque (arg0). | sûr |

### ov092

Scénario 87, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario87_GrantGroupKillRewards(s32 *groupMask)` | `0x020d0684` | Ajoute 5 à la ressource A ou B de la nation du joueur pour chaque unité marquée des groupes 0xF0C+/0xF12+ détruite, puis démarque (arg0). | sûr |

### ov109

Intérieur du vaisseau, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 GetShisetuNo(u32 id)` | `0x020e5cf8` | Renvoie l'emplacement (0 à 8) du bâtiment de type arg0 de la nation affichée (nation+0x21C, 8 octets chacun), ou -1. | sûr, original |
| `s32 GetShisetuNoWithGodBeast(s32 boardPos)` | `0x020e5dbc` | Renvoie le type de bâtiment à l'emplacement arg0 ; l'emplacement 8 (bête divine) renvoie son sous-type + 8 ; -1 si vide. | sûr, original |
| `void SetFactoryMakeInWorld(s32 a, s32 b)` | `0x020e5e9c` | Lance la construction du bâtiment type arg0 à l'emplacement arg1, avec envoi réseau si partie en liaison. | sûr, original |
| `void SetUnitMakeInWorld(void *self, s32 a, s32 b)` | `0x020e70f0` | Commande des unités : arg0 = type de bâtiment, arg1 = unité, arg2 = quantité ; appelle MakeUnitOne si le bâtiment est libre. | sûr, original |
| `void SetCarismaUnitRelifeInWorld(void *boardPos, void *unitIdArg)` | `0x020e722c` | Ressuscite le héros arg1 via le bâtiment de type arg0 si celui-ci est libre (état 2). | sûr, original |
| `void DeleteShisetuInShip(s32 a, s32 b)` | `0x020e9974` | Démolit le bâtiment de type arg1 - 1 de la nation arg0, s'il existe. | sûr, original |

### ov122

Écrans en ligne, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_AddRetryInventoryItem(s32 id, s32 count)` | `0x0205e778` | Ajoute arg1 exemplaires de l'objet arg0 à la copie d'inventaire de reprise (GetItemAdrsForRetry, 256 cases, max 99). | probable |
| `void Wifi_AddInventoryItem(s32 itemId, s32 count)` | `0x0205e864` | Ajoute arg1 objets arg0 à l'inventaire (base+0x28 puis +0x10, 256 cases u16 : id 9 bits, quantité 7 bits, max 99). | sûr |
