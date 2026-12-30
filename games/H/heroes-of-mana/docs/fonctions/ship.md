# Vaisseau

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Le vaisseau est à la fois une unité de la carte (ancre, grappin, dégâts) et un écran : `IntoShipInner` (`0x020777dc`) ouvre l'intérieur (`ov109`, fonctions `...InShip`), où l'on place les bâtiments et commande les unités.

### Pour un mod

- **À l'ouverture de l'intérieur** : `SetUpDataInShip` (`0x020e2c34`) alloue la zone de travail (`gShipScreen`).
- **Temps de fabrication** : `CountingTimeInShip` (`0x02091250`) fait avancer les 9 emplacements de chaque vaisseau.
- **Ancre** : `SetShipAnchor` (`0x02063cb4`), `IsThereHookCondition` (`0x020631b4`).
- Le vaisseau d'une nation est l'unité dont le numéro est à +0x2AE de la nation.

## Toutes les fonctions

105 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov109](#ov109).

### ov000

Jeu, toujours chargé, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ReleaseShipInPara(void)` | `0x02046904` | Libère les quatre tampons de l'intérieur du vaisseau (travail bas niveau +0x100 à +0x10C). | probable, original |

### ov003

Bataille, 43 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 changeAnchoMode(Unit *unit)` | `0x020560f8` | Si l'unité est le vaisseau du joueur sélectionné, met à jour les icônes d'ancrage selon le mode en 0xA8. | probable, original |
| `s32 searchHookSamePosObj(s32 x, s32 y)` | `0x0205bc40` | Renvoie l'index de l'objet « hook » (type 4) posé sur la case (x, y), sinon -1. | sûr, original |
| `s32 SetUpOneFlyShip(u8 id, Unit *ship, ShipPlacement *placement, s32 side)` | `0x02060634` | Initialise un vaisseau volant du camp arg3 (unité en 0x2AE du camp) avec position, hauteur et ordre initial. | sûr, original |
| `void SetShipXYZandRot(Unit *unit)` | `0x02061e30` | Place le modèle 3D d'un vaisseau : position, balancement, secousses, réduction quand touché, chaîne et ancre. | sûr, original |
| `void HikusenChainAnchorPut(Unit *ship)` | `0x020621a8` | Oriente et déploie la chaîne et l'ancre d'un vaisseau volant vers la case d'ancrage, avec son 0x6F à la fin. | sûr, original |
| `void CheckAndSetGoingHook(Unit *ship, s32 x, s32 y)` | `0x02062480` | Si le vaisseau se dirige vers une case avec un « hook », enregistre l'ancrage prévu (0xA8) et relève l'ancre actuelle. | sûr, original |
| `void ChainAndAnchorSetOFF(Unit *ship)` | `0x0206259c` | Masque la chaîne et l'ancre d'un vaisseau et remet la longueur à zéro. | sûr, original |
| `s32 CheckNearHook(Unit *unit)` | `0x020625f4` | Renvoie 1 si un vaisseau allant s'ancrer est à une case au plus de sa cible. | sûr, original |
| `s32 IsThereHookPosition(Unit *unit)` | `0x0206302c` | Renvoie 1 si le vaisseau du camp est ancré exactement sur la case de l'unité où se trouve un hook. | sûr, original |
| `Unit *GetShipAooSt(s32 nationNo)` | `0x020630e8` | Renvoie l'unité vaisseau du camp arg0 (indice en 0x2AE du camp) si elle existe sur la carte. | sûr, original |
| `s32 IsThereHookCondition(void)` | `0x020631b4` | Renvoie 1 si le vaisseau du joueur est actuellement ancré. | sûr, original |
| `void SetClearShipSortieTiming(void)` | `0x02063a70` | Efface le drapeau 0x400000 des 4 camps (cadence de sortie du vaisseau). | probable, original |
| `s32 CheckHook2Ship(Unit *unit)` | `0x02063ad4` | Lance l'action de capture (état 15) quand une unité arrive sur un hook sous le vaisseau ancré ; renvoie 1. | sûr, original |
| `s32 CheckHookUnderShip(Unit *ship, void *unused)` | `0x02063bc4` | Si un vaisseau est posé au-dessus d'un hook, l'ancre automatiquement ; renvoie 1. | sûr, original |
| `void SetShipAnchor(Unit *unit)` | `0x02063cb4` | Ancre (ou désancre) le vaisseau sur la case du hook, stoppe le déplacement et mémorise l'ordre. | sûr, original |
| `s32 CheckShipMoveTiming(Unit *ship)` | `0x02063df0` | Décompte un délai de 0 à 3 par camp avant qu'un vaisseau puisse bouger ; renvoie 0 tant qu'il attend. | probable, original |
| `void ShipIsAtHook(Unit *unit)` | `0x020668d0` | Renvoie l'identifiant du hook où le vaisseau du camp de l'unité est ancré, ou -1. | sûr, original |
| `s32 ShipIsAtHookByKuni(s32 kuniNo)` | `0x02066900` | Comme ShipIsAtHook, avec le numéro de camp arg0. | sûr, original |
| `s32 GetHookObjNo(s32 x, s32 z)` | `0x0206695c` | Renvoie l'identifiant de l'objet hook (type 4) posé sur la case (arg0, arg1), ou -1. | sûr, original |
| `s32 GetKazeSortieWaitFromShip(s32 nationNo)` | `0x0206abf0` | Compte les unités prêtes mais en attente de sortie (« kaze sortie ») d'un vaisseau, bâtiments terminés compris. | sûr, original |
| `void SortieCheckFromShip(void)` | `0x0206ace8` | Fait sortir sur la carte les unités en attente à bord quand un vaisseau ancré est prêt, avec délai par unité. | sûr, original |
| `void SetCarisumaSkillInShip(void)` | `0x0206d1c4` | Reconstruit les drapeaux de compétences de vaisseau (0x2B0 du camp) d'après les héros embarqués (type 5, niveau 16+). | sûr, original |
| `void SetHikusenMdl(s32 shipNo)` | `0x02076604` | Ajoute le modèle 3D du vaisseau volant numéro arg0 (table 020ad4ac : modèle, variante) à l'échelle standard. | sûr, original |
| `void SetHikusenScale(s32 *scale)` | `0x0207669c` | Remplit le vecteur arg0 avec l'échelle des vaisseaux volants (0x199 sur les trois axes). | sûr, original |
| `void SetHikusenChainMdl(void)` | `0x020766dc` | Ajoute le modèle 3D numéro 5, la chaîne du vaisseau volant, initialement masqué. | sûr, original |
| `void SetHikusenAnchorMdl(u8 *modelData)` | `0x02076760` | Ajoute le modèle 3D de l'ancre du vaisseau (modèle arg0+4), initialement masqué. | sûr, original |
| `s32 IntoShipInner(void)` | `0x020777dc` | Entre à l'intérieur du vaisseau sélectionné (+0x10 bits 18-25), puis transmet l'ordre choisi (bête divine) ; retourne 1 ou 0. | sûr, original |
| `void PutShipIcon(int screen, int unitNo, int x, int y)` | `0x02085f7c` | Affiche l'icône du vaisseau du camp courant avec son état de grappin et sa barre de PV. | sûr, original |
| `void deleteShipIcon(void)` | `0x0208620c` | Supprime l'icône du vaisseau (0xFFB3) de la liste d'icônes +0x78C. | sûr, original |
| `s32 IsThereShipIcon(void)` | `0x02086c70` | Retourne 1 si l'icône du vaisseau (0xFFB3) est affichée. | sûr, original |
| `void RedrawShipIcon(s32 unused)` | `0x02086cb8` | Supprime puis recrée l'icône du vaisseau du camp courant (PV, grappin). | sûr, original |
| `void PutWin_HookTakeOff(s32 a)` | `0x02087de4` | Ouvre la fenêtre de confirmation de décrochage du grappin (texte 7/0xB) avec boutons oui et non. | sûr, original |
| `void DeleteWin_HookTakeOff(void)` | `0x0208804c` | Ferme la fenêtre de décrochage du grappin et ses boutons. | sûr, original |
| `void MakeHouseAndUnitInShip(void)` | `0x02091128` | Chaque image, pour les 4 camps : lance l'IA de production du navire puis fait avancer les compteurs de fabrication. | sûr, original |
| `void CountingTimeInShip(void (*onUnitMade)(s32, s32, s32), void (*onBuildDone)(s32, s32))` | `0x02091250` | Toutes les 0x1770 unités de temps, avance les 9 emplacements de chaque navire (+0x21c) : construction, puis production d'unités. | sûr, original |
| `s32 GetHookAooNo(Unit *unit, s32 filter, s32 sortMode, s32 rank)` | `0x020929dc` | Choisit dans la liste de 12 points d'ancrage d'un camp (+0x2b4) celui de rang arg3, trié par distance selon arg2. | probable, original |
| `void SetHookCondSt(Unit *unit)` | `0x02092cd0` | Place le point d'ancrage occupé par l'unité arg0 en tête de la liste de 12 du camp (+0x2b4). | probable, original |
| `void checkUnitKazuInShip(u32 nation)` | `0x02092f4c` | Signale un changement du nombre d'unités du navire du camp arg0 : envoi multijoueur et rafraîchissement de l'affichage. | probable, original |
| `void GetShipDamageWhenInShip(u32 nationNo)` | `0x0209300c` | Si arg0 est le camp du joueur et que la vue navire est active, arme un compteur de 7 dans l'overlay 109. | probable, original |
| `s32 checkHookStatus(s32 hookUnitNo)` | `0x02093080` | Renvoie le numéro (0 à 3) du navire ancré sur l'unité d'ancrage arg0, sinon -1. | sûr, original |
| `s32 checkIsThereShip(void *charNo, void *shipNo)` | `0x0209ca74` | Renvoie 1 si le navire arg1 est ancré (état 2) exactement sur la case de l'unité arg0. | sûr, original |
| `s32 CancelPutShipInner(void)` | `0x0209e0ac` | Demande la fermeture de la vue intérieure du navire si elle est ouverte, puis attend trois images. | sûr, original |
| `void GetShipAooStByScript(s32 shipNo)` | `0x0209fee8` | Renvoie l'état du navire numéro arg0 pour les scripts. | sûr, original |

### ov109

Intérieur du vaisseau, 61 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void InShipRoutine(u32 arg)` | `0x020e1500` | Boucle de l'intérieur du vaisseau (menus, usines, unités) ; arg0 = numéro de nation. Charge, anime puis libère tout. | sûr, original |
| `void FinishMakeUnit(s32 nation, s32 facilityType, s32 pos)` | `0x020e1af0` | Si la nation arg0 est affichée, montre l'unité terminée du type de bâtiment arg1 à la case arg2 et retire la jauge. | sûr, original |
| `void FinishMakeUnit2(s32 side, s32 idx, s32 u)` | `0x020e1b5c` | Comme FinishMakeUnit avec l'unité désignée par son index arg1 : affiche son image à la case arg2. | sûr, original |
| `s32 GetMakingUnit(s32 nationNo, s32 unitType)` | `0x020e1c30` | Cherche parmi les 88 unités celle que la nation arg0 finit dans le bâtiment arg1 ; renvoie son numéro ou 0. | sûr, original |
| `s32 oneLoopInShip(s32 flags)` | `0x020e1ce4` | Une image de l'intérieur du vaisseau : entrées, script si arg0 bit 0, texte, palettes, sprites, OAM. | sûr, original |
| `void AengineSetUpForShipInner(void)` | `0x020e1edc` | Configure le moteur 2D principal de l'intérieur du vaisseau : VRAM, fonds, palettes, fusion. | sûr, original |
| `void BengineSetUpForShipInner(void)` | `0x020e235c` | Configure l'écran secondaire du vaisseau ; fonds différents si le bit 23 de la nation est mis. | sûr, original |
| `void PutHelpInShip(s32 a, s32 b)` | `0x020e268c` | Affiche le cadre d'aide et le texte (table arg0, numéro arg1) en bas de l'écran. | sûr, original |
| `void DeleteHelpInShip(void)` | `0x020e27e4` | Retire le cadre et le texte d'aide du vaisseau. | sûr, original |
| `void PutConfirmationInShip(s32 tableNo, s32 nameNo, s32 singleButton)` | `0x020e28e4` | Affiche une boîte de confirmation (texte arg0/arg1) avec deux boutons, ou un seul si arg2 != 0. | sûr, original |
| `void DeleteConfirmationInShip(void)` | `0x020e2b1c` | Retire la boîte de confirmation et ses boutons (icônes 0xFF33 à 0xFF36). | sûr, original |
| `void SetUpDataInShip(void)` | `0x020e2c34` | Alloue le travail du vaisseau gShipScreen (0x3E8 octets) et charge les fichiers ships 3/x. | sûr, original |
| `void ReleaseDataInShip(void)` | `0x020e2ed4` | Libère graphismes, fenêtres, icônes et structure de travail de l'intérieur du vaisseau. | sûr, original |
| `void PutUnitStatusInShip(s32 unitId, s32 useOwned)` | `0x020e3350` | Affiche la fiche de l'unité arg0 (nom, icônes, symbole, deux valeurs) ; arg1 != 0 ajoute ses bonus actuels. | sûr, original |
| `void DeleteUnitStatusInShip(void)` | `0x020e3730` | Retire la fiche d'unité affichée dans le vaisseau. | sûr, original |
| `IconView *SetUpUnitSymbolInShip(s32 comNo, s32 x, s32 y, s32 screen, s32 unitId, s32 darken, s32 amount)` | `0x020e3880` | Charge et affiche le symbole de l'unité arg4 (skana 6/1) à (arg1, arg2) sur l'écran arg3, grisé si arg5. | probable, original |
| `void PutDeleteWinInShip(void)` | `0x020e3b08` | Affiche la fenêtre de suppression et son bouton (icône 0xFF01). | sûr, original |
| `void DeleteDeleteWinInShip(void)` | `0x020e3c3c` | Retire de l'écran la fenêtre de suppression et son bouton (0xFF01). | sûr, original |
| `void PutCancelButtonInShip(int id)` | `0x020e3d44` | Affiche le bouton Annuler d'identifiant arg0 en bas à droite. | sûr, original |
| `void DeleteCancelButtonInShip(void)` | `0x020e3de0` | Retire les boutons Annuler (icônes 0xFF69 à 0xFF6B). | sûr, original |
| `void PutIconListWinInShip(void)` | `0x020e3e3c` | Affiche la fenêtre de liste d'icônes avec ses deux flèches de défilement. | sûr, original |
| `int DeleteIconListWinInShip(void)` | `0x020e3fd8` | Retire la fenêtre de liste et ses icônes (0xFF05 à 0xFF31). | sûr, original |
| `void PutCommonIconInShip(void)` | `0x020e40e4` | Affiche les éléments communs : deux compteurs de ressources de la nation, bouton de retour, jauge de vie du vaisseau. | sûr, original |
| `void DeleteCommonIconInShip(void)` | `0x020e440c` | Retire les icônes communes et compteurs du vaisseau. | sûr, original |
| `void PutShisetuIcon(s32 unused)` | `0x020e44bc` | Liste les bâtiments constructibles de la nation affichée et pose jusqu'à 6 icônes. | sûr, original |
| `s32 GetPosNoInShisetuIconList(s32 type)` | `0x020e4590` | Renvoie la position dans la liste des bâtiments du type arg0 disponible, ou -1. | sûr, original |
| `void putOneShisetuIcon(s32 index, s32 x)` | `0x020e464c` | Pose l'icône du bâtiment d'index arg0 de la liste à l'abscisse arg1. | sûr, original |
| `void DeleteShisetuIcon(void)` | `0x020e470c` | Retire les icônes de bâtiments (0xFF09 à 0xFF1A). | sûr, original |
| `s32 checkMakeUnitKazuByRace(u32 idx)` | `0x020e474c` | Renvoie 1 si on peut encore fabriquer une unité du type de l'entrée arg0 (limite par type, sinon 25). | sûr, original |
| `s32 checkMakeUnitKazu(void)` | `0x020e47f0` | Renvoie 1 si la nation affichée a moins de 25 unités (0x19), sinon 0. | sûr, original |
| `void PutSelUnitKazuIcon(void)` | `0x020e4854` | Affiche le choix de quantité (1 à 9) d'unités à fabriquer, grisé selon ressource (nation+0x210), limite par type et maximum 25. | sûr, original |
| `void PutListBlackPlane(void)` | `0x020e4a70` | Pose le fond sombre (icône 0xFF30) derrière la liste de quantités. | probable, original |
| `void putOneSelUnitKazuIcon(s32 listIndex, s32 x)` | `0x020e4af4` | Pose l'icône de quantité d'index arg0 à l'abscisse arg1. | sûr, original |
| `void changeShisetuPosBoard(u32 v)` | `0x020e4d34` | Surligne l'emplacement de bâtiment arg0 (1 à 8, 0 = aucun) en changeant ses palettes. | sûr, original |
| `void SetUpFactoryData(s32 pos, s32 facilityType)` | `0x020e4eb0` | Charge et affiche le bâtiment de type arg1 à l'emplacement arg0 (graphismes ships 4 et 5). | sûr, original |
| `void ReleaseUpFactoryData(s32 a)` | `0x020e5298` | Libère les graphismes et le sprite du bâtiment à l'emplacement arg0. | sûr, original |
| `void SetUpUnit256Data(s32 pos, s32 unitId)` | `0x020e5484` | Charge et affiche dans le vaisseau l'image 256 couleurs de l'unité arg1 près de la case arg0. | sûr, original |
| `s32 GetEmptyUnitWorkInShipWithPos(s32 pos)` | `0x020e568c` | Renvoie un des 4 emplacements d'unité libres pour la case arg0, ou -1. | sûr, original |
| `void ReleaseUpUnit256Data(int pos, int slot)` | `0x020e56f0` | Libère l'unité affichée à la case arg0, emplacement arg1. | sûr, original |
| `void PutShisetuUnitName(s32 tableNo, s32 nameNo)` | `0x020e60a4` | Affiche au bas de l'écran le nom (table arg0, numéro arg1) du bâtiment ou de l'unité. | sûr, original |
| `s32 DeleteShisetuUnitName(void)` | `0x020e61e4` | Retire le nom de bâtiment ou d'unité affiché. | sûr, original |
| `void PutSecchiIconGaiaKazuKazu(s32 itemNo, s32 iconPattern)` | `0x020e6258` | Affiche le coût : arg0 = bâtiment ou unité, arg1 = mode (0 bâtiment, 1 unité, 2 résurrection). | probable, original |
| `void RedrawCoseByKazu(s32 a0)` | `0x020e644c` | Réaffiche le coût total = coût unitaire multiplié par la quantité arg0. | sûr, original |
| `s32 DeleteSecchiIconGaiaKazuKazu(void)` | `0x020e64f0` | Retire l'affichage du coût et ses icônes. | probable, original |
| `void PutListUnitIcon(s32 facilityNo, s32 unused)` | `0x020e6600` | Liste les unités que le bâtiment arg0 peut produire et affiche jusqu'à 6 icônes. | sûr, original |
| `void PutListRelifeIcon(void)` | `0x020e66e4` | Liste les héros tombés pouvant être ressuscités (grisés si trop chers) et affiche jusqu'à 6 icônes. | sûr, original |
| `Icon *putOneUnitIcon(s32 index, s32 x)` | `0x020e6884` | Affiche l'icône de l'unité d'index arg0 de la liste à l'abscisse arg1, grisée si indisponible. | sûr, original |
| `void ReleaseUnitListGraData(void)` | `0x020e6a44` | Libère les graphismes des 8 icônes de la liste d'unités. | sûr, original |
| `void ReleaseUnitListGraDataOne(s32 index)` | `0x020e6a8c` | Libère les graphismes de l'icône arg0 de la liste d'unités. | sûr, original |
| `void changeUnitListSel(s32 unitNo)` | `0x020e6b5c` | Change l'unité sélectionnée de la liste (arg0, 0 = aucune) et restaure l'ancienne palette. | sûr, original |
| `void PutMakingGage(void)` | `0x020e6cdc` | Affiche les jauges des bâtiments en construction ou en production et le nombre d'unités en attente. | sûr, original |
| `void DeleteMakingGageByPos(s32 pos)` | `0x020e6fc0` | Retire la jauge de fabrication de l'emplacement arg0. | sûr, original |
| `void DeleteMakingGage(void)` | `0x020e7060` | Retire toutes les jauges de fabrication du vaisseau. | sûr, original |
| `void PutShinjuHouseSel(void)` | `0x020e72c4` | Affiche les informations et le bouton de suppression du bâtiment de l'arbre sacré (shinju) choisi (nation+0x25C). | probable, original |
| `void DeleteShinjuHouseSel(void)` | `0x020e73b8` | Retire l'affichage du bâtiment shinju (icône 0xFF68, nom, aide). | probable, original |
| `void PutTouchWaitIconInShip(s32 screen, s32 x, s32 y)` | `0x020e741c` | Affiche l'icône d'attente du toucher sur l'écran arg0 à la position arg1, arg2. | sûr, original |
| `void deleteTouchWaitIconInShip(void)` | `0x020e74a4` | Retire l'icône d'attente du toucher (identifiant 0xFF03) du vaisseau. | sûr, original |
| `void PutCarisumaSkill(void)` | `0x020e74e0` | Affiche les compétences de héros actives de la nation (masque de 16 bits à nation+0x2B0, noms 0x10 à 0x1F). | sûr, original |
| `void PutNowCanMakeUnitKazu(void)` | `0x020e7580` | Affiche le nombre d'unités de la nation sur le maximum de 25. | sûr, original |
| `void PutCarisumaSkillNamePlate(s32 skillNo)` | `0x020e76c4` | Affiche la plaque de la compétence de héros numéro arg0 (grille 2 colonnes). | sûr, original |
| `void PutCarisumaSkillName(s32 id, s32 idx)` | `0x020e7748` | Écrit le nom de compétence arg0 (table 0xE) dans la case arg1. | sûr, original |
