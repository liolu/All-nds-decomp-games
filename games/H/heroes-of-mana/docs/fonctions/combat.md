# Combat

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

`ActionWazaByLogic` (`0x0206c43c`) lance une attaque ; `calcHitRate` (`0x02097570`) donne la réussite, `calcDamage` (`0x020975b4`) les dégâts, `SetDamagePutWithID` les applique, `ObjToDeath` (`0x0205e90c`) fait mourir l'unité. Dégâts = (puissance de l'attaque + de l'attaquant) × 75 à 124 %, puis bonus de métier, éléments (table `gElementAffinityTable`), altérations ; maximum 999.

### Pour un mod

`calcDamage(attaquant, cible, attaque, résultat, ...)` : les deux premiers arguments sont des **fiches** d'unité ; le résultat est un mot dont les bits 4 à 17 sont les dégâts et les bits 18 à 25 l'altération.

```lua
nds.hook(0x020975b4, function(attaquant, cible, attaque, resultat, original)
	local r0, r1 = original(attaquant, cible, attaque, resultat)
	if bit32.band(nds.read32(attaquant + 4), 15) == 0 then  -- nation 0
		local mot = nds.read32(resultat)
		local degats = math.min(bit32.extract(mot, 4, 14) * 2, 999)
		nds.write32(resultat, bit32.replace(mot, degats, 4, 14))
	end
	return r0, r1
end)
```

- **Portées** : fonctions `GetType_...` (éventail, croix, tout autour).
- **Régénération** : `AutoRecoveryHP` (`0x02066230`), toutes les 60 images. **Altérations** : `UnitStatusEffect` (`0x0205e1c8`).
- **Bête divine** : `CallGodBeast` (`0x020779e4`).

## Toutes les fonctions

63 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov029](#ov029), [ov030](#ov030), [ov031](#ov031), [ov097](#ov097).

### ov003

Bataille, 56 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void RagTimeSetToX(Unit *unit, u16 v)` | `0x02056068` | Fixe le temps de récupération (champ 0x18) de l'unité à arg1 et affiche ou retire l'icône de magie pour le héros sélectionné. | sûr, original |
| `void SetDamagePutWithID(AttackHit *hit, s32 serial)` | `0x0205ccf4` | Résout une attaque (arg0 = attaquant, cible, numéro d'attaque ; arg1 = identifiant anti-doublon) : précision, dégâts, immunités, effets, mort. | sûr, original |
| `s32 SetDamageForDamageSense(Unit *unit)` | `0x0205d700` | Réaction d'une cible immunisée ou résistante (champ 0xE8+8) : joue une animation au lieu de subir les dégâts. | probable, original |
| `void SetHitMarkForDamageSense(Unit *unit, s32 hitMarkNo)` | `0x0205d7e8` | Affiche l'impact de type arg1 (ou le son 0x23C seul) quand une attaque est annulée par la résistance de la cible. | sûr, original |
| `void Obj2DeadStatus(void *unit, void *killer, s32 unused)` | `0x0205d890` | Tue l'unité arg0 (arg1 = tueur) : informe l'autre console puis appelle ObjToDeath. | sûr, original |
| `void SetUnitStatus(Unit *unit, s32 condition)` | `0x0205dcdc` | Applique à l'unité l'altération arg1 (durée en secondes x60 à 0x2C de ses stats, table 0x10 de la base). | sûr, original |
| `void UnitStatusEffect(Unit *unit)` | `0x0205e1c8` | Fait évoluer une altération : retire des PV (pourcentage des PV max) périodiquement et la termine à la fin du délai. | sûr, original |
| `void Status2Normal(Unit *unit)` | `0x0205e3c4` | Rend à l'unité son état normal : motif d'origine, animation, pouvoir, temps de récupération, efface le code d'altération. | sûr, original |
| `void ObjToDeath(Unit *obj, s32 arg)` | `0x0205e90c` | Mort d'une unité : animation 9, scores et compteurs de morts, encyclopédie, rappel de fonction de mission, sélection et caméra. | sûr, original |
| `void OutPutFlyArm(Unit *unit)` | `0x020615e8` | Déclenche l'effet de l'attaque d'une unité : flèche, carreau, taille, zone, 3 directions, combat, bombe ou pouvoir « aikyo ». | sûr, original |
| `s32 CheckDamageGet(Unit *unit)` | `0x0206268c` | Si l'unité a reçu un coup (champ 0xC), lance l'animation de dégâts (7 ou 8) et renvoie 1. | sûr, original |
| `void SetActionToATTACK(Unit *unit)` | `0x02066150` | Met l'unité en attaque (état 2) si elle est rechargée (0x18 = 0) : animation, temps de récupération, projectile. | sûr, original |
| `void AutoRecoveryHP(void)` | `0x02066230` | Toutes les 60 images, soigne les unités selon leurs effets (0xE0 : bits 8, 25, 26 ; +5 ou +10 PV, +10 avec le drapeau de camp 0x80). | sûr, original |
| `u8 *GetUnitForAttack(Unit *attacker, s32 attackId, s32 *count, s32 *outDir, s32 includeNeutral, s32 rangeMode)` | `0x02066ee4` | Liste les unités touchées par l'attaque arg1 de arg0 (portée, hauteur, direction la plus peuplée) ; renvoie la liste allouée, nombre dans arg2. | sûr, original |
| `s32 isItOkTargetOne(Unit *attacker, void *target, s32 atkNo)` | `0x02067510` | Vérifie que la cible arg1 est autorisée pour l'attaque arg2 de l'unité arg0. | sûr, original |
| `s32 GetBetterDireForAttack(Unit *attacker, Unit *target, s32 attackId)` | `0x020675c0` | Renvoie la direction (0, 2, 4, 6) depuis laquelle arg0 peut frapper arg1 avec l'attaque arg2, ou -1. | sûr, original |
| `s32 CheckEfTakasa(Unit *attacker, Unit *target, AttackHeightData *attack)` | `0x020677f0` | Vérifie que la différence de hauteur permet l'attaque (mode 1 : écart limité ; mode 3 : cible pas sous un relief). | sûr, original |
| `s32 GetType_Front(Unit *a, Unit *b, s32 lim, s32 kind)` | `0x02067938` | Forme de portée « ligne droite » : cible alignée devant l'unité à au plus lim cases, selon la direction. | sûr, original |
| `s32 GetType_fun(Unit *attacker, Unit *target, s32 range, s32 dir)` | `0x02067a8c` | Forme de portée en éventail : ligne droite jusqu'à d+1 cases plus les diagonales, selon la direction. | sûr, original |
| `s32 GetType_3Grid(Unit *unit, Unit *target, s32 unused, s32 dir)` | `0x02067cb0` | Forme de portée : les 3 cases situées juste devant l'unité. | sûr, original |
| `s32 GetType_around2(Unit *attacker, Unit *target, s32 range, s32 dir)` | `0x02067de0` | Forme de portée étendue lue dans la table sAround2RangeTable (zone 9x9 orientée). | sûr, original |
| `s32 GetType_bomb(Unit *attacker, Unit *target, s32 range, s32 dir)` | `0x02067f30` | Forme de portée « bombe » : zone centrée 4 cases devant, valeurs de sBombRangeTable. | sûr, original |
| `s32 GetType_around(Unit *attacker, Unit *target, s32 range, s32 dir)` | `0x02068004` | Forme de portée triangulaire : cône devant l'unité (profondeur ≤ r, écart latéral ≤ profondeur), selon la direction. | sûr, original |
| `s32 GetType_cross(Unit *attacker, Unit *target, s32 range, s32 dir)` | `0x0206816c` | Forme de portée en croix (4 cases) avec valeurs de la table sCrossRangeTable. | sûr, original |
| `void ClearRecoverHpSw(void)` | `0x020684e0` | Efface le bit « récupération de PV » (bit 1) de toutes les unités. | sûr, original |
| `void SetHookRecover(void)` | `0x0206853c` | Ajoute l'effet de soin autour des vaisseaux ancrés sur un hook quand le camp a le bâtiment adéquat. | sûr, original |
| `s32 CheckCanTargetting(Target *p)` | `0x0206b508` | Renvoie 0 si l'objet (type 4 ou 5) a l'état 3 ou 4 et ne peut pas être visé, sinon 1. | sûr, original |
| `void SetATTACK_RagTime(Unit *unit)` | `0x0206c3ac` | Calcule et fixe la recharge après une attaque (table 0x8 de la base, ajustée ; bit 2 de 0xE0 divise, bit 4 double). | sûr, original |
| `void ActionWazaByLogic(ActorUnit *unit, s32 anim, s32 waza, s32 targetNo)` | `0x0206c43c` | Lance l'attaque numéro arg2 (animation arg1, cible arg3) pour une unité pilotée par l'IA : recharge et projectile. | sûr, original |
| `void OneAooGetDamage(Unit *unit, u32 severity)` | `0x0206c568` | Prend en compte un coup reçu (arg1 = gravité) : réveille l'unité, stoppe la recharge et joue l'animation de dégâts. | sûr, original |
| `void SetDamageForNoFlyArm(Unit *unit)` | `0x0206c814` | Applique immédiatement les dégâts d'une attaque sans projectile et lance le pouvoir associé. | sûr, original |
| `void SetDamageAfterEffect(s32 attackNo, s32 unitNo, s32 targetCount, s32 targets, s32 skipSelf)` | `0x0206c8bc` | Applique après un effet les dégâts de l'attaque arg0 de l'unité arg1 à la liste de cibles (arg2 éléments). | sûr, original |
| `void SetDamageAfterEffectWithAttackID(s32 attackNo, s32 unitNo, s32 targetCount, u8 *targets, s32 skipSelf, s32 serial)` | `0x0206c958` | Applique les dégâts aux cibles avec un identifiant d'attaque anti-doublon ; type 1 = cible unique. | sûr, original |
| `s32 GetTaisouFlag(Unit *unit, s32 attackId)` | `0x0206db28` | Retourne le camp visé par l'action arg1 pour l'unité arg0 : bit 0 de +0x2C, inversé selon le type d'action (table base+8) et le type d'unité 4. | probable, original |
| `int CheckAttackTarget(Unit *unit, int side, int hitObjects)` | `0x0206dbdc` | Dit si l'unité arg0 est une cible valide : type (+8, bits 23-26), camp arg1 (+0x2C) ; type 4 = grappin de vaisseau, types 5-6 selon arg2, type 7 refusé. | sûr, original |
| `void SetAikyoWaza(Unit *unit, s32 attackNo)` | `0x0206ddd8` | Lance la technique arg1 (table base+8, pas 0x14) de l'unité arg0 : cherche les cibles, prépare l'effet et le transmet à la console enfant en multijoueur. | probable, original |
| `s32 CallGodBeast(void)` | `0x020779e4` | Déclenche l'invocation de la bête divine du vaisseau choisi (+4 bits 27-31) : transmet à la console enfant, coupe la musique, prépare la cinématique (+0x28). | sûr, original |
| `void FlyArmOneAnime(FlyArmEntry **pp)` | `0x0208a110` | Déplace chaque projectile, inflige les dégâts à l'arrivée ou en zone, puis le détruit et libère sa technique. | sûr, original |
| `void CheckThereGrid(ArmHit *hit, s32 x, s32 y, s32 z)` | `0x0208b158` | Applique les dégâts d'un projectile à la position (arg1, arg2, arg3), sauf types 3, 4, 7 ou côté invité en multijoueur. | sûr, original |
| `void SetDamageAiteInGrid(s32 attackerNo, int attackNo, int x, int height, int z, s32 serial)` | `0x0208b230` | Parcourt les 66 unités et inflige les dégâts arg5 à toute cible valide proche de (x,y,z), portée selon l'attaque arg1. | sûr, original |
| `void SetAroundwork(Unit *attacker, Unit *target, s32 armNo)` | `0x0208c70c` | Prépare une attaque tout autour (attaquant arg0, cible arg1) : point de tir, synchronisation multijoueur puis SetAroundworkBoth. | sûr, original |
| `void SetKAKUTOUwork(Unit *attacker, Unit *target, u32 armNo)` | `0x0208cb20` | Prépare une attaque de corps à corps (KAKUTOU) : point de tir de arg0, cible arg1, attaque arg2, puis SetKAKUTOUworkBoth. | sûr, original |
| `void SetSLASHwork(Unit *attacker, Unit *target, s32 armNo)` | `0x0208ce88` | Prépare une attaque de type taille (SLASH) : point de tir et case visée devant l'attaquant, puis SetSLASHworkBoth. | sûr, original |
| `void SetBOWGUNwork(Unit *attacker, Unit *target, s32 armNo)` | `0x0208d11c` | Prépare un tir d'arbalète : départ sur l'attaquant arg0, arrivée sur la cible arg1 ou à distance fixe, puis SetBOWGUNworkBoth. | sûr, original |
| `void Set3DireWazawork(Unit *attacker, Unit *target, s32 armNo)` | `0x0208d440` | Prépare une technique à trois directions : point de tir et direction de l'attaquant arg0, puis Set3DireWazaworkBoth. | sûr, original |
| `void SetYUMIwork(Unit *attacker, Unit *target, s32 armNo)` | `0x0208d860` | Prépare un tir à l'arc (YUMI) : points de départ et d'arrivée, synchronisation multijoueur, puis SetYUMIworkBoth. | sûr, original |
| `void GetDisPosByDire(Unit *unit, MoveStep *step, s32 *out)` | `0x0208da14` | Calcule la position 3D visée à distance fixe devant l'unité arg0 selon sa direction, bornée à la carte 40x40. | sûr, original |
| `void SetBOMBwork(Unit *unit, Unit *target, u32 armNo)` | `0x0208dcf8` | Prépare un lancer de bombe de arg0 vers arg1 (ou 4 cases devant), puis utilise la trajectoire de l'arc. | sûr, original |
| `void GetArmOutInPos(Unit *unit, s32 mode, s32 *out)` | `0x0208dfdc` | Calcule le point de sortie d'arme d'une unité selon le mode arg1 (pied, centre, devant, orienté caméra), résultat dans arg2. | sûr, original |
| `s32 GetArmOutByUnitType(ArmUnit *unit, s32 *out)` | `0x0208e2d4` | Lit le décalage de sortie d'arme du type d'unité (+0xec) selon l'angle de vue ; renvoie 0 s'il n'en existe pas. | sûr, original |
| `void SprendBomb(BombWork *work)` | `0x0208e4fc` | Explosion de bombe : impacts et dégâts sur plusieurs cases décalées (table sBombSpreadTable), nombre selon l'attaque fois quatre. | sûr, original |
| `s32 distanceForBattle(s32 a, Unit *unit)` | `0x02090978` | Renvoie 1 si l'unité arg1 peut attaquer l'unité numéro arg0 avec son attaque courante (+0xd6). | sûr, original |
| `void SetWazaBySpOrNormal(void *unitPtr, void *wazaSlot)` | `0x02090a7c` | Sélectionne pour l'unité arg0 la technique d'emplacement arg1 (0 normale, 1 spéciale) lue dans sa fiche (+0x14). | sûr, original |
| `void SetUseWaza(Unit *unit, u16 slot, s32 attackNo)` | `0x02090aac` | Écrit emplacement (+0xd4), numéro d'attaque (+0xd6) et pointeur d'entrée ; l'unité de type 7 force l'attaque 0x6e. | sûr, original |
| `s32 calcHitRate(u32 *w)` | `0x02097570` | Taux de réussite d'une attaque : 30 si le champ d'attaquant (bits 11-18) vaut 9, sinon 100. | sûr, original |
| `s32 calcDamage(UnitStatus *attacker, UnitStatus *defender, s32 attackNo, DamageResult *result, s32 attackerEffects, s32 defenderEffects)` | `0x020975b4` | Calcule dégâts et altération : attaque arg2, bonus de métier, table d'éléments gElementAffinityTable, effets actifs, aléa, max 999. | sûr, original |

### ov029

Scénario 24, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario24_BossBeginCharge(void)` | `0x020d05cc` | L'unité 0x2C entre en préparation d'attaque (animations 0xD puis 0xE) et le bit 0x200000 de +0x8C est activé. | probable |
| `void Scenario24_BossReleaseSkill(void)` | `0x020d0650` | L'unité 0x2C lance son attaque (commande 25 = 0x42, animation 0xF, son 0x16E), remet +0x68 à 0 et inverse le bit 0x200000 de +0x8C. | probable |

### ov030

Scénario 25, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario25_BossBeginCharge(void)` | `0x020d0700` | L'unité 0x2C entre en préparation d'attaque (animations 0xD puis 0xE) et le bit 0x200000 de +0x8C est activé. | probable |
| `void Scenario25_BossReleaseSkill(void)` | `0x020d0784` | L'unité 0x2C lance son attaque (commande 25 = 0x45, animation 0xF, son 0x16E), remet +0x68 à 0 et inverse le bit 0x200000 de +0x8C. | probable |

### ov031

Scénario 26, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario26_BossBeginCharge(void)` | `0x020d060c` | L'unité 0x2C entre en préparation d'attaque (animations 0xD puis 0xE) et le bit 0x200000 de +0x8C est activé. | probable |
| `void Scenario26_BossReleaseSkill(void)` | `0x020d0690` | L'unité 0x2C lance son attaque (commande 25 = 0x49, animation 0xF, son 0x16E), remet +0x68 à 0 et inverse le bit 0x200000 de +0x8C. | probable |

### ov097

Scénario 92, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario92_SumEnemyHp(s32 *out_a, s32 *out_b)` | `0x020d02b8` | Additionne les PV maximaux (arg0) et actuels (arg1) des unités à partir de 0xF04. | probable |
