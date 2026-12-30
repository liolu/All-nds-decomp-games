# Animations

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Le moteur sépare les **données** (`...Data`, lues dans un fichier par `..._Load`) et les **lecteurs** (`...Player`, qui avancent à chaque image). Les courbes (`FCurve`) donnent une valeur selon l'image : par clés (`Keying`), par enveloppe (`Envelope`) ou sinusoïde (`Sin`, qui rend toujours 0 dans ce jeu).

### Pour un mod

- **Vitesse d'une animation de sprite** : `SpriteAnim_...` (image courante à +0x3C, numéro d'animation à +0x38).
- **Animation d'une unité** : `changeAnimationObj` (`0x02057970`) côté carte de bataille.
- Pour ralentir ou accélérer toute la bataille, voyez plutôt la vitesse de jeu, réglage du joueur (bits 0-2 à +0x108C du bloc de sauvegarde).

## Toutes les fonctions

292 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov004](#ov004), [ov032](#ov032), [ov109](#ov109), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122).

### ov000

Jeu, toujours chargé, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void getIconObjAnimeData(s32 animNo)` | `0x02046f24` | Charge les données d'animation d'icônes (skana 5/6/1/arg0). | sûr, original |

### ov003

Bataille, 22 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void changeAnimationObj(Unit *unit, int action, int direction)` | `0x02057970` | Change l'animation d'une unité : arg1 = action, arg2 = direction ; tient compte de l'angle de caméra (0x1E0). | sûr, original |
| `void ChgObjAnimeDirect(Unit *unit, s32 animNo)` | `0x02057af4` | Applique directement le numéro d'animation arg1 à un objet : relit image, position et drapeaux du motif. | sûr, original |
| `void changeAnimationObjByMoveLook(void)` | `0x02057b9c` | Après une rotation de caméra, met à jour l'orientation affichée des unités visibles et des statues. | sûr, original |
| `void OnceDrawObj(Unit *unit)` | `0x02057c8c` | Recalcule l'image d'une unité selon sa direction et l'angle de caméra, sans avancer l'animation. | sûr, original |
| `void oneStatueSetDireByEyePos(Unit *unit, s32 cameraDir)` | `0x02057dec` | Recalcule l'image d'une statue ou d'un décor selon la direction de caméra arg1. | sûr, original |
| `void getAnimation(u32 *base, int idx, int k, int *out)` | `0x0205890c` | Lit une entrée d'animation : arg0 = table, arg1 = animation, arg2 = image ; arg3 reçoit [valeur, nombre d'images, motif]. | sûr, original |
| `void animationAllP_Obj(s32 a)` | `0x020591ac` | Fait avancer l'animation de toutes les unités actives ; arg0 force l'animation même sans le drapeau. | sûr, original |
| `void Animation_aONEOBJ(ObjAnime *obj, s32 force)` | `0x02059218` | Avance l'animation d'une unité (compteur 0xFA), boucle ou s'arrête, et charge la nouvelle texture en VRAM si l'image change. | sûr, original |
| `void changeUnitPatNo(Unit *unit)` | `0x020593b0` | Lit le motif et la durée de l'image d'animation courante d'une unité et signale s'il faut recharger la texture. | sûr, original |
| `void setP_ObjTexture(TexturedObj *obj, u32 frameNo)` | `0x020594a0` | Charge en mémoire l'image de sprite arg1 (depuis la RAM ou l'archive) et recopie ses six dimensions dans l'objet. | sûr, original |
| `void AnimationAllMap_Object(s32 animParam)` | `0x0206e284` | Met à jour et anime tous les objets de carte de la liste +0x2F0 ; transmet arg0 à l'animation. | sûr, original |
| `void AnimationAllMap_ObjectSub(Obj2 **pp, s32 arg)` | `0x0206e2bc` | Pour chaque objet : suppression différée, actions, états 0xB (délai), 0xC (transition), 0xD (rotation), 0xE (attaché à un autre), puis position et animation. | sûr, original |
| `void NoAnimeObjIncCount(s32 unused)` | `0x0206fa64` | Avance le compteur des sprites fixes et décrémente leur durée de vie (+0xC) du pas d'image (+0xAF4) ; détruit ceux arrivés à zéro. | sûr, original |
| `s32 Aob2DataAnimation(void *obj, Aob2Anime *anime)` | `0x02070c50` | Avance l'animation AOB2 arg1 : décompte la durée, passe à l'image suivante, boucle ou s'arrête ; retourne 1 au début d'un cycle ou à la fin. | sûr, original |
| `u32 GetAnimeParasAob2Data(void *data, u32 animeNo, u32 frameNo)` | `0x02070d78` | Lit l'image arg2 de l'animation arg1 dans le fichier AOB2 arg0 ; retourne drapeaux, nombre d'images, durée et valeur d'image regroupés. | sûr, original |
| `void CalcModelMatrix(s32 nodeNo, Mtx43 posMtx, Mtx43 nrmMtx)` | `0x02071d24` | Calcule récursivement les matrices du squelette : os arg0, translation, rotation et échelle animées par table, enfants et frères ; résultat à +0x34. | sûr, original |
| `void MoveModelShip(void *obj)` | `0x02074298` | Fait tourner le modèle arg0 en cercle (rayon 5) selon le compteur d'images (+0x14C) et l'oriente dans le sens du mouvement ; aucun appelant. | probable, original |
| `s32 TexAnimeMove(u32 *p, u32 key)` | `0x02074f44` | Si le matériau arg1 a une animation de texture dans arg0, applique l'image et la palette de l'instant ; retourne 1. | sûr, original |
| `void ObjAnimePatWorkSetForAob2Data(Aob2Obj *obj, Aob2Work *w)` | `0x02080400` | Initialise la structure d'animation d'un sprite à partir de la première image : taille VRAM, durée, image. | sûr, original |
| `void changePatBySync(ComIcon *icon)` | `0x020873b8` | Comportement d'icône : fait défiler les états anormaux actifs de l'unité (+0xE0). | sûr, original |
| `void SetFlyAnimation(FlyArmObject *arm, int animNo, int variant)` | `0x0208a058` | Démarre l'animation arg1, variante arg2, du projectile arg0. | sûr, original |
| `void Animation_FLYARMWORK(FlyArmWork *arm, s32 unused)` | `0x0208a600` | Avance l'animation d'un projectile (arg0) : décompte du délai +0x66, image suivante, puis transfert de sa texture (arg1) en VRAM. | sûr, original |

### ov004

Moteur 3D et scènes, 225 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void *KeyingFCurvePlayer_Construct(void *self, s32 data)` | `0x020bc8e0` | Constructeur du lecteur de courbe à clés (vtable 020cda3c) : lie les données arg1 et initialise. | sûr |
| `void *KeyingFCurvePlayer_ConstructFromData(void *self, s32 data)` | `0x020bc914` | Second constructeur du lecteur de courbe à clés, utilisé par la fabrique des données. | sûr |
| `void KeyingFCurvePlayer_GetValue(s32 *outValue, void *self)` | `0x020bc948` | Copie la valeur courante (+0x18) dans arg0. Classe KeyingFCurvePlayer du moteur 3D. | sûr |
| `void KeyingFCurvePlayer_Reset(KeyingFCurvePlayer *self)` | `0x020bc954` | Remet la courbe au début : première clé (+0xC), clé suivante (+0x14), valeur initiale. | sûr |
| `void KeyingFCurvePlayer_GetFrameCount(void *self)` | `0x020bc9ec` | Demande aux données (+4) la durée totale de la courbe en images. | sûr |
| `s32 KeyingFCurvePlayer_GetFrame(KeyingFCurvePlayer *self)` | `0x020bca04` | Renvoie l'image courante (+8). Classe KeyingFCurvePlayer du moteur 3D. | sûr |
| `void KeyingFCurvePlayer_Update(FCurvePlayer *player)` | `0x020bca0c` | Avance d'une image, passe à la clé suivante et interpole la valeur entre les deux clés. | sûr |
| `void KeyingFCurvePlayer_Destruct(void)` | `0x020bcb38` | Destructeur (vide) du lecteur de courbe à clés. | sûr |
| `s32 KeyingFCurvePlayer_DeleteDtor(s32 self)` | `0x020bcb3c` | Destructeur avec libération du lecteur de courbe à clés. | sûr |
| `void KeyingFCurveData_CreatePlayer(s32 self)` | `0x020bcb68` | Alloue 0x1C octets et construit un lecteur de cette courbe à clés. | sûr |
| `s32 KeyingFCurveData_GetFirstKey(KeyingFCurveData *self)` | `0x020bcb8c` | Renvoie la première clé (+0xC) si la courbe en contient, sinon 0. | sûr |
| `void *KeyingFCurveData_GetNextKey(CurveData *self, u8 *key)` | `0x020bcba0` | Renvoie la clé qui suit la clé arg1 (pas de 0xC), 0 si c'est la dernière. | sûr |
| `KeyingFCurveData_GetFrameCount` | `0x020bcbf4` | Somme des durées de toutes les clés de la courbe. | sûr |
| `void KeyingFCurveData_Load(KeyingFCurveData *self, s32 stream)` | `0x020bcc44` | Lit depuis le flux le nombre de clés (s16) puis chaque clé de 0xC octets. | sûr |
| `void KeyingFCurveKey_Destruct(void)` | `0x020bcd4c` | Destructeur vide d'une clé de courbe. Classe KeyingFCurveKey du moteur 3D. | sûr |
| `void KeyingFCurveKey_Construct(KeyingFCurveKey *self)` | `0x020bcd50` | Constructeur d'une clé de courbe (vtable 020cdafc, valeur 0). | sûr |
| `void *KeyingFCurveData_Destruct(KeyingFCurveData *self)` | `0x020bcd80` | Destructeur de la courbe à clés : détruit le tableau de clés +0xC. | sûr |
| `void *KeyingFCurveData_DeleteDtor(KeyingFCurveData *self)` | `0x020bcda8` | Destructeur avec libération de la courbe à clés. | sûr |
| `s32 KeyingFCurveKey_GetDuration(KeyingFCurveKey *self)` | `0x020bce18` | Durée de la clé en images (+4). Classe KeyingFCurveKey du moteur 3D. | sûr |
| `void KeyingFCurveKey_GetValue(s32 *outValue, void *self)` | `0x020bce20` | Copie la valeur 16.16 de la clé (+8). | sûr |
| `void KeyingFCurveKey_Load(KeyingFCurveKey *self, s32 stream)` | `0x020bce2c` | Lit la durée (s16) puis la valeur 16.16 d'une clé. | sûr |
| `s32 KeyingFCurveKey_DeleteDtor(s32 self)` | `0x020bce68` | Destructeur avec libération d'une clé de courbe. Classe KeyingFCurveKey du moteur 3D. | sûr |
| `void *SinFCurvePlayer_Construct(void *player, s32 data)` | `0x020bce7c` | Constructeur du lecteur de courbe sinusoïdale (vtable 020cdb24). | sûr |
| `void SinFCurvePlayer_GetValue(s32 *outValue, void *self)` | `0x020bceb0` | Copie la valeur courante (+0xC). Classe SinFCurvePlayer du moteur 3D. | sûr |
| `void SinFCurvePlayer_Reset(SinFCurvePlayer *self)` | `0x020bcebc` | Remet l'image à -1 et recalcule la valeur. | sûr |
| `void SinFCurvePlayer_GetFrameCount(void *self)` | `0x020bcef0` | Demande aux données la durée de la courbe. | sûr |
| `s32 SinFCurveData_GetFrameCount(SinFCurveData *self)` | `0x020bcf08` | Durée de la courbe sinusoïdale (+4). Classe SinFCurveData du moteur 3D. | sûr |
| `s32 SinFCurvePlayer_GetFrame(SinFCurvePlayer *self)` | `0x020bcf10` | Image courante (+8). Classe SinFCurvePlayer du moteur 3D. | sûr |
| `void SinFCurvePlayer_Update(SinFCurvePlayer *self)` | `0x020bcf18` | Avance d'une image et recalcule la valeur. Classe SinFCurvePlayer du moteur 3D. | sûr |
| `void SinFCurvePlayer_EvaluateStub(s32 *outValue)` | `0x020bcf4c` | Calcul de la courbe sinusoïdale non implémenté : écrit toujours 0. | sûr |
| `void SinFCurvePlayer_Destruct(void)` | `0x020bcf58` | Destructeur vide du lecteur de courbe sinusoïdale. Classe SinFCurvePlayer du moteur 3D. | sûr |
| `s32 SinFCurvePlayer_DeleteDtor(s32 self)` | `0x020bcf5c` | Destructeur avec libération du lecteur de courbe sinusoïdale. | sûr |
| `void SinFCurveData_CreatePlayer(s32 self)` | `0x020bcf88` | Alloue 0x10 octets et construit un lecteur de courbe sinusoïdale. | sûr |
| `void SinFCurveData_Load(SinFCurveData *self, s32 stream)` | `0x020bcfac` | Lit deux s16 (+4 durée, +8) puis deux valeurs 16.16 (+0xC, +0x10). | sûr |
| `void SinFCurveData_Destruct(void)` | `0x020bd004` | Destructeur vide de SinFCurveData. Classe SinFCurveData du moteur 3D. | sûr |
| `s32 SinFCurveData_DeleteDtor(s32 self)` | `0x020bd008` | Destructeur avec libération de SinFCurveData. Classe SinFCurveData du moteur 3D. | sûr |
| `void *EnvelopeFCurvePlayer_Construct(void *self, s32 data)` | `0x020bd058` | Constructeur du lecteur de courbe enveloppe (vtable 020cdc08). | sûr |
| `void EnvelopeFCurvePlayer_GetValue(s32 *outValue, void *self)` | `0x020bd08c` | Copie la valeur courante (+0xC). Classe EnvelopeFCurvePlayer du moteur 3D. | sûr |
| `void EnvelopeFCurvePlayer_Reset(EnvelopeFCurvePlayer *self)` | `0x020bd098` | Remet l'image à -1 et la valeur à la valeur de départ des données (+4). | sûr |
| `void EnvelopeFCurvePlayer_GetFrameCount(void *self)` | `0x020bd0b0` | Demande aux données la durée de l'enveloppe. Classe EnvelopeFCurvePlayer du moteur 3D. | sûr |
| `s32 EnvelopeFCurveData_GetFrameCount(EnvelopeFCurveData *self)` | `0x020bd0c8` | Durée totale de l'enveloppe (+0x20). Classe EnvelopeFCurveData du moteur 3D. | sûr |
| `s32 EnvelopeFCurvePlayer_GetFrame(EnvelopeFCurvePlayer *self)` | `0x020bd0d0` | Image courante (+8). Classe EnvelopeFCurvePlayer du moteur 3D. | sûr |
| `void EnvelopeFCurvePlayer_Update(EnvelopePlayer *player)` | `0x020bd0d8` | Avance d'une image et interpole l'enveloppe à 4 segments (valeurs +4 à +0x24, fins de segment +8 à +0x20). | sûr |
| `void EnvelopeFCurvePlayer_Destruct(void)` | `0x020bd294` | Destructeur vide du lecteur d'enveloppe. Classe EnvelopeFCurvePlayer du moteur 3D. | sûr |
| `s32 EnvelopeFCurvePlayer_DeleteDtor(s32 self)` | `0x020bd298` | Destructeur avec libération du lecteur d'enveloppe. Classe EnvelopeFCurvePlayer du moteur 3D. | sûr |
| `void EnvelopeFCurveData_CreatePlayer(s32 self)` | `0x020bd2c4` | Alloue 0x10 octets et construit un lecteur d'enveloppe. | sûr |
| `void EnvelopeFCurveData_Load(s32 *self, void *stream)` | `0x020bd2e8` | Lit cinq valeurs 16.16 et quatre durées s16 de l'enveloppe. | sûr |
| `void EnvelopeFCurveData_Destruct(void)` | `0x020bd3c0` | Destructeur vide d'EnvelopeFCurveData. Classe EnvelopeFCurveData du moteur 3D. | sûr |
| `s32 EnvelopeFCurveData_DeleteDtor(s32 self)` | `0x020bd3c4` | Destructeur avec libération d'EnvelopeFCurveData. Classe EnvelopeFCurveData du moteur 3D. | sûr |
| `void *LightWaveFCurvePlayer_Construct(void *self, s32 data)` | `0x020bd420` | Constructeur du lecteur de courbe LightWave (vtable 020cdcec), données conservées en +0x1C. | sûr |
| `void LightWaveFCurvePlayer_Destruct(void)` | `0x020bd448` | Destructeur vide du lecteur de courbe LightWave. Classe LightWaveFCurvePlayer du moteur 3D. | sûr |
| `s32 LightWaveFCurvePlayer_DeleteDtor(s32 self)` | `0x020bd44c` | Destructeur avec libération du lecteur de courbe LightWave. | sûr |
| `void LightWaveFCurvePlayer_GetValue(void *outValue, u8 *self)` | `0x020bd460` | Valeur courante ; si la courbe est un angle en radians, la multiplie par 57,3 pour obtenir des degrés. | sûr |
| `void LightWaveFCurveData_CreatePlayer(s32 self)` | `0x020bd4e0` | Alloue 0x20 octets et construit un lecteur de courbe LightWave. | sûr |
| `u8 LightWaveFCurveData_IsRadians(LightWaveFCurveData *self)` | `0x020bd504` | Lit le drapeau +0x10 : la courbe est un angle exprimé en radians. | sûr |
| `void LightWaveFCurveData_Load(void *self, s32 stream)` | `0x020bd50c` | Charge les clés comme une courbe à clés puis le drapeau radians. | sûr |
| `void *LightWaveFCurveData_Destruct(LightWaveFCurveData *self)` | `0x020bd538` | Destructeur de la courbe LightWave : détruit le tableau de clés. | sûr |
| `void *LightWaveFCurveData_DeleteDtor(LightWaveFCurveData *self)` | `0x020bd560` | Destructeur avec libération de la courbe LightWave. Classe LightWaveFCurveData du moteur 3D. | sûr |
| `void *KeyingColorCurvePlayer_Construct(KeyingColorCurvePlayer *self, s32 data)` | `0x020bd5d8` | Constructeur du lecteur de courbe de couleur (vtable 020cdde8), couleur initiale noire opaque. | sûr |
| `void KeyingColorCurvePlayer_Destruct(void)` | `0x020bd61c` | Destructeur vide du lecteur de courbe de couleur. | sûr |
| `s32 KeyingColorCurvePlayer_DeleteDtor(s32 self)` | `0x020bd620` | Destructeur avec libération du lecteur de courbe de couleur. | sûr |
| `void KeyingColorCurvePlayer_GetColor(Color4 *outColor, KeyingColorCurvePlayer *self)` | `0x020bd634` | Copie la couleur RVBA courante (+0x18 à +0x1B) dans arg0. | sûr |
| `void KeyingColorCurvePlayer_Reset(ColorCurvePlayer *player)` | `0x020bd658` | Remet la courbe de couleur à la première clé et copie sa couleur RVBA comme couleur courante. | sûr |
| `void KeyingColorCurvePlayer_GetFrameCount(void *self)` | `0x020bd710` | Demande aux données la durée totale de la courbe de couleur. | sûr |
| `s32 KeyingColorCurvePlayer_GetFrame(void *self)` | `0x020bd728` | Image courante (+8). Classe KeyingColorCurvePlayer du moteur 3D. | sûr |
| `void KeyingColorCurvePlayer_Update(ColorCurvePlayer *player)` | `0x020bd730` | Avance d'une image et interpole chaque composante RVBA entre la clé courante et la suivante. | sûr |
| `void KeyingColorCurveData_CreatePlayer(s32 self)` | `0x020bd8b0` | Alloue 0x1C octets et construit un lecteur de courbe de couleur. | sûr |
| `s32 KeyingColorCurveData_GetFirstKey(KeyingColorCurveData *self)` | `0x020bd8d4` | Renvoie la première clé de couleur ou 0 si la courbe est vide. | sûr |
| `void *KeyingColorCurveData_GetNextKey(CurveData *self, u8 *key)` | `0x020bd8e8` | Renvoie la clé qui suit arg1 (pas de 0xC), 0 pour la dernière. | sûr |
| `s32 KeyingColorCurveData_GetFrameCount(KeyingColorCurveData *self)` | `0x020bd93c` | Somme des durées de toutes les clés de couleur. | sûr |
| `void KeyingColorCurveData_Load(KeyingColorCurveData *self, s32 stream)` | `0x020bd988` | Lit le nombre de clés puis chaque clé (durée et RVBA) depuis le flux. | sûr |
| `void KeyingColorKey_Destruct(void)` | `0x020bdaa8` | Destructeur vide d'une clé de couleur. Classe KeyingColorKey du moteur 3D. | sûr |
| `void KeyingColorKey_Construct(KeyingColorKey *self)` | `0x020bdaac` | Constructeur d'une clé de couleur : durée 0, couleur noire opaque (vtable 020cdea8). | sûr |
| `void *KeyingColorCurveData_Destruct(KeyingColorCurveData *self)` | `0x020bdaec` | Destructeur : détruit le tableau de clés de couleur +0xC. | sûr |
| `void *KeyingColorCurveData_DeleteDtor(KeyingColorCurveData *self)` | `0x020bdb14` | Destructeur avec libération des données de courbe de couleur. | sûr |
| `s32 KeyingColorKey_GetDuration(KeyingColorKey *self)` | `0x020bdb84` | Durée de la clé de couleur en images (+4). | sûr |
| `void KeyingColorKey_GetColor(Color4 *outColor, KeyingColorKey *self)` | `0x020bdb8c` | Copie la couleur RVBA de la clé (+8 à +0xB). | sûr |
| `void KeyingColorKey_Load(ColorKey *key, s32 stream)` | `0x020bdbb0` | Lit la durée (s16) et les quatre octets RVBA d'une clé. | sûr |
| `s32 KeyingColorKey_DeleteDtor(s32 self)` | `0x020bdc04` | Destructeur avec libération d'une clé de couleur. Classe KeyingColorKey du moteur 3D. | sûr |
| `void *KeyingMotionPlayer_Construct(MotionPlayer *self, s32 data)` | `0x020bdc18` | Constructeur du lecteur d'animation par clés (position, rotation, échelle), vtable 020cdf24. | sûr |
| `void KeyingMotionPlayer_Destruct(void)` | `0x020bdc90` | Destructeur vide du lecteur d'animation par clés. Classe KeyingMotionPlayer du moteur 3D. | sûr |
| `s32 KeyingMotionPlayer_DeleteDtor(s32 self)` | `0x020bdc94` | Destructeur avec libération du lecteur d'animation par clés. | sûr |
| `void KeyingMotionPlayer_GetPosition(Vec3 *outPosition, KeyingMotionPlayerView *self)` | `0x020bdca8` | Copie la position courante (+0x18) de l'animation. Classe KeyingMotionPlayer du moteur 3D. | sûr |
| `void KeyingMotionPlayer_GetRotation(Vec3 *outRotation, KeyingMotionPlayerView *self)` | `0x020bdcc4` | Copie la rotation courante (+0x24) de l'animation. Classe KeyingMotionPlayer du moteur 3D. | sûr |
| `void KeyingMotionPlayer_GetScale(Vec3 *outScale, KeyingMotionPlayerView *self)` | `0x020bdce0` | Copie le troisième vecteur courant (+0x30), probablement l'échelle. | probable |
| `void KeyingMotionPlayer_Reset(MotionPlayer *player)` | `0x020bdcfc` | Revient à la première clé et copie position, rotation et échelle initiales. | sûr |
| `void KeyingMotionPlayer_GetFrameCount(void *self)` | `0x020bde28` | Demande aux données la durée totale de l'animation. | sûr |
| `s32 KeyingMotionPlayer_GetFrame(void *self)` | `0x020bde40` | Image courante de l'animation (+8). Classe KeyingMotionPlayer du moteur 3D. | sûr |
| `void KeyingMotionPlayer_Update(MotionPlayer *player)` | `0x020bde48` | Avance d'une image et interpole les 9 valeurs (position, rotation, échelle) entre deux clés. | sûr |
| `void KeyingMotionData_CreatePlayer(s32 self)` | `0x020be13c` | Alloue 0x3C octets et construit un lecteur d'animation par clés. | sûr |
| `s32 KeyingMotionData_GetFirstKey(KeyingMotionData *self)` | `0x020be160` | Renvoie la première clé d'animation ou 0 si vide. | sûr |
| `void *KeyingMotionData_GetNextKey(MotionData *self, u8 *key)` | `0x020be174` | Renvoie la clé suivante (pas de 0x2C), 0 pour la dernière. | sûr |
| `s32 KeyingMotionData_GetFrameCount(KeyingMotionData *self)` | `0x020be1c8` | Somme des durées de toutes les clés d'animation. | sûr |
| `void KeyingMotionData_Load(MotionData *self, void *stream)` | `0x020be214` | Lit le nombre de clés (s16) puis chaque clé de 0x2C octets. | sûr |
| `void KeyingMotionKey_Destruct(void)` | `0x020be350` | Destructeur vide d'une clé d'animation. Classe KeyingMotionKey du moteur 3D. | sûr |
| `void KeyingMotionKey_Construct(KeyingMotionKey *self)` | `0x020be354` | Constructeur d'une clé d'animation : durée, position, rotation et échelle à zéro. | sûr |
| `void *KeyingMotionData_Destruct(KeyingMotionData *self)` | `0x020be3c8` | Destructeur : détruit le tableau de clés d'animation. | sûr |
| `void *KeyingMotionData_DeleteDtor(KeyingMotionData *self)` | `0x020be3f0` | Destructeur avec libération des données d'animation par clés. | sûr |
| `s32 KeyingMotionKey_GetDuration(KeyingMotionKey *self)` | `0x020be460` | Durée de la clé d'animation (+4). Classe KeyingMotionKey du moteur 3D. | sûr |
| `void KeyingMotionKey_GetPosition(Vec3 *outPosition, KeyingMotionKey *self)` | `0x020be468` | Copie la position (+8 à +0x10) d'une clé. | sûr |
| `void KeyingMotionKey_GetRotation(Vec3 *outRotation, KeyingMotionKey *self)` | `0x020be484` | Copie la rotation (+0x14 à +0x1C) d'une clé. | sûr |
| `void KeyingMotionKey_GetScale(Vec3 *outScale, KeyingMotionKey *self)` | `0x020be4a0` | Copie le troisième vecteur (+0x20 à +0x28) d'une clé, probablement l'échelle. | probable |
| `void KeyingMotionKey_Load(MotionKey *key, void *stream)` | `0x020be4bc` | Lit la durée puis les trois vecteurs (position, rotation, échelle) d'une clé. | sûr |
| `s32 KeyingMotionKey_DeleteDtor(s32 self)` | `0x020be57c` | Destructeur avec libération d'une clé d'animation. Classe KeyingMotionKey du moteur 3D. | sûr |
| `void *LightWaveMotionData_Destruct(LightWaveMotionData *self)` | `0x020be5a8` | Destructeur des données d'animation LightWave : détruit les clés. | sûr |
| `void *LightWaveMotionData_DeleteDtor(LightWaveMotionData *self)` | `0x020be5d0` | Destructeur avec libération des données d'animation LightWave. Classe LightWaveMotionData du moteur 3D. | sûr |
| `void *TexAnimPlayer_Construct(void *player, s32 data)` | `0x020be648` | Constructeur du lecteur d'animation de texture (vtable 020ce0a8) lié aux données arg1. | sûr |
| `s32 **TexAnimPlayer_Destruct(s32 **self)` | `0x020be680` | Destructeur du lecteur d'animation de texture : libère texture et palette. | sûr |
| `s32 **TexAnimPlayer_DeleteDtor(s32 **self)` | `0x020be6a0` | Destructeur avec libération du lecteur d'animation de texture. | sûr |
| `s32 TexAnimPlayer_GetTexture(TexAnimPlayer *self)` | `0x020be6c8` | Renvoie la texture de l'image courante (+0x14). Classe TexAnimPlayer du moteur 3D. | sûr |
| `s32 TexAnimPlayer_GetPalette(TexAnimPlayer *self)` | `0x020be6d0` | Renvoie la palette de l'image courante (+0x18). Classe TexAnimPlayer du moteur 3D. | sûr |
| `void TexAnimPlayer_Reset(TexAnimPlayer *self)` | `0x020be6d8` | Revient à la première image et recharge sa texture et sa palette. | sûr |
| `void TexAnimPlayer_GetFrameCount(TexAnimPlayer *self)` | `0x020be710` | Demande aux données la durée totale de l'animation de texture. | probable |
| `s32 TexAnimPlayer_GetFrame(TexAnimPlayer *self)` | `0x020be720` | Image courante (+8). Classe TexAnimPlayer du moteur 3D. | sûr |
| `void TexAnimPlayer_Update(TexAnimPlayer *self)` | `0x020be728` | Avance d'une image ; à la fin de la durée, passe à l'image suivante et recharge la texture. | sûr |
| `void TexAnimData_Construct(TexAnimData *self)` | `0x020be9fc` | Constructeur de base des données d'animation de texture : tableau d'images vide (vtable 020ce158). | sûr |
| `void *TexAnimData_Destruct(TexAnimData *self)` | `0x020bea1c` | Destructeur : détruit le tableau d'images (0x1C octets chacune). | sûr |
| `void *TexAnimData_DeleteDtor(TexAnimData *self)` | `0x020bea44` | Destructeur avec libération des données d'animation de texture. | sûr |
| `void *TexAnimData_DestructBase(TexAnimData *self)` | `0x020bea74` | Destructeur de base appelé par les données GIF et NCE. | sûr |
| `void TexAnimData_CreatePlayer(s32 self)` | `0x020bea9c` | Alloue 0x1C octets et construit un lecteur d'animation de texture. | sûr |
| `s32 TexAnimData_GetFirstFrame(TexAnimData *self)` | `0x020beac0` | Renvoie la première image ou 0 si vide. | sûr |
| `void *TexAnimData_GetNextFrame(FrameArray *anim, u8 *frame)` | `0x020bead4` | Renvoie l'image suivante (pas de 0x1C), 0 pour la dernière. | sûr |
| `s32 TexAnimData_GetTotalDuration(TexAnimData *self)` | `0x020beb28` | Somme des durées de toutes les images. Classe TexAnimData du moteur 3D. | sûr |
| `void TexAnimData_Load(TexAnim *anim, void *stream)` | `0x020beb74` | Lit le nombre d'images puis chacune depuis le flux. | sûr |
| `void TexAnimFrame_Construct(TexAnimFrame *self)` | `0x020becac` | Constructeur d'une image d'animation de texture : tous les champs à zéro (vtable 020ce198). | sûr |
| `void TexAnimFrame_Destruct(void)` | `0x020becd8` | Destructeur vide d'une image d'animation de texture. Classe TexAnimFrame du moteur 3D. | sûr |
| `s32 TexAnimFrame_DeleteDtor(s32 self)` | `0x020becdc` | Destructeur avec libération d'une image d'animation de texture. | sûr |
| `s32 TexAnimFrame_GetDuration(TexAnimFrame *self)` | `0x020becf0` | Durée de l'image (+4). Classe TexAnimFrame du moteur 3D. | sûr |
| `s32 TexAnimFrame_GetWidth(TexAnimFrame *self)` | `0x020becf8` | Largeur de l'image (+8). Classe TexAnimFrame du moteur 3D. | sûr |
| `s32 TexAnimFrame_GetHeight(TexAnimFrame *self)` | `0x020bed00` | Hauteur de l'image (+0xC). Classe TexAnimFrame du moteur 3D. | sûr |
| `s32 TexAnimFrame_GetPixels(TexAnimFrame *self)` | `0x020bed08` | Pointeur vers les pixels de l'image (+0x10). Classe TexAnimFrame du moteur 3D. | sûr |
| `s32 TexAnimFrame_GetColorCount(TexAnimFrame *self)` | `0x020bed10` | Nombre de couleurs de la palette de l'image (+0x14). | sûr |
| `s32 TexAnimFrame_GetPaletteData(TexAnimFrame *self)` | `0x020bed18` | Pointeur vers les couleurs de la palette de l'image (+0x18). | sûr |
| `void TexAnimFrame_Load(TexAnimFrame *self, s32 stream)` | `0x020bed20` | Lit durée, largeur, hauteur, pixels (largeur x hauteur) puis la palette (2 octets par couleur). | sûr |
| `s32 GifTextureData_DeleteDtor(s32 self)` | `0x020bedbc` | Destructeur avec libération des données de texture GIF. | sûr |
| `s32 GifTextureData_Destruct(s32 self)` | `0x020bedd8` | Destructeur des données de texture GIF. Classe GifTextureData du moteur 3D. | sûr |
| `s32 NceTextureData_Destruct(s32 self)` | `0x020bee3c` | Destructeur des données de texture NCE. Classe NceTextureData du moteur 3D. | sûr |
| `s32 NceTextureData_DeleteDtor(s32 self)` | `0x020bee50` | Destructeur avec libération des données de texture NCE. | sûr |
| `void ObjModel_ResetAnim(ObjModel *self)` | `0x020bf194` | Revient à la première image d'animation du modèle (maillage courant +0xC et suivant +0x14). | sûr |
| `void ObjModel_GetAnimFrameCount(ObjModel *self)` | `0x020bf1d8` | Demande aux données la durée totale de l'animation du modèle. | probable |
| `s32 ObjModel_GetAnimFrame(ObjModel *self)` | `0x020bf1e8` | Image courante de l'animation du modèle (+8). Classe ObjModel du moteur 3D. | sûr |
| `void ObjModel_UpdateAnim(ObjModel *model)` | `0x020bf1f0` | Avance d'une image ; passe au maillage suivant quand la durée de l'image est écoulée. | sûr |
| `void SpriteModel_SetAnimIndex(SpriteModel *self, s32 animNo)` | `0x020bfc48` | Mémorise le numéro d'animation (+8) et le transmet au lecteur (+0x60). | probable |
| `s32 SpriteModel_GetAnimIndex(SpriteModel *self)` | `0x020bfc64` | Numéro d'animation courant (+8). Classe SpriteModel du moteur 3D. | probable |
| `void SpriteModel_ResetAnim(SpriteModel *self)` | `0x020bfe30` | Réinitialise le lecteur d'animation (+0x60) à 0. Classe SpriteModel du moteur 3D. | probable |
| `void SpriteModel_GetAnimFrame(void *self)` | `0x020bfe4c` | Appelle la méthode +0x3C du lecteur d'animation (image courante probable). | probable |
| `void SpriteModel_GetAnimFrameCount(void *self)` | `0x020bfe64` | Appelle la méthode +0x38 du lecteur d'animation (nombre d'images probable). | probable |
| `void SpriteModel_UpdateAnim(void *self)` | `0x020bfe7c` | Avance le lecteur d'animation (méthode +0x60). Classe SpriteModel du moteur 3D. | probable |
| `void NceAnimData_GetSecondBlob(SerialBlob *outSecondBlob, NceAnimData *self)` | `0x020bff80` | Crée une vue (pointeur, taille) sur le deuxième bloc de données NCE (+8, +0xC). | sûr |
| `void NceAnimData_GetFirstBlob(SerialBlob *outFirstBlob, NceAnimData *self)` | `0x020bffa0` | Crée une vue (pointeur, taille) sur le premier bloc de données NCE (+0x14, +0x18). | sûr |
| `NceAnimData_Load` | `0x020bffc0` | Lit deux tailles puis deux blocs de données bruts (fichiers d'animation et de cellules). | sûr |
| `s32 NceAnimData_DeleteDtor(s32 self)` | `0x020c001c` | Destructeur avec libération de NceAnimData. Classe NceAnimData du moteur 3D. | sûr |
| `void NceAnimData_Destruct(void)` | `0x020c0030` | Destructeur vide de NceAnimData. Classe NceAnimData du moteur 3D. | sûr |
| `ObjMotion_Construct` | `0x020c319c` | Initialise un déplacement d'objet : points de départ et d'arrivée relatifs, courbe de mouvement, vitesse. | sûr |
| `ObjMotion_ComputeEndpoint` | `0x020c3610` | Point = référence + décalage tourné par la matrice + dispersion aléatoire sphérique mise à l'échelle. | sûr |
| `void *ObjMotion_Destruct(ObjMotion *self)` | `0x020c3790` | Destructeur du déplacement : libère le bloc +0x44. | probable |
| `void *ObjMotion_DeleteDtor(ObjMotion *self)` | `0x020c37b4` | Destructeur avec libération du déplacement d'objet. Classe ObjMotion du moteur 3D. | probable |
| `void ObjMotion_GetPosition(Vec3 *outPosition, ObjMotionView *self)` | `0x020c37e0` | Copie la position courante (+0x50) du déplacement. Classe ObjMotion du moteur 3D. | sûr |
| `void ObjMotion_GetRotation(Vec3 *outRotation, ObjMotionView *self)` | `0x020c37fc` | Copie la rotation courante (+0x5C). Classe ObjMotion du moteur 3D. | probable |
| `void ObjMotion_GetScale(Vec3 *outScale, ObjMotionView *self)` | `0x020c3818` | Copie l'échelle courante (+0x68). Classe ObjMotion du moteur 3D. | probable |
| `s32 ObjMotion_GetDuration(ObjMotion *self)` | `0x020c3834` | Durée en images prévue par les données (+0x50). | sûr |
| `s32 ObjMotion_GetFrame(ObjMotion *self)` | `0x020c3840` | Image courante du déplacement (+0x74). Classe ObjMotion du moteur 3D. | sûr |
| `ObjMotion_Update` | `0x020c3848` | Avance le mouvement : interpole départ-arrivée, ajoute la courbe tournée par la matrice, lit rotation et échelle. | sûr |
| `void NullMotionPlayer_Update(NullMotionPlayer *self)` | `0x020c3a8c` | Lecteur de mouvement vide (vtable 020ce718) : incrémente seulement le compteur d'images. | sûr |
| `s32 NullMotionPlayer_GetFrame(NullMotionPlayer *self)` | `0x020c3a9c` | Image courante du lecteur de mouvement vide (+4). | sûr |
| `s32 NullMotionPlayer_GetFrameCount(void)` | `0x020c3aa4` | Lecteur de mouvement vide : durée 0. Classe NullMotionPlayer du moteur 3D. | sûr |
| `void NullMotionPlayer_GetScale(Vec3 *outScale)` | `0x020c3aac` | Lecteur de mouvement vide : renvoie l'échelle (1, 1, 1). | sûr |
| `void NullMotionPlayer_GetRotation(Vec3 *outRotation)` | `0x020c3ad0` | Lecteur de mouvement vide : renvoie une rotation nulle. | sûr |
| `void NullMotionPlayer_GetPosition(Vec3 *outPosition)` | `0x020c3af0` | Lecteur de mouvement vide : renvoie une position nulle. | sûr |
| `void ObjMotionParam_Load(ObjMotionParam *param, void *stream)` | `0x020c3b10` | Lit les paramètres d'un mouvement : deux points (+4, +0x2C), décalages, dispersions, durée +0x50, courbe +0x54. | sûr |
| `void ObjMotionParam_Destruct(void)` | `0x020c3c78` | Destructeur vide des paramètres de mouvement d'objet. Classe ObjMotionParam du moteur 3D. | sûr |
| `s32 ObjMotionParam_DeleteDtor(s32 self)` | `0x020c3c7c` | Destructeur avec libération des paramètres de mouvement d'objet. | sûr |
| `void NullTexAnimPlayer_Update(void)` | `0x020c4ec0` | Lecteur de texture vide (vtable 020ce808) : aucune mise à jour. | sûr |
| `s32 NullTexAnimPlayer_GetFrame(void)` | `0x020c4ec4` | Lecteur de texture vide : image 0. Classe NullTexAnimPlayer du moteur 3D. | sûr |
| `s32 NullTexAnimPlayer_GetFrameCount(void)` | `0x020c4ecc` | Lecteur de texture vide : durée 0. Classe NullTexAnimPlayer du moteur 3D. | sûr |
| `void NullTexAnimPlayer_Reset(void)` | `0x020c4ed4` | Lecteur de texture vide : rien à réinitialiser. | sûr |
| `s32 NullTexAnimPlayer_GetPalette(void)` | `0x020c4ed8` | Lecteur de texture vide : aucune palette. Classe NullTexAnimPlayer du moteur 3D. | sûr |
| `s32 NullTexAnimPlayer_GetTexture(void)` | `0x020c4ee0` | Lecteur de texture vide : aucune texture. Classe NullTexAnimPlayer du moteur 3D. | sûr |
| `void NullColorPlayer_Update(void)` | `0x020c4ee8` | Lecteur de couleur vide (vtable 020ce7e4) : aucune mise à jour. | sûr |
| `s32 NullColorPlayer_GetFrame(void)` | `0x020c4eec` | Lecteur de couleur vide : image 0. Classe NullColorPlayer du moteur 3D. | sûr |
| `s32 NullColorPlayer_GetFrameCount(void)` | `0x020c4ef4` | Lecteur de couleur vide : durée 0. Classe NullColorPlayer du moteur 3D. | sûr |
| `void NullColorPlayer_Reset(void)` | `0x020c4efc` | Lecteur de couleur vide : rien à réinitialiser. | sûr |
| `void NullColorPlayer_GetColor(u8 *outColor)` | `0x020c4f00` | Lecteur de couleur vide : renvoie le blanc opaque. | sûr |
| `void NullColorPlayer_Destruct(void)` | `0x020c4f18` | Destructeur vide du lecteur de couleur vide. Classe NullColorPlayer du moteur 3D. | sûr |
| `s32 NullColorPlayer_DeleteDtor(s32 self)` | `0x020c4f1c` | Destructeur avec libération du lecteur de couleur vide. | sûr |
| `void NullTexAnimPlayer_Destruct(void)` | `0x020c4f30` | Destructeur vide du lecteur de texture vide. Classe NullTexAnimPlayer du moteur 3D. | sûr |
| `s32 NullTexAnimPlayer_DeleteDtor(s32 self)` | `0x020c4f34` | Destructeur avec libération du lecteur de texture vide. | sûr |
| `void SpriteSeqList_Construct(SpriteSeqList *list)` | `0x020ca1e4` | Constructeur d'une liste d'étapes d'animation de sprite vide (vtable 020cf768). | sûr |
| `void SpriteSeqList_Destruct(void)` | `0x020ca1fc` | Destructeur vide de la liste d'étapes d'animation. Classe SpriteSeqList du moteur 3D. | sûr |
| `s32 SpriteSeqList_DeleteDtor(s32 list)` | `0x020ca200` | Destructeur avec libération de la liste d'étapes. Classe SpriteSeqList du moteur 3D. | sûr |
| `s32 SpriteSeqList_SetData(SpriteSeqList *list, s32 data)` | `0x020ca214` | Attache la liste aux données d'une animation (+4) et renvoie 1. | sûr |
| `u16 SpriteSeqList_GetFrameCount(SpriteSeqList *list)` | `0x020ca220` | Durée totale de la liste, en images (premier u16 des données). | sûr |
| `u16 SpriteSeqList_GetStepCount(SpriteSeqList *list)` | `0x020ca234` | Nombre d'étapes de la liste (u16 à +2 des données). | sûr |
| `SpriteSeqList_GetStep` | `0x020ca248` | Renvoie l'adresse de l'étape arg1 (14 octets par étape). | sûr |
| `SeqStep *SpriteSeqList_FindStepAtFrame(SeqList *list, s32 frame)` | `0x020ca280` | Recherche dichotomique de l'étape active à l'image arg1. | sûr |
| `SpriteAnim *SpriteAnim_Construct(SpriteAnim *anim, s32 source)` | `0x020ca33c` | Constructeur d'un sprite animé : listes d'animations et de formes, position, échelle, couleur, image 0. | sûr |
| `void *SpriteAnim_Destruct(SpriteAnim *self)` | `0x020ca450` | Destructeur : libère l'image courante (+0x78) et les sous-objets. | sûr |
| `void *SpriteAnim_DeleteDtor(SpriteAnim *self)` | `0x020ca49c` | Destructeur avec libération du sprite animé. Classe SpriteAnim du moteur 3D. | sûr |
| `void SpriteAnim_SetVisible(SpriteAnim *self, s32 enabled)` | `0x020ca4f0` | Montre ou cache le sprite (bit 0 de +0x6C) ; SpriteAnim_Draw ne dessine rien si le bit est à 0. | sûr |
| `SpriteAnim_SetAnim` | `0x020ca508` | Change d'animation seulement si le numéro diffère de l'actuel. | sûr |
| `SpriteAnim_SetFrame` | `0x020ca538` | Saute à l'image arg1 (16.16 dans +0x3C) et recharge la forme. | sûr |
| `SpriteAnim_SetSpeed` | `0x020ca574` | Fixe la vitesse de lecture en 16.16 (+0x40). | sûr |
| `void SpriteAnim_SetFlagBit1(SpriteAnim *self, s32 enabled)` | `0x020ca588` | Active ou coupe le bit 1 de +0x6C ; rôle exact inconnu. | à vérifier |
| `void SpriteAnim_SetPosition(SpriteAnim *self, Vec3 *position)` | `0x020ca5a0` | Copie le vecteur position (+0x44). Classe SpriteAnim du moteur 3D. | sûr |
| `void SpriteAnim_SetRotation(SpriteAnim *self, Vec3 *rotation)` | `0x020ca5bc` | Copie le vecteur rotation (+0x50). Classe SpriteAnim du moteur 3D. | probable |
| `void SpriteAnim_SetScale(SpriteAnim *self, Vec3 *scale)` | `0x020ca5d8` | Copie le vecteur échelle (+0x5C). Classe SpriteAnim du moteur 3D. | sûr |
| `void SpriteAnim_SetColor(SpriteAnim *anim, Color4 *color)` | `0x020ca5f4` | Fixe la couleur RVBA du sprite (+0x68 à +0x6B). | sûr |
| `void SpriteAnim_SetDrawParam(SpriteAnim *self, s32 drawParam)` | `0x020ca618` | Écrit +0x74, transmis à la méthode de dessin ; rôle exact inconnu. | à vérifier |
| `s32 SpriteAnim_IsVisible(SpriteAnim *self)` | `0x020ca620` | Renvoie le bit 0 de +0x6C : sprite visible. | sûr |
| `s32 SpriteAnim_GetAnimNo(SpriteAnim *self)` | `0x020ca634` | Renvoie le numéro de l'animation courante (+0x38). Classe SpriteAnim du moteur 3D. | sûr |
| `s32 SpriteAnim_GetFrame(SpriteAnim *self)` | `0x020ca63c` | Renvoie la partie entière de l'image courante (+0x3C). | sûr |
| `SpriteAnim_GetSeqSlot3` | `0x020ca648` | Appelle la méthode +0xC de la liste d'animation (+0x28) ; rôle exact inconnu. | à vérifier |
| `void SpriteAnim_GetSpeed(s32 *outSpeed, void *self)` | `0x020ca65c` | Renvoie la vitesse de lecture 16.16 (+0x40). Classe SpriteAnim du moteur 3D. | sûr |
| `s32 SpriteAnim_GetFlagBit1(SpriteAnim *self)` | `0x020ca668` | Renvoie le bit 1 de +0x6C ; rôle exact inconnu. | à vérifier |
| `void SpriteAnim_GetPosition(Vec3 *outPosition, SpriteAnim *self)` | `0x020ca67c` | Copie la position (+0x44) dans arg0. Classe SpriteAnim du moteur 3D. | sûr |
| `void SpriteAnim_GetRotation(Vec3 *outRotation, SpriteAnim *self)` | `0x020ca698` | Copie la rotation (+0x50) dans arg0. Classe SpriteAnim du moteur 3D. | probable |
| `void SpriteAnim_GetScale(Vec3 *outScale, SpriteAnim *self)` | `0x020ca6b4` | Copie l'échelle (+0x5C) dans arg0. Classe SpriteAnim du moteur 3D. | sûr |
| `void SpriteAnim_GetColor(Color4 *outColor, SpriteAnim *anim)` | `0x020ca6d0` | Copie la couleur RVBA (+0x68) dans arg0. Classe SpriteAnim du moteur 3D. | sûr |
| `s32 SpriteAnim_GetDrawParam(SpriteAnim *self)` | `0x020ca6f4` | Lit +0x74 transmis au dessin ; rôle exact inconnu. | à vérifier |
| `s32 SpriteAnim_GetCurrentCell(SpriteAnim *self)` | `0x020ca6fc` | Renvoie l'image de sprite courante (+0x78). Classe SpriteAnim du moteur 3D. | sûr |
| `void SpriteAnim_Update(u8 *o)` | `0x020ca704` | Ajoute la vitesse à l'image courante et recharge la forme au changement d'image entière. | sûr |
| `void SpriteAnim_Draw(SpriteAnim *anim, void *engine)` | `0x020ca768` | Si visible, dessine l'image courante avec le décalage, la rotation et l'échelle de l'étape. | sûr |
| `void SpriteAnim_ForceAnim(u8 *anim, s32 animNo)` | `0x020ca90c` | Sélectionne l'animation arg1 si elle existe, repart de l'image 0 et recharge la forme. | sûr |
| `void SpriteAnim_SetFrameClamped(u8 *anim, Fx frame)` | `0x020ca980` | Écrit l'image courante en bouclant ou en bloquant à la durée totale. | sûr |
| `void SpriteAnim_RefreshCell(SpriteAnim *anim)` | `0x020caa00` | Trouve l'étape active et, si elle change, reconstruit l'image de sprite et son animation. | sûr |

### ov032

Scénario 27, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_PlayUnitF19SpecialAnim(void)` | `0x020d4460` | Joue la séquence d'animation spéciale de l'unité 0xF19 (états 0xE/0xF, effet 0x130), attend l'effet puis la remet au repos. | probable |

### ov109

Intérieur du vaisseau, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ChgShisetuKido(FacilityIcon *icon)` | `0x020e5000` | Fonction de mise à jour d'un sprite de bâtiment : palette clignotante s'il est en construction (état 1), normale sinon. | probable, original |
| `void ChangeObjAnimeInShipAeng(s32 no, s32 add)` | `0x020e6590` | Change l'animation de l'icône arg0 du vaisseau : animation de base + arg1. | sûr, original |
| `void changeMoveLeftOneChar(ComIcon *icon)` | `0x020e97ac` | Décale de 8 pixels à gauche une icône de liste (0xFF08-0xFF32) et la masque hors fenêtre. | sûr, original |
| `void changeMoveRightOneChar(Icon *icon)` | `0x020e985c` | Décale de 8 pixels à droite une icône de liste (0xFF08-0xFF32) et la masque hors fenêtre. | sûr, original |

### ov111

Carte du monde, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_SampleAnimTrack(void *track, void *anim, s32 channel)` | `0x020e1b48` | Avance l'image courante d'une piste (compteur modulo longueur) et lit la valeur dans la table X, Y ou Z du modèle. | probable |
| `void WorldMap_UpdateModelAnims(void)` | `0x020e1be0` | Avance les animations de rotation de tous les nœuds des 8 modèles actifs. | sûr |
| `void WorldMap_LoadModelAnimFile(s32 modelNo, Model *model)` | `0x020e34b8` | Charge les pistes d'animation d'un modèle : en-tête, tables de valeurs et enregistrements de 0x3A octets ; chemin par table (idx). | probable |

### ov112

Préparation (Sally), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e3c44` | Ajoute les sprites de l'animation arg2 en (arg0, arg1), priorité arg3 ; l'image est choisie selon le compteur VBlank et les durées. | sûr |
| `void Sally_DrawUnitSlotSprite(int unit, s32 x, s32 y, int anim, s32 prio)` | `0x020e3e44` | Dessine le sprite animé de l'emplacement d'unité arg0 en (x, y), animation arg3, avec tuiles et palette propres à l'emplacement. | sûr |

### ov113

Titre, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e27ec` | Ajoute les sprites de l'animation arg2 (tables en mémoire du module) en (arg0, arg1) avec la priorité arg3. | sûr |
| `void Title_DrawFileAnimCell(s32 x, s32 y, s32 anim, s32 prio, s32 time)` | `0x020e29e4` | Comme Title_DrawAnimCell mais avec les tables chargées depuis title.dat ; arg4 = temps d'animation explicite. | sûr |
| `void Title_SlideMenuButtons(void)` | `0x020e2fb0` | Fait glisser les cinq boutons : retire 0x10 à chaque position non nulle par image. | sûr |

### ov114

Choix de la sauvegarde, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e21b0` | Ajoute les sprites de l'animation arg2 en (arg0, arg1) avec la priorité arg3, image choisie selon le compteur VBlank. | sûr |

### ov115

Options, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_DrawAnimCell(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e3700` | Ajoute les sprites de l'animation arg2 en (arg0, arg1) avec la priorité arg3, image choisie selon le compteur VBlank. | sûr |

### ov116

Résultats, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e2870` | Dessine l'animation arg2 à la position (arg0, arg1) avec priorité arg3, image tirée d'après le compteur d'images. | sûr |
| `void Result_DrawAnimSpriteAt(s32 x, s32 y, s32 anim, s32 prio, s32 roll)` | `0x020e288c` | Comme le dessin d'animation, mais l'image est choisie par arg4 modulo la somme des durées ; ajoute les morceaux à l'OAM. | sûr |

### ov117

Encyclopédie, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_LoadCharacterPortrait(s32 idx)` | `0x020e2050` | Charge depuis /data/faceshap.dat l'entrée arg0 : tables d'animation, tuiles sprites (+0xB000) et palette du portrait. | sûr |
| `void Memo_LoadMonsterSprite(s32 monsterNo)` | `0x020e225c` | Charge depuis /data/monstershap.dat l'entrée arg0 : tables d'animation, tuiles sprites (+0xAE00) et palette. | sûr |
| `void Memo_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e5018` | Dessine l'animation arg2 à (arg0, arg1), priorité arg3, image choisie d'après le compteur d'images. | sûr |
| `void Memo_DrawAnimSpriteAt(s32 x, s32 y, s32 anim, s32 prio, s32 roll)` | `0x020e5034` | Dessine l'animation arg2 en choisissant l'image par arg4 modulo la durée totale. | sûr |
| `void Memo_BuildCharacterOam(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e5228` | Prépare dans un tampon séparé l'OAM de l'image courante de l'animation arg2 du portrait chargé (tuiles 0x580+). | sûr |
| `void Memo_DrawMonsterAnim(s32 x, s32 y, s32 anim, s32 prio)` | `0x020e5510` | Ajoute à l'OAM l'image courante de l'animation arg2 du monstre chargé à (arg0, arg1). | sûr |

### ov118

Histoire (chapitres), 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_ResetAnimState(void)` | `0x020e157c` | Remet à zéro compteurs et phase de l'animation de la carte ; décalage initial du marqueur 0x100. | sûr |
| `s32 Story_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio, s32 time)` | `0x020e1e48` | Dessine l'image de rang temporel arg4 de l'animation arg2 à (arg0, arg1) ; retourne 1 quand l'animation est terminée. | sûr |
| `void Story_AnimateMap(s32 isAdvancing)` | `0x020e210c` | Animation de la carte : phase 0 arrivée du marqueur, phase 1 apparition en fondu de la zone, phase 2 cycle de palette. | sûr |

### ov119

Scènes de dialogue, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_LoadPortrait(s32 portraitNo, LoadedPortrait *portrait)` | `0x020eacec` | Charge le portrait arg0 de /data/faceshap.dat dans la structure arg1 : animations, tuiles sprites et palette. | sûr |
| `void Event_DrawSpeakerSprites(int boxNo)` | `0x020eb608` | Dessine sur l'écran arg0 le curseur, les portraits des deux côtés avec leur cadre et les noms. | sûr |
| `void Event_DrawStagedPortraits(void)` | `0x020eb8ec` | Dessine les deux grands portraits placés par commande de script et gère leur fondu de disparition. | sûr |
| `s32 Event_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio, s32 time, s32 mode)` | `0x020ebc54` | Dessine l'image de l'animation commune arg2 à (arg0, arg1), choisie par le temps arg4. | sûr |
| `void Event_DrawPortrait(PortraitView *portrait, s32 dx, s32 dy, s32 mode)` | `0x020ebe50` | Dessine le portrait animé arg0 décalé de (arg1, arg2), retourné horizontalement pour le côté droit. | sûr |
| `void Event_Cmd4F_ShowPortrait(void)` | `0x020f07f0` | Commande 0x4F personnage côté (5 octets) : fait entrer le grand portrait (table data_ov119_020f1c08 vers faceshap.dat). | sûr |
| `void Event_Cmd50_FadeOutPortrait(void)` | `0x020f08bc` | Commande 0x50 durée côté (5 octets) : fait disparaître le portrait par transparence. | sûr |

### ov120

Combat libre, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_LoadPreviewAnim(s32 animNo)` | `0x020eade8` | Charge l'animation d'aperçu numéro arg0 depuis le fichier : 4 blocs précédés de leur taille, tuiles OBJ à 0x06409F00, palette à 0x05000340. | probable |
| `void FreeBattle_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 roll)` | `0x020ec2c8` | Choisit l'image d'une animation selon sa durée pondérée au temps donné (tables gFreeBattleAnimTable et suivantes) et ajoute ses morceaux à l'OAM. | sûr |
| `void FreeBattle_BuildPreviewSprites(s32 x, s32 y, s32 group, s32 prio)` | `0x020ec554` | Construit les sprites OAM (16 au plus) d'une image de l'animation d'aperçu, tuile de base +0x4F8, palette 10. | probable |

### ov121

Salon sans fil, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_LoadPreviewAnim(s32 animNo)` | `0x020eab6c` | Charge depuis le fichier les 4 blocs d'une animation d'aperçu (tailles puis données) et ses tuiles OBJ. | probable |
| `void Wireless_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 roll)` | `0x020eaec4` | Choisit l'image d'une animation selon le temps donné et ajoute ses morceaux à l'OAM. | sûr |
| `void Wireless_DrawLoadedSpriteAnim(s32 x, s32 y, s32 animNo, s32 prio)` | `0x020eb0b8` | Dessine une image choisie au hasard d'une animation chargée du fichier (8 bits, tuile +0x7F0). | probable |
| `void Wireless_BuildPreviewSprites(s32 x, s32 y, s32 group, s32 prio)` | `0x020eb3e0` | Construit les sprites OAM de l'animation d'aperçu (tuile de base +0x690). | probable |

### ov122

Écrans en ligne, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_LoadPreviewAnim(s32 previewNo)` | `0x020533d0` | Charge les 4 blocs d'une animation d'aperçu (tailles puis données) et ses tuiles OBJ. | probable |
| `void Wifi_DrawSpriteAtTime(s32 x, s32 y, s32 anim, s32 prio, s32 roll, s32 clip)` | `0x02054e50` | Choisit l'image d'une animation au temps donné et ajoute ses morceaux à l'OAM. | sûr |
| `void Wifi_DrawLoadedSpriteAnim(s32 x, s32 y, s32 anim, s32 prio)` | `0x0205507c` | Dessine une image d'une animation chargée depuis le fichier à la position donnée. | probable |
| `void Wifi_BuildPreviewSprites(s32 x, s32 y, s32 anim, s32 prio)` | `0x020553e8` | Construit les sprites de l'animation d'aperçu (tuile de base +0x5AA). | probable |
