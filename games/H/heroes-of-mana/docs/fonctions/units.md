# Unités

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Deux niveaux à ne pas confondre :

- la **fiche** (persistante, 0x34 octets, 88 au plus, table en `[0x0203673C]+0x24`) : +0 bits 2-10 type, +4 bits 0-3 nation, +0xC à +0xE objets portés, +0x10 PV, +0x12 PV max ;
- l'**unité sur la carte** (0x110 octets, 66 au plus, table `0x020b0cf0`) : +0 bit 0 active, bits 3-5 sélection, +8 bits 23-26 camp, +0x40/+0x44/+0x48 position, +0x60/+0x61 case, +0xCC ordre, +0xE0 altérations, +0xE8 adresse de la fiche, +0xEC adresse du type.

### Pour un mod

```lua
-- PV toujours pleins pour le camp 0
nds.on_frame(function()
	local etat = nds.read32(0x02051548)
	if etat < 0x02000000 or etat >= 0x02400000 then return end
	for i = 0, 65 do
		local u = 0x020b0cf0 + i * 0x110
		if bit32.band(nds.read32(u), 1) == 1 then
			local fiche = nds.read32(u + 0xE8)
			if fiche >= 0x02000000 and fiche < 0x02400000 and bit32.band(nds.read32(fiche + 4), 15) == 0 then
				nds.write16(fiche + 0x10, nds.read16(fiche + 0x12))
			end
		end
	end
end)
```

Utiles aussi : `GetAooNoFromCharNo` (`0x0206c2d4`) (index d'un personnage), `GetNowUnitKazu` (`0x0206aa3c`) (compter un camp ; la limite est de 25), `SetUnitBaseNo` (`0x02060010`) (changer le type), `SetUnitStatus` (`0x0205dcdc`) (poser une altération), `MakeUnitOne` (`0x0206a5f0`) (produire, voir [bâtiments](buildings-resources.md)).

## Toutes les fonctions

147 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov003](#ov003), [ov004](#ov004), [ov018](#ov018), [ov022](#ov022), [ov023](#ov023), [ov027](#ov027), [ov028](#ov028), [ov030](#ov030), [ov031](#ov031), [ov032](#ov032), [ov075](#ov075), [ov112](#ov112).

### main

Module principal, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Units_FindFreeSlot(void)` | `0x0200223c` | Retourne l’indice d’une case libre parmi les 88 unités (bit utilisé nul et délai de réutilisation nul), sinon 0xFFFF. | sûr |
| `void Units_TickSlotCooldowns(void)` | `0x0200229c` | Décrémente le compteur de réutilisation (bits 25-29 du mot +8) de chaque case d’unité libérée, sur 88 cases. | sûr |
| `void Units_RemoveUnit(s32 idx, s32 val)` | `0x02002304` | Supprime l’unité arg1 : la retire de la liste de la nation arg0 (+0x264, ou chef +0x2AE) et libère sa case. | sûr |
| `s32 Kuni_FindUnitSlot(s32 nationIndex, s32 unitIndex)` | `0x020023cc` | Cherche l’unité arg1 dans les 37 cases (+0x264) de la nation arg0 ; retourne la case, ou -1 si absente. | sûr |
| `s32 Units_FindByTagId(s32 tagId)` | `0x02002414` | Retourne l’indice de l’unité utilisée dont l’identifiant (12 bits à partir du bit 19 du mot 0) vaut arg0, sinon -1. | probable |
| `u16 Units_CreateUnit(int kind, int a1, int a2)` | `0x02002474` | Crée une unité de type arg0, identifiant arg1, nation arg2 avec les PV de la table ; retourne son indice ou 0xFFFF. | sûr |
| `s32 Kuni_AddUnitToRoster(void *nation, u16 unitIndex)` | `0x02002650` | Ajoute l’unité arg1 à la liste de la nation arg0. Retourne la case, 0x25 si c’est le chef (+0x2AE), -1 si plein. | sûr |

### ov003

Bataille, 68 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void MoveActionAllP_Obj(s32 unused)` | `0x020527f4` | Mise à jour par image de toutes les unités (66 entrées de 0x110 octets en gUnits) : actions, carte charisma, récupération de PV, réseau. | sûr, original |
| `void ReleaseObjWork(void)` | `0x02055264` | Libère tout le travail des objets de la carte : 66 unités de 0x110 octets, 4 ombres, palettes, motifs et animations de textures. | sûr, original |
| `void ReleaseObjWorkOne(u8 *obj)` | `0x020553e4` | Détruit une unité (arg0) : libère ses graphismes et remet à zéro ses 0x110 octets (0xB4 et 0xB8 à -1). | sûr, original |
| `void ClearObjGraData(Unit *unit)` | `0x02055468` | Libère les graphismes d'une unité : motif, palette, palette de texture, ou les trois modèles 3D (0xA0, 0xA4, 0xAC). | sûr, original |
| `void MoveActionsObj(Unit *unit)` | `0x020561a4` | Grosse mise à jour d'une unité : récupération, rotation, déplacement, hauteur, retour au vaisseau (états 15 et 16 à 0x14), occupation de la grille. | sûr, original |
| `s32 changePutObjByRect(s32 unused)` | `0x02057ec4` | Met à jour pour toutes les unités actives leur affichage ou masquage selon la vue de la caméra. | sûr, original |
| `void SetObjsOnOff(Unit *unit)` | `0x02057f28` | Masque l'unité hors du champ de la caméra (matrice 0x30C) et libère sa texture, sinon la réaffiche si le joueur peut la voir. | sûr, original |
| `s32 putMode2NormalP_Obj(void)` | `0x02058814` | Désélectionne toutes les unités (mode 1 aux bits 3 à 5 du mot 0 remis à 0) et éteint le surlignage de leur modèle 3D. | sûr, original |
| `void changePutModeP_Obj(Unit *unit, u32 selectMode)` | `0x020588a0` | Change le mode de sélection d'une unité (arg1, bits 3 à 5 du mot 0 ; 1 = sélectionnée, surlignage du modèle activé). | sûr, original |
| `void putAllP_Obj(void)` | `0x02058994` | Affiche toutes les unités : sprites, ombres, icônes d'état au-dessus de la tête (PV via 0x528, magie et statut via 0x510), vaisseaux 3D. | sûr, original |
| `void EscapeAndShipInSet(Unit *unit)` | `0x02059054` | Retire une unité qui s'enfuit ou embarque : envoie l'information à l'autre console si besoin puis détruit l'objet. | probable, original |
| `s32 searchSamePosObj(Unit *self, s32 x, s32 y)` | `0x0205b960` | Renvoie l'index d'une autre unité présente sur la case (x, y) au même niveau que arg0, sinon -1. | sûr, original |
| `s32 searchSamePosObjWithoutShip(Unit *self, s32 x, s32 y)` | `0x0205ba2c` | Comme searchSamePosObj mais tient compte de la taille, des volants (écart de hauteur 0x44) et ignore les morts ; -1 si aucune. | probable, original |
| `s32 searchSamePosObjWithoutFloor(Unit *self, s32 x, s32 y)` | `0x0205bbb8` | Renvoie l'index d'une autre unité non au sol (drapeau 23 nul) sur la case (x, y), sinon -1. | sûr, original |
| `s32 AllUnitStatusToNormal(s32 unused)` | `0x0205dc50` | Retire les altérations d'état de toutes les unités vivantes en fin de bataille. | sûr, original |
| `int SetUpOneObjByFirstPos(int unitNo, void *unit, UnitPlacement *placement, int flag)` | `0x0205f964` | Crée une unité à partir d'un enregistrement de placement, si le camp et le numéro sont valides (GetNoInCanOut). | sûr, original |
| `s32 SetUpOneObjByFirstPosByCntUnit(u8 unitNo, Unit *unit, UnitPlacement *placement, s32 flag, s32 index)` | `0x0205f9f0` | Initialise complètement une unité (camp, stats, type, motif, palette, position libre, ordre initial, sorts) pour le soldat numéro arg4 du camp. | sûr, original |
| `void SetFirstUNITOnOff(Unit *unit)` | `0x0205ffb0` | Fixe la visibilité initiale de l'unité selon le brouillard (alpha 31 si visible, sinon masquée). | sûr, original |
| `void SetUnitBaseNo(Unit *unit, s32 unitId)` | `0x02060010` | Change le type d'une unité (arg1 = numéro de type, entrées de 32 octets) : PV max, pouvoirs, taille, hauteur et graphisme. | sûr, original |
| `void UseObjectSetUp(s32 unused)` | `0x02060be4` | Place toutes les unités à partir du fichier de placement puis charge les textures communes. | sûr, original |
| `Unit *searchGundanLeaderObj(u32 kuniNo)` | `0x02061cac` | Renvoie l'unité chef (drapeau 0 en 0xE8+8) du camp arg0, sinon 0. | sûr, original |
| `Unit *Get_aONEOBJadrsByCharno(u16 id)` | `0x020620e0` | Renvoie l'adresse de l'unité active dont le numéro de personnage (0x1C) vaut arg0, sinon 0. | sûr, original |
| `s32 GetEmptyObjWork(void)` | `0x0206214c` | Renvoie le premier emplacement d'unité libre parmi 66, ou -1. | sûr, original |
| `void ChangeObjPicture(Unit *unit, s32 pictureNo)` | `0x02062e48` | Change le graphisme d'une unité (arg1 = numéro) : motif, palette, VRAM et image courante. | sûr, original |
| `s32 CheckGundanGetOutFinish(u32 groupNo)` | `0x02063818` | Renvoie 1 quand aucune unité non-chef du groupe arg0 n'est encore en train de sortir (drapeau 25). | probable, original |
| `Unit *GetAooByUnitno(u16 unitno)` | `0x020638a8` | Renvoie l'unité active dont le numéro d'unité (0xD8) vaut arg0. | sûr, original |
| `Unit *GetAooBySelectLittleNo(void)` | `0x02063930` | Renvoie l'unité sélectionnée (mode 1) de plus petit numéro d'ordre (octet 0x20), sinon 0. | sûr, original |
| `u32 GetJunbanKuniUnit(u32 nationNo, u32 unitNo)` | `0x02063a00` | Renvoie le rang (0 à 0x24) de l'unité arg1 dans la liste du camp arg0 (0x264 du camp), sinon 0x25. | sûr, original |
| `s32 getOneSelUnit(void)` | `0x02065b48` | Renvoie l'index de la première unité du joueur sélectionnée, sinon -1. | sûr, original |
| `s32 GetSelectKazu(void)` | `0x02065be0` | Compte et renvoie le nombre d'unités du joueur actuellement sélectionnées. | sûr, original |
| `s32 GetUnitBaseNoByAoo(Unit *unit)` | `0x02066888` | Renvoie le numéro de type d'une unité (bits 2 à 10 de ses stats en 0xE8), ou -1. | sûr, original |
| `void RestoreUpDownParaUD_ST(void)` | `0x02068704` | Recalcule les statistiques montées/descendues des 0x58 unités actives (table 0x24 de la base). | probable, original |
| `void setOneAooByUD_ST(s32 unitNo, s32 statusNo)` | `0x02068778` | Recrée l'unité ou le vaisseau arg0 à partir des statistiques persistantes arg1 (retour de la carte ou changement de zone). | sûr, original |
| `s32 searchUnitNumberInKuni(u16 id)` | `0x02068c54` | Renvoie le rang de l'unité arg0 parmi les vivants de son camp ; 0xFFFE si chef, 0xFFFF si absente. | sûr, original |
| `s32 GetNoInCanOut(s32 nationNo, s32 index)` | `0x02068d44` | Renvoie l'indice (0 à 0x24) du arg1-ième soldat vivant du camp arg0, sinon -1. | sûr, original |
| `s32 GetUnitNoByBaseNo(s32 kuniNo, u32 unitId)` | `0x0206a28c` | Renvoie le numéro d'unité du camp arg0 dont le type (bits 2 à 10) vaut arg1, sinon -1. | sûr, original |
| `s32 GetNowUnitKazu(Nation *nation)` | `0x0206aa3c` | Compte les unités actives (table 0x24, 0x58 entrées) du camp arg0 non mortes ou en attente. | sûr, original |
| `s32 GetNowUnitKazuByUnitType(Nation *nation, s32 unitType)` | `0x0206ab0c` | Compte les unités du camp arg0 dont la catégorie vaut arg1. | sûr, original |
| `Unit *GetAooFromUnitBaseNo(u32 no)` | `0x0206c22c` | Renvoie la première unité dont le numéro de type vaut arg0, sinon 0. | sûr, original |
| `int GetAooNoFromUnitBaseNo(int unitBaseNo)` | `0x0206c2a4` | Renvoie l'index (0x38) de l'unité de numéro de type arg0, sinon -1. | sûr, original |
| `s32 GetAooNoFromCharNo(s32 charNo)` | `0x0206c2d4` | Renvoie l'index d'unité du personnage arg0 vivant, sinon -1 (très utilisé par les scripts). | sûr, original |
| `void SetUnitXZposition(Unit *unit, s32 x, s32 z)` | `0x0206d4a4` | Téléporte une unité sur la case (x, z) : toutes les coordonnées, hauteur, minimap ; action annulée. | sûr, original |
| `int GetUnitType(Unit *unit)` | `0x0206d5a4` | Renvoie la catégorie d'une unité (bits 10 à 13 de sa fiche 0xEC), 0 si morte ou hors camps. | sûr, original |
| `s32 GetUnitTypeByNo(s32 no)` | `0x0206d624` | Comme GetUnitType, avec l'index d'unité arg0 (0 à 65). | sûr, original |
| `void SetUnitPos4VS(void)` | `0x02076c68` | Place les unités de départ d'une bataille (mode versus probablement) selon le numéro de base courant. | probable, original |
| `void GetSenkyou(s32 unused)` | `0x020797a4` | Calcule la situation de la guerre : pourcentage d'unités des camps 0 et 2 par rapport au total avec les camps 1 et 3. | sûr, original |
| `s32 GetUnitKazuInBoard(s32 n)` | `0x02079880` | Compte les unités vivantes du camp arg0 (37 identifiants à +0x264 du camp, PV +0x10 non nuls). | sûr, original |
| `s32 GetHowManyCariSt(u32 m)` | `0x02087304` | Compte les bits à 1 (16 bits) du masque d'états arg0. | sûr, original |
| `s32 GetNoCariStByJunban(s32 mask, s32 n)` | `0x02087358` | Retourne le numéro du arg1-ième bit à 1 du masque d'états arg0. | sûr, original |
| `void putMode2SelectRect_Obj(u8 *canvas)` | `0x0208ed8c` | Sélectionne (mode=1) les unités alliées actives dont la position écran n'est pas dans la zone extérieure remplie. | sûr, original |
| `void SetObjIdling(Unit *unit)` | `0x02090864` | Met l'unité arg0 au repos : animation immobile, action 5 et délai aléatoire de 60 à 91 images. | sûr, original |
| `u32 calcUnitSikai(UnitStatus *status)` | `0x02098060` | Renvoie la portée de vue d'un type d'unité : bits 14-17 du champ +8 de sa fiche (entrées de 32 octets). | sûr, original |
| `void InitializeKuniAndUnit(void)` | `0x020995a0` | Initialise les données des camps et des unités, puis efface 32 octets de l'état de combat à partir de +0x10. | probable, original |
| `void InitializeOtherKuniAndUnit(s32 kuniNo)` | `0x020995ec` | Initialise les camps non joueurs (arg0), réinitialise des drapeaux +0xd0 et efface le butin présent. | probable, original |
| `void ObjSet_allclear(void)` | `0x02099e18` | Supprime les 66 unités, leurs icônes, projectiles et effets d'émotion. | sûr, original |
| `s32 AppearOneUnit(AppearInfo *info, s32 tagId)` | `0x0209afd0` | Crée une unité d'événement d'après sa fiche (type, camp, case, niveau, 3 champs) ; navire ou objet de carte inclus. | sûr, original |
| `s32 CountEnemyUnit(void)` | `0x0209b940` | Renvoie le nombre d'unités actives des deux camps adverses du joueur. | sûr, original |
| `s32 GetHpOrResource(s32 charNo)` | `0x0209cf74` | Renvoie les PV (ou la ressource) courants du personnage arg0 : table des unités +0x24, entrées 0x34, champ +0x10. | sûr, original |
| `void GetHpOrResourceAndMax(int a, int *hp, int *max)` | `0x0209cfc4` | Écrit dans arg1 et arg2 les PV courants et maximum du personnage arg0 (champs +0x10 et +0x12). | sûr, original |
| `void RecoverHpOrResourceByPer(s32 chr, s32 per)` | `0x0209d04c` | Soigne le personnage arg0 de arg1 pour cent de ses PV max et rétablit son apparence. | sûr, original |
| `void KuniNameSet(int idx, int v)` | `0x0209d400` | Fixe le numéro de nom (4 bits) du camp arg0 à arg1 et rafraîchit la jauge de situation. | probable, original |
| `void ChangeKuniNoForUnit(s32 charNo, s32 nationNo)` | `0x0209da9c` | Change le camp (0 à 3) du personnage arg0 : fiche, liste du camp et unité présente sur la carte. | sûr, original |
| `void SetUpCarisumaSally(void)` | `0x0209dbe8` | Marque les héros du camp du joueur comme disponibles au départ (bits 6-7 de la fiche +4). | sûr, original |
| `void SetUpSallyForCharNo(s32 charNo, s32 sallyStatus)` | `0x0209dcac` | Règle à arg1 le statut de sortie du personnage arg0 et le marque comme imposé. | probable, original |
| `void AddCarisumaToParty(s32 unitId, s32 tagId)` | `0x0209dd38` | Ajoute au camp du joueur le héros arg1 avec le type d'unité arg0, ou change son type et ses statistiques. | sûr, original |
| `void SetUnitTypeMax(s32 nation, s32 type, u16 val)` | `0x0209fa7c` | Fixe à arg2 (5 bits) le nombre maximal d'unités de type arg1 pour le camp arg0 (+0x2c0). | sûr, original |
| `s32 GetCountCallByUnitBaseNo(s32 unitBaseNo)` | `0x0209fe9c` | Renvoie le compteur (10 bits) d'invocations du type d'unité de base arg0, lu dans la sauvegarde (+0xccc). | probable, original |
| `void CarisumaUnitParamUpDownByEquip(void)` | `0x020a0250` | Recalcule les caractéristiques de tous les héros du camp du joueur après un changement d'équipement. | sûr, original |

### ov004

Moteur 3D et scènes, 42 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `BattleUnit *BattleUnit_Construct(BattleUnit *self, s32 unitNo, s32 camera)` | `0x020c0bd0` | Constructeur d'une unité de scène (vtable 020ce4b0) : numéro d'unité arg1, sprite niko, palette et position. | probable |
| `void BattleUnit_LoadPaletteThunk(void)` | `0x020c0dc8` | Relais qui appelle le chargement de palette de l'unité. | probable |
| `void BattleUnit_LoadPalette(BattleUnitView *self)` | `0x020c0dd4` | Copie 16 couleurs de l'unité en VRAM palette de texture (attend le VBlank) et crée l'objet palette. | sûr |
| `s32 **BattleUnit_Destruct(s32 **self)` | `0x020c0fac` | Destructeur de l'unité de scène : libère sa palette. | sûr |
| `s32 **BattleUnit_DeleteDtor(s32 **self)` | `0x020c0fcc` | Destructeur avec libération de l'unité de scène. Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_ReleasePaletteThunk(void)` | `0x020c0ff4` | Relais qui appelle la libération de la palette de l'unité. | probable |
| `void BattleUnit_ReleasePalette(BattleUnitView *self)` | `0x020c1000` | Libère la palette de l'unité (+0x5C) et remet la valeur niko d'origine (stride 0x110). | sûr |
| `s32 BattleUnit_GetUnitIndex(BattleUnit *self)` | `0x020c106c` | Numéro d'unité (+4) dans la table des sprites niko. | sûr |
| `void BattleUnit_SetShadowEnabled(BattleUnit *self, s8 shadowEnabled)` | `0x020c1074` | Active ou coupe l'ombre de l'unité (+8) et lève le drapeau 1 de +0xB8. | sûr |
| `u8 BattleUnit_GetShadowEnabled(BattleUnit *self)` | `0x020c1088` | Lit +8 : l'unité a une ombre. | sûr |
| `void BattleUnit_SetAnim(BattleUnit *self, s32 animNo)` | `0x020c1090` | Change le numéro d'animation (+0xC) et lève le drapeau 2 de +0xB8. | sûr |
| `s32 BattleUnit_GetAnim(BattleUnit *self)` | `0x020c10a4` | Numéro d'animation (+0xC). Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_SetColor(BattleUnit *self, Color4 *color)` | `0x020c10ac` | Fixe la couleur RVBA de l'unité (+0x10) et lève le drapeau 0x40 de +0xB8. | sûr |
| `void BattleUnit_GetColor(Color4 *outColor, BattleUnit *self)` | `0x020c10dc` | Copie la couleur RVBA de l'unité. Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_SetVisibleFlag(void *self, s8 visible)` | `0x020c1100` | Écrit l'octet +0x14 ; rôle exact inconnu (affichage probable). | à vérifier |
| `u8 BattleUnit_GetVisibleFlag(BattleUnit *self)` | `0x020c1108` | Lit l'octet +0x14 ; rôle exact inconnu. Classe BattleUnit du moteur 3D. | à vérifier |
| `void BattleUnit_SetPosition(BattleUnit *self, Vec3 *position)` | `0x020c1110` | Fixe la position 3D (+0x90) et lève le drapeau 8 de +0xB8. | sûr |
| `void BattleUnit_GetPosition(Vec3 *outPosition, BattleUnit *self)` | `0x020c1138` | Copie la position 3D de l'unité (+0x90). Classe BattleUnit du moteur 3D. | sûr |
| `V3 BattleUnit_ReadScenePosition(BattleUnit *self)` | `0x020c1154` | Lit la position de l'unité dans la table niko et la convertit (&lt;&lt;7) en coordonnées 3D. | probable |
| `void BattleUnit_GetOrigin(Vec3 *outOrigin, BattleUnitView *self)` | `0x020c122c` | Copie le vecteur +0x9C (position d'origine probable). Classe BattleUnit du moteur 3D. | probable |
| `void BattleUnit_SetDirection(BattleUnit *self, s32 direction)` | `0x020c1248` | Fixe la direction (0 à 7, +0x60), lève le drapeau 4 et recalcule les axes. | sûr |
| `BattleUnit_UpdateDirectionVectors` | `0x020c1264` | Convertit la direction 0-7 en angle (pas de 45 degrés), l'ajuste à la caméra et calcule les axes. | sûr |
| `s32 BattleUnit_GetDirection(BattleUnit *self)` | `0x020c1410` | Direction courante de l'unité (+0x60). Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_GetAxisRight(Vec3 *outAxisRight, BattleUnitView *self)` | `0x020c1418` | Copie le vecteur droite de l'unité (+0x6C). Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_GetAxisUp(Vec3 *outAxisUp, BattleUnitView *self)` | `0x020c1434` | Copie le vecteur haut de l'unité (+0x78). Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_GetAxisForward(Vec3 *outAxisForward, BattleUnitView *self)` | `0x020c1450` | Copie le vecteur avant de l'unité (+0x84). Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_SetRenderOffset(BattleUnit *self, Vec3 *offset)` | `0x020c146c` | Fixe le vecteur +0xAC (décalage d'affichage probable) et lève le drapeau 0x20. | probable |
| `void BattleUnit_GetRenderOffset(Vec3 *outRenderOffset, BattleUnit *self)` | `0x020c1494` | Copie le vecteur +0xAC. Classe BattleUnit du moteur 3D. | probable |
| `void BattleUnit_SetRotation(u8 *self, Fx angle)` | `0x020c14b0` | Fixe l'angle de rotation du sprite (+0xA8, degrés) et lève le drapeau 0x10. | sûr |
| `void BattleUnit_GetRotation(s32 *outRotation, void *self)` | `0x020c14d0` | Lit l'angle de rotation du sprite (+0xA8). Classe BattleUnit du moteur 3D. | sûr |
| `void BattleUnit_Update(BattleUnit *self)` | `0x020c14dc` | Applique les changements en attente puis, si la couleur a changé, recharge la palette teintée. | sûr |
| `void BattleUnit_ApplyPendingChanges(BattleUnitSync *self)` | `0x020c150c` | Recopie vers le sprite niko côté, animation, direction, position, rotation et décalage selon les drapeaux +0xB8. | sûr |
| `void BattleUnit_Draw(void)` | `0x020c17d8` | Méthode virtuelle vide de l'unité de scène ; rôle exact inconnu (dessin géré ailleurs). | à vérifier |
| `void BattleUnit_MarkColorDirty(BattleUnit *self)` | `0x020c17dc` | Lève le drapeau 0x40 de +0xB8 pour recalculer la palette à la prochaine mise à jour. | probable |
| `s32 BattleUnitPool_AddRef(void)` | `0x020c17f8` | Incrémente le compteur et crée le cache d'unités de scène (0x10 octets) au premier appel. | sûr |
| `s32 BattleUnitPool_GetInstance(void)` | `0x020c1840` | Renvoie le cache partagé des unités de scène. | sûr |
| `void BattleUnitPool_Release(void)` | `0x020c1850` | Décrémente le compteur et détruit le cache d'unités quand il atteint zéro. | sûr |
| `void BattleUnitPool_Construct(BattleUnitPool *self)` | `0x020c18a8` | Constructeur du cache d'unités : tableau vide (vtable 020ce550). | sûr |
| `void *BattleUnitPool_Destruct(BattleUnitPool *self)` | `0x020c18c8` | Destructeur du cache d'unités : libère le tableau. | sûr |
| `void *BattleUnitPool_DeleteDtor(BattleUnitPool *self)` | `0x020c18e0` | Destructeur avec libération du cache d'unités. Classe BattleUnitPool du moteur 3D. | sûr |
| `UnitObject *BattleUnitPool_Acquire(UnitCache *pool, s32 unitNo, s32 camera)` | `0x020c1900` | Renvoie l'unité de numéro arg1 (compteur incrémenté) ou en crée une (0xC0 octets) et l'ajoute. | sûr |
| `void BattleUnitPool_ReleaseUnit(UnitCache *pool, void *unit)` | `0x020c1a28` | Décrémente le compteur d'une unité et la détruit et la retire quand il tombe à zéro. | sûr |

### ov018

Scénario 13, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Scenario13_RespawnFromSpawners(void)` | `0x020d0580` | Pour chaque unité génératrice 0xF0C à 0xF10 active, fait réapparaître une unité morte de son groupe de 4 (PV 100 %) ; retourne un compte des génératrices inactives. | sûr |

### ov022

Scénario 17, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario17_SpawnEventGroup(s32 groupNo)` | `0x020d0a78` | Fait apparaître en fondu le groupe d'événement arg0 (son 0x27A) puis attend 16 ou 32 images. | sûr |
| `void Scenario17_RemoveUnitGroup(s32 groupNo)` | `0x020d0ad4` | Retire un à un un groupe d'unités (arg0 : 1=0xF09, 2=0xF0A x3, 3=0xF0D, sinon 0xF0F) avec le son 0x27C. | sûr |

### ov023

Scénario 18, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario18_TransformUnitF21(void)` | `0x020d0518` | Anime l'unité 0xF21, change son type de base en 0xBA et joue le son 0x82. | probable |

### ov027

Scénario 22, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario22_TransformUnitF0F(void)` | `0x020d06b4` | Anime l'unité 0xF0F, joue le son 0xD0 et change son type de base en 0x35. | probable |
| `void Scenario22_TransformUnitF10(void)` | `0x020d06f0` | Anime l'unité 0xF10, joue le son 0xD0 et change son type de base en 0x35. | probable |
| `void Scenario22_TransformUnitF11(void)` | `0x020d0728` | Anime l'unité 0xF11, joue le son 0xD0 et change son type de base en 0x35. | probable |
| `void Scenario22_TransformUnitF12(void)` | `0x020d0764` | Anime l'unité 0xF12, joue le son 0xD0 et change son type de base en 0x35. | probable |
| `void Scenario22_SpawnUnitF16At(s32 x, s32 z)` | `0x020d0c6c` | Fait apparaître l'unité 0xF16 à la case (arg0, arg1) avec l'effet 0xA5 et le son 0x1FB. | sûr |

### ov028

Scénario 23, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `int Scenario23_RespawnFromSpawners(void)` | `0x020d053c` | Pour chaque génératrice 0xF09 à 0xF0D active, fait réapparaître une unité morte de son groupe (3 à 6) ; retourne le nombre de génératrices inactives. | sûr |

### ov030

Scénario 25, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario25_TransformUnitF0E(void)` | `0x020d06bc` | Anime l'unité 0xF0E, change son type de base en 0xBA et joue le son 0x82. | probable |

### ov031

Scénario 26, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Scenario26_RespawnFromSpawners(void)` | `0x020d0718` | Chaque génératrice 0xF0C à 0xF0F active relève une unité morte (50 % de priorité au chef), sauf si plus de 24 ennemis ; retourne le nombre de génératrices inactives. | sûr |

### ov032

Scénario 27, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_MoveBossToCurrentSpot(void)` | `0x020d067c` | Déplace l'unité 0xF00 (ou 0xF19) vers l'un des 6 emplacements selon +0x64, avec son 0x27A. | sûr |
| `void Scenario27_WarpGuardToSpot(s32 guardNo)` | `0x020d0b7c` | Téléporte avec animation l'unité 0xEFB+arg0 vers l'emplacement indiqué par +0x40+4*arg0 (6 positions). | sûr |
| `void Scenario27_PlaceGuardAtSpot(s32 guardNo)` | `0x020d0e70` | Place sans animation l'unité 0xEFE+arg0 à l'emplacement indiqué par +0x40+4*arg0 (6 positions). | sûr |
| `void Scenario27_ReviveGroupsBySpot(void)` | `0x020d1044` | Pour les unités 0xF00 à 0xF03 actives, relève les trois unités mortes du groupe correspondant à leur emplacement (0xF07 à 0xF18) et note les bits dans +0x54. | probable |

### ov075

Scénario 70, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario70_ConfigureUnits22And33(void)` | `0x020d0358` | Règle les paramètres 0x1D et 0x1E des unités 0x16 (valeur 0xF) et 0x21 (valeur 0x13) avant le combat. | à vérifier |

### ov112

Préparation (Sally), 13 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Sally_IsSelectedUnitValid(void)` | `0x020e1c98` | Renvoie 1 si l'unité sélectionnée (indice à +0x80 des données d'écran) existe et est active dans la table des unités (0x34 octets). | sûr |
| `s32 Sally_MapHeroType60To1(s32 unitType)` | `0x020e1ce8` | Convertit le type d'unité 0x3C (60) en 1 et renvoie les autres types tels quels, pour indexer les tables de héros. | probable |
| `u16 Sally_FindNationUnitForListSlot(s32 arg)` | `0x020e1cf4` | Cherche parmi les 37 unités de la nation (+0x264) celle dont le type correspond à la table d'ordre (020ec460) au rang arg0 ; 0xFFFF sinon. | probable |
| `void Sally_InitUnitAndItemLists(void)` | `0x020e1d9c` | Construit les 11 emplacements d'unités (héros) et copie l'inventaire de la nation (256 entrées id 9 bits, quantité 7 bits) dans les listes de l'écran. | sûr |
| `s32 Sally_IsElementUsedByOtherHero(s32 element)` | `0x020e8d34` | Renvoie 1 si une unité héros active de la même nation (88 entrées) porte déjà l'élément arg0. | probable |
| `s32 Sally_HasEquippedSkill(void)` | `0x020e8de0` | Renvoie 1 si l'unité sélectionnée a un élément (+8, 4 bits bas) et une compétence (+0x16). | probable |
| `void Sally_UnequipSkill(void)` | `0x020e8e24` | Retire l'élément et la compétence de l'unité sélectionnée, reconstruit la liste et demande un rafraîchissement. | probable |
| `void Sally_EquipSkillFromRow(s32 row)` | `0x020e8e7c` | Attribue à l'unité l'élément (+8) et la compétence (+0x16) de la ligne arg0 et efface les marques de nouveauté. | probable |
| `s32 Sally_CountSelectedUnits(void)` | `0x020e924c` | Compte les emplacements d'unités à l'état 1 ou 2 ; la limite de sortie est dans data_02036738. | sûr |
| `s32 Sally_CalcUnitStat1(s32 unitIndex, u8 tryItemId)` | `0x020e966c` | Statistique 1 (probablement PV) de l'unité arg0 : base du type plus bonus des 3 objets ; arg1 = objet à essayer. | probable |
| `s32 Sally_CalcUnitStat2(s32 unitIndex, u8 tryItemId)` | `0x020e975c` | Statistique 2 (probablement attaque) de l'unité arg0 : base de son arme plus bonus des 3 objets ; arg1 = objet à essayer. | probable |
| `s32 Sally_CalcUnitStat4(s32 unitIndex, s32 tryItemId)` | `0x020e9858` | Statistique 4 de l'unité arg0 : base de 4 bits (+1 si catégorie 5) plus bonus des objets ; arg1 = objet à essayer. | probable |
| `s32 Sally_CalcUnitStat3(s32 unitIndex, s32 tryItemId)` | `0x020e9978` | Statistique 3 de l'unité arg0 : 0xFF moins un délai réduit par les objets (probablement vitesse d'attaque) ; arg1 = objet à essayer. | probable |
