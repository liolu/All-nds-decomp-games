# Effets visuels

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Effets de technique (`StockAikyoEffect` (`0x0207b7e0`) met en file, `GoAikyoEffect` (`0x0207b2bc`) lance), projectiles (`SetOneFlyArmWork` (`0x02089d30`), `Move_FlyArms` (`0x0208a9e4`)), nombres de dégâts (`PutOneDamageHpRecover` (`0x0205d974`)), impacts (`PutOneHITmark` (`0x0205e60c`)) et fondus de transparence. Les 200 effets du moteur 3D sont dans la table `020ccb18` d'`ov004` (4 octets : entrée d'archive, blocage du jeu, bouclage).

### Pour un mod

- **Changer l'effet d'une technique** : accrochez `StockAikyoEffect` (`0x0207b7e0`) (arg1 = numéro d'effet).
- **Afficher un nombre au-dessus d'une unité** : `PutOneDamageHpRecover` (`0x0205d974`).
- **Couper les effets** : `StopAllAikyoEffect` (`0x0207b018`). Attention, `EffectEndCallBackForAna` (`0x0207ae38`) applique les dégâts à la fin d'un effet : ne le supprimez pas.

## Toutes les fonctions

117 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov003](#ov003), [ov004](#ov004), [ov007](#ov007), [ov016](#ov016), [ov026](#ov026), [ov027](#ov027), [ov029](#ov029), [ov095](#ov095), [ov109](#ov109), [ov111](#ov111), [ov119](#ov119), [ov121](#ov121).

### ov003

Bataille, 45 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 ChangeScriptAlphaChg(s32 object)` | `0x02055c48` | Renvoie 1 si le fondu de transparence d'un objet est terminé ou inactif (commande de script). | sûr, original |
| `void MoveScriptAlphaChg(AlphaObj *obj)` | `0x02055ca0` | Avance d'un pas le fondu de transparence d'un objet (valeur de 0x8) et appelle la fin quand la cible est atteinte. | sûr, original |
| `void ScriptAlphaToDis(ScriptAlphaObj *object, s32 targetAlpha, s32 duration)` | `0x02055d84` | Lance un fondu de transparence d'un objet vers l'alpha arg1 sur la durée arg2 (0 = immédiat). | sûr, original |
| `void ScriptAlphaNormal(ScriptAlphaObj *object, s32 frames)` | `0x02055e6c` | Ramène progressivement la transparence d'un objet à sa valeur normale sur la durée arg1. | sûr, original |
| `void FinishScriptAlpha(AlphaObj *obj)` | `0x02055f2c` | Termine un fondu de transparence : fige la valeur finale et désactive le drapeau si l'alpha normal est atteint. | sûr, original |
| `s32 GetUsualAlpha(Unit *object)` | `0x02055fc0` | Renvoie l'alpha normal (0 à 31) d'un objet, lu dans les bits du mot 0x4. | sûr, original |
| `s32 MoveScriptAlphaChgAll(s32 unused)` | `0x02056004` | Avance les fondus de transparence de toutes les unités actives (66). | sûr, original |
| `void PutOneDamageHpRecover(Unit *unit, s32 value, s32 kind, s32 isRecover)` | `0x0205d974` | Affiche le nombre flottant de dégâts (arg2 = 0) ou de soin (1) au-dessus d'une unité et met à jour ses PV affichés. | sûr, original |
| `void PutStatusGra(Unit *unit)` | `0x0205de98` | Applique l'aspect visuel d'une altération (1 icône, 2 animation, 3 à 5 motifs de remplacement 3, 4 et 5). | sûr, original |
| `void SetUnitStatusIcon(Unit *unit, s32 idx)` | `0x0205e5bc` | Écrit dans l'unité (0xDC) le numéro d'icône d'altération de l'entrée arg1 (moins de 0x18). | sûr, original |
| `void PutOneHITmark(Unit *unit, s32 markType, s32 weakSound)` | `0x0205e60c` | Crée l'effet d'impact de type arg1 sur une unité avec son ; arg2 non nul = son faible 0x23C. | sûr, original |
| `void ChgPalletToDarkByHP(Unit *unit)` | `0x0206ce2c` | Change l'image d'un objet selon ses PV (100-71, 70-31, 30-1, 0 %) : état de dégâts en 0x39. | sûr, original |
| `void EffectEndCallBackForAna(s32 effectKey)` | `0x0207ae38` | À la fin de l'effet arg0 : applique les dégâts, restaure la musique et, pour les effets 0xBC à 0xC2, l'écran de jeu. | sûr, original |
| `void StopAllAikyoEffect(void)` | `0x0207b018` | Arrête et libère tous les effets de technique en cours ou en attente (liste +0x778). | sûr, original |
| `s32 CheckAikyoEffect(s32 a, s32 b)` | `0x0207b0d8` | Retourne 1 si un effet de numéro arg0 sur l'unité arg1 est dans la liste +0x778 (-1 = n'importe lequel). | sûr, original |
| `void SetLoopFlagAikyoEffect(s32 effectNo2, s32 unitNo2, s32 loopFlag, s32 loopFlag2)` | `0x0207b178` | Règle la répétition (arg2, arg3) des effets correspondant au numéro arg0 et à l'unité arg1 (-1 = tous). | sûr, original |
| `void SetAndGoLoopFlag(LoopNode *node, u32 loop, s32 arg)` | `0x0207b26c` | Applique la répétition à un effet déjà lancé, ou la mémorise dans le nœud arg0 s'il est en attente. | sûr, original |
| `void GoAikyoEffect(void)` | `0x0207b2bc` | Lance les effets en attente (liste +0x778), gère musique et écran, applique les dégâts quand l'effet ne démarre pas ou est terminé. | sûr, original |
| `void StockAikyoEffectWithAttackID(s32 actionNo, s32 effectNo, s32 unitNo, s32 targetCount, s32 targets, s32 attackId)` | `0x0207b7a0` | Comme StockAikyoEffect, en ajoutant l'identifiant d'attaque arg5 et son drapeau. | sûr, original |
| `EffectRequest *StockAikyoEffect(s16 actionNo_, s32 effectNo_, s32 unitNo_, s32 targetCount_, s32 targets_)` | `0x0207b7e0` | Ajoute à la liste +0x778 un effet : numéro d'action arg0, effet arg1, unité arg2, nombre de cibles arg3, liste arg4. | sûr, original |
| `void SetFlyArmTexAndPal(void)` | `0x02089a24` | Charge les motifs et palettes de tous les projectiles (fichiers 2/10) et prépare la table de trajectoire (+0x248). | sûr, original |
| `void SetFlyArmPal(FlyArm *arm)` | `0x02089cd0` | Charge en VRAM la palette de texture d'un type de projectile. | sûr, original |
| `void SetOneFlyArmWork(Vec32i *pos, u16 yaw, s32 speed, s32 pitch, s32 frames, s32 delay, FlyArmDesc *desc)` | `0x02089d30` | Crée un projectile : position arg0, angle arg1, paramètres de vol et description arg6 (type, mode, unité), puis le lance. | sûr, original |
| `void FlyArmAllAnime(void)` | `0x0208a0dc` | Met à jour tous les projectiles en vol (liste +0x250). | sûr, original |
| `void FlyArmAllPut(void)` | `0x0208a968` | Dessine tous les projectiles en vol à partir de la liste chaînée d'état de combat +0x250. | sûr, original |
| `void FlyArmOnePut(struct N *p)` | `0x0208a99c` | Parcourt récursivement la liste de projectiles (suivant à +4) et dessine chacun avec putOne_FlyArm. | sûr, original |
| `s32 Move_FlyArms(FlyArmEntry *entry)` | `0x0208a9e4` | Déplace un projectile selon son type (arc, ligne droite, orbite, pose) et teste les cases touchées ; renvoie 0 quand il disparaît. | sûr, original |
| `void AddFlyArm(s32 data0, s32 data1)` | `0x0208c28c` | Alloue un nœud (arg0, arg1) et l'ajoute en fin de la liste des projectiles, état de combat +0x250. | sûr, original |
| `void ReleaseFlyArmAll(void)` | `0x0208c314` | Libère tous les projectiles et les tampons associés de l'état de combat (+0x248, +0x250, +0x254). | sûr, original |
| `void ReleaseFlyArmWork(void)` | `0x0208c39c` | Libère la liste complète des projectiles en vol et remet la tête de liste +0x250 à zéro. | sûr, original |
| `void ReleaseFlyArmOne(FlyArmEntry *entry)` | `0x0208c3e0` | Libère récursivement un projectile : textures, transferts VRAM en attente, mémoire de travail et nœud de liste. | sûr, original |
| `void SetAroundworkBoth(TrsFlyArm *arm)` | `0x0208c8a8` | Crée plusieurs projectiles répartis en cercle, leur nombre venant de la table des attaques (+8, entrées de 0x14 octets). | sûr, original |
| `void SetFlyArmAOM(void *aom, TrsFlyArm *trs, s32 attackNo)` | `0x0208ca38` | Remplit le bloc d'attaque de 12 octets d'un projectile (attaquant, cible, numéro d'attaque arg2 et champs de la table). | probable, original |
| `void SetKAKUTOUworkBoth(TrsFlyArm *trs)` | `0x0208cc78` | Crée les projectiles d'une attaque KAKUTOU en quatre directions, par anneaux successifs selon le compteur de la table d'attaques. | probable, original |
| `void SetSLASHworkBoth(TrsFlyArm *trs)` | `0x0208d024` | Crée un unique projectile de taille orienté vers la cible, via SetFlyArmAOM puis SetOneFlyArmWork. | sûr, original |
| `void SetBOWGUNworkBoth(TrsFlyArm *trs, s32 extra1, s32 extra2, s32 extra3)` | `0x0208d2d0` | Crée le carreau d'arbalète : calcule cap, inclinaison vers la cible et durée de vol selon la distance. | sûr, original |
| `void Set3DireWazaworkBoth(TrsFlyArm *trs)` | `0x0208d5dc` | Crée un projectile droit et, si la portée de l'attaque dépasse 1, deux projectiles latéraux (±0x1800) plus courts. | sûr, original |
| `void SetYUMIworkBoth(TrsFlyArm *trs)` | `0x0208db44` | Crée une flèche en trajectoire courbe : cap, angle vertical et durée calculés d'après la distance horizontale à la cible. | sûr, original |
| `void SetHitMarkTexAndPal(void)` | `0x0208f55c` | Alloue l'objet modèle des marques d'impact (0x110 octets), charge motif et palette, stocké en état +0x24c. | sûr, original |
| `void ReleaseHitMarkSt(void)` | `0x0208f720` | Libère l'objet modèle des marques d'impact (état de combat +0x24c). | sûr, original |
| `HitMarkObj *SetOneHitMarkWork(s32 markNo, Vec32i *position, s32 unitNo)` | `0x0208f784` | Crée une marque d'impact de numéro arg0 à la position arg1 et la chaîne en état +0x2f0 ; renvoie l'objet. | sûr, original |
| `void SetAikyoEffectWithXYZ(s32 effectNo, s32 charNo, s32 memberCount, u16 *memberList, s32 x, s32 y, s32 z)` | `0x0209ff50` | Crée une bulle d'émotion (arg0) liée aux personnages arg1 et liste arg3, à la position (x, y, z). | sûr, original |
| `void SetAikyoEffectXYZ(EffectRequest *effect, s32 x, s32 y, s32 z)` | `0x020a001c` | Fixe la position d'une bulle d'émotion en centièmes de case (y = 0x7FFF : au niveau du sol). | sûr, original |
| `s32 IsThereAikyoEffect(s32 effectNo, s32 charNo)` | `0x020a010c` | Renvoie 1 si la bulle d'émotion arg0 du personnage arg1 existe encore. | sûr, original |
| `void SetLoopFlagForAikyoEffect(int effectNo, int charNo, int loop, int loopArg)` | `0x020a0168` | Active ou coupe la répétition de la bulle d'émotion du personnage arg1. | sûr, original |

### ov004

Moteur 3D et scènes, 50 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void BattleEffectData_Construct(BattleEffectData *self)` | `0x020c27b8` | Constructeur des données d'effet de combat : liste d'événements vide (vtable 020ce608). | sûr |
| `void *BattleEffectData_Destruct(BattleEffectData *self)` | `0x020c27d8` | Destructeur des données d'effet : libère le tableau d'événements. | sûr |
| `void *BattleEffectData_DeleteDtor(BattleEffectData *self)` | `0x020c27f0` | Destructeur avec libération des données d'effet. Classe BattleEffectData du moteur 3D. | sûr |
| `void BattleEffectData_Load(EventList *list, s32 stream)` | `0x020c2810` | Lit le nombre d'événements puis désérialise chaque objet événement dans la liste. | sûr |
| `void GlowEffect_Init(void *self, s32 param, s32 model)` | `0x020c3c90` | Associe au halo ses paramètres (arg1) et le modèle à redessiner (arg2). | probable |
| `void GlowEffect_Update(void)` | `0x020c3c98` | Mise à jour vide du halo. Classe GlowEffect du moteur 3D. | probable |
| `void GlowEffect_Draw(GlowEffect *glow, void *engine)` | `0x020c3c9c` | Redessine le modèle plusieurs fois, de plus en plus grand, en dégradant la couleur et l'alpha (halo). | sûr |
| `void GlowEffectParam_Load(s32 *self, void *stream)` | `0x020c3f18` | Lit nombre de copies (+4), pas d'échelle (+8), valeur +0xC et couleur RVBA finale (+0x10). | sûr |
| `void GlowEffectParam_Destruct(void)` | `0x020c3f9c` | Destructeur vide des paramètres de halo. Classe GlowEffectParam du moteur 3D. | sûr |
| `s32 GlowEffectParam_DeleteDtor(s32 self)` | `0x020c3fa0` | Destructeur avec libération des paramètres de halo. Classe GlowEffectParam du moteur 3D. | sûr |
| `void TrailEffect_Init(TrailEffect *self, s32 param, s32 model)` | `0x020c3fb4` | Initialise une traînée : paramètres, modèle, liste de positions vide, minuteur à -1. | sûr |
| `TrailEffect_Update` | `0x020c3fd4` | Toutes les N images, insère la position du modèle en tête de traînée et retire la plus ancienne. | sûr |
| `void TrailPoint_Construct(TrailPoint *self)` | `0x020c41f0` | Constructeur d'un point de traînée : vecteur nul. | sûr |
| `void TrailEffect_Draw(TrailEffect *trail, s32 engine)` | `0x020c4210` | Redessine le modèle à chaque ancienne position avec échelle et couleur interpolées (images rémanentes). | sûr |
| `void TrailEffectParam_Load(TrailEffectParam *param, s32 stream)` | `0x020c4460` | Lit longueur (+4), pas d'échelle (+8), valeur +0xC, intervalle (+0x10) et couleur (+0x14). | sûr |
| `void TrailEffectParam_Destruct(void)` | `0x020c44fc` | Destructeur vide des paramètres de traînée. Classe TrailEffectParam du moteur 3D. | sûr |
| `s32 TrailEffectParam_DeleteDtor(s32 self)` | `0x020c4500` | Destructeur avec libération des paramètres de traînée. Classe TrailEffectParam du moteur 3D. | sûr |
| `ColorEventSelf *UnitColorEvent_Construct(ColorEventSelf *self, s32 data, s32 scene, s32 flag, s32 eventArg)` | `0x020c7c3c` | Crée la teinte d'unité animée et détache les anciennes teintes actives sur la même unité. | sûr |
| `void *UnitColorEvent_Destruct(UnitColorEvent *self)` | `0x020c7dd8` | Destructeur : libère le lecteur de courbe de couleur (+0x1C). | sûr |
| `void *UnitColorEvent_DeleteDtor(UnitColorEvent *self)` | `0x020c7e14` | Destructeur avec libération de l'événement de teinte d'unité. | sûr |
| `s32 UnitColorEvent_IsFinished(UnitColorEvent *self)` | `0x020c7e58` | Renvoie 1 quand la courbe est finie et le nombre de répétitions atteint. | sûr |
| `void UnitColorEvent_Update(UnitColorEvent *self)` | `0x020c7eac` | Avance la courbe, la répète au besoin et applique la couleur à l'unité visée (méthode +0x1C). | sûr |
| `void UnitColorEvent_Draw(void)` | `0x020c7f58` | Méthode de dessin vide de l'événement de teinte d'unité. | sûr |
| `void UnitColorData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c7fa0` | Alloue 0x24 octets et construit l'événement de teinte d'unité. | sûr |
| `s32 UnitColorData_GetUnitSelector(s32 self)` | `0x020c7fdc` | Renvoie l'adresse de la désignation d'unité (+0x10). Classe UnitColorData du moteur 3D. | sûr |
| `s32 UnitColorData_GetColorCurve(UnitColorData *self)` | `0x020c7fe4` | Lit la référence à la courbe de couleur (+0x1C). | sûr |
| `s32 UnitColorData_GetRepeatCount(UnitColorData *self)` | `0x020c7fec` | Lit le nombre de répétitions de la courbe (+0x20). | sûr |
| `void UnitColorData_Load(UnitColorData *self, s32 stream)` | `0x020c7ff4` | Lit déclencheur, unité visée (+0x10), courbe de couleur (+0x1C) et répétitions (+0x20). | sûr |
| `s32 UnitColorData_Destruct(s32 self)` | `0x020c8038` | Destructeur des données de teinte d'unité. Classe UnitColorData du moteur 3D. | sûr |
| `s32 UnitColorData_DeleteDtor(s32 self)` | `0x020c804c` | Destructeur avec libération des données de teinte d'unité. | sûr |
| `s32 **EffectImage_Construct(s32 **self)` | `0x020cac38` | Ressource d'effet : entrée d'archive contenant un fichier compressé (+0x10). | sûr |
| `s32 EffectImage_Destruct(s32 self)` | `0x020cac60` | Destructeur de la ressource d'effet. Classe EffectImage du moteur 3D. | sûr |
| `s32 EffectImage_DeleteDtor(s32 self)` | `0x020cac80` | Destructeur avec libération de la ressource d'effet. Classe EffectImage du moteur 3D. | sûr |
| `s32 EffectImage_Load(u8 *self, s32 entryIndex)` | `0x020caca8` | Charge l'entrée arg1 de l'archive, la décompresse et mémorise taille (+0x20) et données (+0x1C). | sûr |
| `void EffectImage_Release(void)` | `0x020cad14` | Méthode vide de la ressource d'effet. Classe EffectImage du moteur 3D. | à vérifier |
| `void EffectImage_GetBlob(SerialBlob *blob, EffectImage *image)` | `0x020cad18` | Renvoie un descripteur (données +0x1C, taille +0x20) de l'image d'effet décompressée. | sûr |
| `s16 AikyoEffect_GetResourceNo(s32 kind)` | `0x020cad30` | Table 020ccb18 (200 effets, 4 octets) : s16 entrée d'archive de l'effet, -1 hors limites. | sûr |
| `u8 AikyoEffect_IsBlocking(s32 effectId)` | `0x020cad5c` | Table des effets, octet 2 : l'effet bloque le jeu jusqu'à sa fin. | sûr |
| `u8 AikyoEffect_IsLooping(s32 effectId)` | `0x020cad84` | Table des effets, octet 3 : l'effet tourne en boucle. | sûr |
| `void AikyoEffect_Start(s32 effectId, s32 mainUnitNo, s32 unitCount, s32 unitNos)` | `0x020cadac` | Lance l'effet arg0 sans décalage de position (appelle 020cadd0). | sûr |
| `int AikyoEffect_StartAt(int kind, int a1, int a2, int a3, int px, int py, int pz)` | `0x020cadd0` | Lance l'effet de combat arg0 : charge sa ressource, crée la scène 3D et l'ajoute à la liste ; renvoie son identifiant. | sûr |
| `AikyoEffect_GetPositionOffset` | `0x020cb0a4` | Décalage de position selon l'effet (0x34 à 0x46) et le numéro de carte. | sûr |
| `void AikyoEffect_SetLoop(s32 effectHandle, s32 loopEnabled, s32 loopCount)` | `0x020cb1dc` | Si l'effet existe encore, règle son bouclage (arg1) et le nombre de boucles (arg2). | sûr |
| `void AikyoEffect_WaitAndStop(s32 scene)` | `0x020cb25c` | Fait tourner des images jusqu'à la fin de l'effet puis le détruit. | sûr |
| `void AikyoEffect_Stop(void **scene)` | `0x020cb340` | Retire l'effet de la liste, appelle le rappel de fin et libère la ressource inutilisée. | sûr |
| `void AikyoEffect_FlushVram(s32 deferred)` | `0x020cb4f4` | Si des effets sont actifs, règle le transfert différé et envoie les textures en VRAM. | probable |
| `void AikyoEffect_TickVBlank(void)` | `0x020cb530` | Compte les VBlank écoulés (+0x658, maximum 6) pour rattraper les images des effets. | sûr |
| `void AikyoEffect_DrawAndUpdateAll(s32 draw)` | `0x020cb564` | Dessine tous les effets actifs puis les avance du nombre de VBlank écoulés ; détruit les finis. | sûr |
| `void AikyoEffect_HideAll(void)` | `0x020cb6f8` | Applique à chaque effet actif le masquage de ses unités (020c26f0). | à vérifier |
| `void AikyoEffect_ShowAll(void)` | `0x020cb734` | Rend invisibles les scènes d'effet puis restaure leurs unités ; rôle exact incertain. | à vérifier |

### ov007

Scénario 2, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario2_LightningFlashAndShake(s32 frames)` | `0x020d090c` | Effet d'éclair : teinte orangée de l'écran en arg0 images, son 0x28B, secousse de 80 images, puis retour à la normale. | sûr |

### ov016

Scénario 11, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario11_VanishUnitWithEffect(s32 charNo)` | `0x020d0a2c` | Fait disparaître l'unité arg0 avec l'effet 0xB2 et l'animation 7. | probable |

### ov026

Scénario 21, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario21_SummonUnitCutscene(s32 groupNo)` | `0x020d0a10` | Scène d'invocation : arg0 = groupe d'événement (8 : unité 0x37, sinon 0x38), flash, secousse et effet 0xAE. | sûr |

### ov027

Scénario 22, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario22_LightningFlashAndShake(s32 frames)` | `0x020d0bd8` | Éclair orangé en arg0 images, son 0x28B, secousse, puis retour à l'écran normal. | sûr |

### ov029

Scénario 24, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario24_FlashAndShake(void)` | `0x020d07d4` | Flash clair de l'écran avec secousse et son 0x290, puis retour à la normale. | sûr |

### ov095

Scénario 90, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario90_FlashAndShakeScreen(s32 frames)` | `0x020d0458` | Teinte l'écran en orange pendant arg0 images, le secoue, puis revient à la normale. | sûr |

### ov109

Intérieur du vaisseau, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FinishMakeUnitBefore(u32 a, s32 b)` | `0x020e1be4` | Juste avant la fin d'une fabrication, lance l'effet de création à la case arg1 si la nation arg0 est affichée. | sûr, original |
| `void SetUpEffectForCreate(s32 pos, s32 effectType, s32 dataNo)` | `0x020e5380` | Lance l'effet de création (type arg1) à la case arg0 et joue le son 0x70 ou 0x8A. | sûr, original |
| `void UpDownColorShisetu(void)` | `0x020e5c28` | Fait clignoter la palette du bâtiment sélectionné. | sûr, original |
| `void UpDownColorUnitList(void)` | `0x020e6c0c` | Fait clignoter la palette de l'icône d'unité sélectionnée dans la liste. | sûr, original |
| `void MoveShipShake(void)` | `0x020e7848` | Fait trembler les fonds du vaisseau tant que le compteur de secousse (bits 27-30 du travail vaisseau) est non nul. | sûr, original |

### ov111

Carte du monde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_Op37_FadeInActor(void)` | `0x020e85e0` | Opcode 0x37 : fait apparaître un acteur en fondu sur la durée donnée. | sûr |
| `void WorldMap_Op38_FadeOutActor(void)` | `0x020e8650` | Opcode 0x38 : fait disparaître un acteur en fondu. | sûr |

### ov119

Scènes de dialogue, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_Cmd2A_ShakePortraits(void)` | `0x020ef764` | Commande 0x2A : 00 n masque ampX ampY durée (12 octets) secoue les portraits ; 01 n masque (8 octets) atténue. | probable |
| `void Event_Cmd2B_ShakeBackground(void)` | `0x020ef924` | Commande 0x2B : 00 n ampX ampY durée (10 octets) secoue le fond n ; 01 n (6 octets) atténue. | probable |
| `void Event_CreditsVBlankScroll(void)` | `0x020f0508` | Interruption VBlank du générique : défile BG0 d'un pixel toutes les 4 images jusqu'à la fin. | sûr |
| `void Event_StreamCredits(void)` | `0x020f05b0` | Copie la ligne de tuiles suivante du générique en VRAM et précharge la tranche suivante de ending.dat. | sûr |
| `void Event_UpdateShake(EventShake *shake)` | `0x020f1334` | Calcule le décalage aléatoire d'une secousse (amplitude croissante ou décroissante sur sa durée). | sûr |
| `void Event_ResetShake(EventBgShakeState *shake)` | `0x020f13d8` | Désactive une secousse et remet ses décalages à zéro. | sûr |
| `void Event_UpdateShakes(void)` | `0x020f13f4` | Met à jour les secousses des deux fonds et des portraits. | sûr |

### ov121

Salon sans fil, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_InitFloatingSprite(s32 i)` | `0x020ef73c` | Initialise au hasard la particule flottante arg0 (9 entrées à sWirelessPlayers+0x2D8). | probable |
| `void Wireless_DrawFloatingSprite(s32 i)` | `0x020ef838` | Dessine le sprite flottant numéro arg0 (ondulation par table de sinus) si son seuil ne dépasse pas la valeur du joueur. | probable |
