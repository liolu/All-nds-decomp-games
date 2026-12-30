# Calcul

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Nombres à virgule fixe (`fx32` : 1.0 = 4096), vecteurs, matrices, racines, hasard et tri. Le DS n'a pas d'unité flottante : positions et angles du jeu sont en virgule fixe.

### Pour un mod

- Une position du monde se convertit ainsi : `case = (x + 0x50000) >> 14`, `x = (case << 14) - 0x4E000`.
- **Hasard** : `GetRnd` (`0x02053e50`) rend le prochain nombre. L'accrocher pour rendre une valeur fixe rend dégâts et butin prévisibles, pratique pour essayer un mod.
- Le tirage est mélangé avec la ligne d'écran en cours : deux parties identiques ne donnent pas les mêmes nombres.

## Toutes les fonctions

116 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov003](#ov003), [ov004](#ov004), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### main

Module principal, 31 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void SVC_Sqrt(void)` | `0x020000d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `inline Fx SVC_Div(const Fx &x, s32 b)` | `0x020001fe` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void SVC_Mod(void)` | `0x020006a0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MTX_Concat22(const MtxFx22 *a, const MtxFx22 *b, MtxFx22 *ab)` | `0x02008410` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `asm void MTX_Identity33_(register Mtx33* m)` | `0x020084c0` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void MTX_ScaleApply33(const Mtx33 *src, Mtx33 *dst, s32 x, s32 y, s32 z)` | `0x020084e4` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void MTX_MultVec33(const Vec *vec, const Mtx33 *m, Vec *dst)` | `0x020085dc` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void MTX_TransApply43(const MtxFx43 *pSrc, MtxFx43 *pDst, fx32 x, fx32 y, fx32 z)` | `0x02008658` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void MTX_ScaleApply43(const Mtx43 *src, Mtx43 *dst, s32 x, s32 y, s32 z)` | `0x02008704` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `s32 MTX_Inverse43(const Mtx43 *src, Mtx43 *dst)` | `0x02008790` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void MTX_Concat43(const Mtx43 *a, const Mtx43 *b, Mtx43 *ab)` | `0x02008b1c` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void MTX_MultVec43(const Vec *vec, const Mtx43 *m, Vec *dst)` | `0x02008df0` | Fonction de bibliothèque : matrices. | sûr, bibliothèque |
| `void FX_Div(void)` | `0x02008e90` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `s32 FX_Sqrt(s32 value)` | `0x02008ea0` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `s64 FX_GetDivResultFx64c(void)` | `0x02008ed4` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `s32 FX_GetDivResult(void)` | `0x02008ef8` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `void FX_InvAsync(s32 denom)` | `0x02008f30` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `s32 FX_GetSqrtResult(void)` | `0x02008f60` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `inline void FX_DivAsync(s32 numer, s32 denom)` | `0x02008f8c` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `fx32 FX_DivS32(fx32 num, fx32 mod)` | `0x02008fb4` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `fx32 FX_ModS32(fx32 num, fx32 mod)` | `0x02008ff0` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `s32 VEC_DotProduct(const Vec *a, const Vec *b)` | `0x0200902c` | Fonction de bibliothèque : vecteurs. | sûr, bibliothèque |
| `void VEC_CrossProduct(const Vec *a, const Vec *b, Vec *axb)` | `0x02009068` | Fonction de bibliothèque : vecteurs. | sûr, bibliothèque |
| `s32 VEC_Mag(const Vec *v)` | `0x020090ec` | Fonction de bibliothèque : vecteurs. | sûr, bibliothèque |
| `void VEC_Normalize(const Vec *src, Vec *dst)` | `0x0200914c` | Fonction de bibliothèque : vecteurs. | sûr, bibliothèque |
| `u16 FX_Atan2Idx(s32 y, s32 x)` | `0x02009264` | Fonction de bibliothèque : virgule fixe. | sûr, bibliothèque |
| `void CP_SaveContext(struct ARMMathState *s)` | `0x02014d04` | Fonction de bibliothèque : coprocesseur de calcul. | sûr, bibliothèque |
| `u8 MATH_CountPopulation(u32 x)` | `0x020204e4` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `u8 MATH_CalcCRC8(s32 table, s32 data, s32 dataLength)` | `0x020206a0` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `u16 MATH_CalcCRC16(s32 table, s32 data, s32 dataLength)` | `0x020206c8` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `s32 MATH_CalcCRC32(s32 table, s32 data, s32 dataLength)` | `0x020206f0` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |

### ov003

Bataille, 15 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 GetRnd(void)` | `0x02053e50` | Générateur aléatoire du jeu : état en gDisplay+0x150 mélangé avec la ligne d'écran VCOUNT, renvoie 0 à 65535. | sûr, original |
| `void mtx_Copy(s32 *src, s32 *dst)` | `0x02054b9c` | Copie une matrice 4x3 (12 mots fx32) de arg0 vers arg1. | sûr, original |
| `void mtx_Concat(s32 *lhs, s32 *rhs, s32 *out)` | `0x02054c30` | Multiplie deux matrices 4x3 fx32 : arg2 = arg0 x arg1, fonctionne aussi en place. | sûr, original |
| `void mtx_Scale(s32 *m, s32 x, s32 y, s32 z)` | `0x02055018` | Initialise arg0 en matrice d'échelle (arg1, arg2, arg3 en fx32). | sûr, original |
| `void mtx_Translate(s32 *m, s32 x, s32 y, s32 z)` | `0x02055078` | Initialise arg0 en matrice de translation (arg1, arg2, arg3 en fx32). | sûr, original |
| `void mtx_RotateX(s32 *m, s32 angle)` | `0x020550d0` | Initialise une matrice de rotation autour de X, angle 16 bits, table sinus FX_SinCosTable_. | sûr, original |
| `void mtx_RotateY(s32 *m, s32 ang)` | `0x02055150` | Initialise une matrice de rotation autour de Y, angle 16 bits, table sinus FX_SinCosTable_. | sûr, original |
| `void mtx_RotateZ(s32 *m, s32 ang)` | `0x020551dc` | Initialise une matrice de rotation autour de Z, angle 16 bits, table sinus FX_SinCosTable_. | sûr, original |
| `u16 ShitaToShita(s32 a, s32 b, s32 step)` | `0x0206eb78` | Fait avancer l'angle arg1 vers l'angle arg0 d'au plus arg2 par le chemin le plus court (tour = 0x10000) ; retourne le nouvel angle. | sûr, original |
| `int SetGageKazuOne(int value, u8 *digits)` | `0x0206fec0` | Décompose arg0 (jusqu'à 9999) en chiffres décimaux dans arg1 ; retourne le nombre de chiffres. | sûr, original |
| `void CopyVecFx32(void *src, void *dst)` | `0x02074210` | Copie un vecteur de trois entiers 32 bits (virgule fixe) de arg0 vers arg1. | sûr, original |
| `void CopyVecFx16(void *src, void *dst)` | `0x02074254` | Copie un vecteur de trois entiers 16 bits de arg0 vers arg1. | sûr, original |
| `void GetVecPlane(VecXYZ *point, VecXYZ *dir, VecXYZ *out)` | `0x0208c4c4` | Calcule un vecteur normalisé perpendiculaire au plan formé par la caméra, le point arg0 et la direction arg1, résultat dans arg2. | probable, original |
| `void CalRnd(s32 unused)` | `0x0209d474` | Simple relais vers GetRnd : avance le générateur pseudo-aléatoire. | probable, original |
| `s32 evenOrOdd(s32 value)` | `0x020a0b08` | Renvoie 1 si arg0 est impair, 0 s'il est pair. | sûr, original |

### ov004

Moteur 3D et scènes, 24 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Fx32_Div(void *dividend, s32 divisor)` | `0x020b8f08` | Division en virgule fixe, seulement si le diviseur arg1 est non nul. | probable |
| `void Fx32_Mod(void *dividend, s32 divisor)` | `0x020b8f1c` | Reste de division (modulo), seulement si le diviseur arg1 est non nul. | probable |
| `Fx32_SinDeg` | `0x020b8f30` | Sinus d'un angle en degrés (virgule fixe 16.16) : normalise à 0-360 puis lit la table de sinus 020cc090. | sûr |
| `Fx32_Atan2Deg` | `0x020b8f7c` | Angle en degrés 16.16 (0 à 360) du vecteur arg0=x, arg1=y, par recherche dichotomique dans la table de sinus. | sûr |
| `Fx32_CosDeg` | `0x020b90c0` | Cosinus d'un angle en degrés 16.16 : lit la table de sinus décalée de 90 degrés. | sûr |
| `void Fx32_WrapDeg360(s32 *o, s32 a, ...)` | `0x020b9110` | Ramène un angle 16.16 en degrés dans l'intervalle 0 à 360 (0x1680000). | sûr |
| `s32 Fx32_Sqrt(s32 value)` | `0x020b914c` | Racine carrée en virgule fixe 16.16 (Sqrt de arg0*16, puis décalage de 2). | sûr |
| `s32 Math_RandomRange(s32 minValue, s32 maxValue)` | `0x020b9160` | Entier pseudo-aléatoire entre arg0 et arg1 inclus ; graine globale 020cf890 du moteur (multiplicateur 0x43). | sûr |
| `Math_LerpInt` | `0x020b91a4` | Interpolation linéaire entière entre arg0 et arg1 selon le facteur arg2 en 16.16, résultat borné. | sûr |
| `Fx32_Lerp` | `0x020b91ec` | Interpolation linéaire 16.16 entre a et b selon t (0x10000 = 1), résultat borné entre a et b. | sûr |
| `Vec3_FromPolar` | `0x020b92b4` | Construit un vecteur direction à partir de deux angles en degrés (élévation arg1 et lacet arg2), longueur 1. | probable |
| `Vec3_RotateY` | `0x020b939c` | Fait tourner le vecteur arg1 autour de l'axe Y d'un angle arg2 en degrés ; résultat dans arg0. | sûr |
| `void Fx32_Mul(Fx32 *result, Fx32 *lhs, Fx32 rhs)` | `0x020b9490` | Multiplication en virgule fixe 16.16 : écrit arg1 (pointeur) fois arg2 dans arg0. | sûr |
| `void Fx32_DivTo(s32 *outQuotient, s32 *dividend, s32 divisor)` | `0x020b94e0` | Divise la valeur pointée par arg1 par arg2 et range le quotient dans arg0. | probable |
| `Vec2_Length` | `0x020b94fc` | Longueur d'un vecteur 2D en virgule fixe 16.16 (racine de x²+y²). | sûr |
| `Vec3_Length` | `0x020b9554` | Longueur d'un vecteur 3D en virgule fixe 16.16. | sûr |
| `Vec3_LengthSquaredInt` | `0x020b95d0` | Carré de la longueur d'un vecteur 3D, renvoyé en entier (partie haute du 16.16). | sûr |
| `Vec3_Cross` | `0x020b9640` | Produit vectoriel arg1 x arg2 en virgule fixe 16.16, résultat dans arg0. | sûr |
| `void Mtx33_Identity(Mtx33 *mtx)` | `0x020b972c` | Met la matrice 3x3 arg0 à l'identité (diagonale à 0x10000, soit 1.0). | sûr |
| `void Mtx33_SetRow(Mtx33 *mtx, s32 row, Vec3 *vec)` | `0x020b977c` | Copie le vecteur arg2 dans la ligne arg1 (0, 1 ou 2) de la matrice 3x3 arg0. | sûr |
| `void Mtx33_SetColumn(Mtx33 *mtx, s32 column, Vec3 *vec)` | `0x020b97ec` | Copie le vecteur arg2 dans la colonne arg1 (0, 1 ou 2) de la matrice 3x3 arg0. | sûr |
| `void Mtx33_Transpose(Mtx33 *dst, Mtx33 *src)` | `0x020b985c` | Écrit dans arg0 la transposée de la matrice 3x3 arg1. | sûr |
| `Mtx33_TransformVec3` | `0x020b98d8` | Multiplie le vecteur arg2 par la matrice 3x3 arg1 (16.16) et range le résultat dans arg0. | sûr |
| `s16 Color_Rgb888ToRgb555(u8 *rgb)` | `0x020b9e00` | Convertit trois octets rouge, vert, bleu en couleur 15 bits de la DS. | sûr |

### ov111

Carte du monde, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_ShiftMatrixUp(s32 *matrix, s32 shift)` | `0x020e1a64` | Décale à gauche les 9 termes de rotation d'une matrice 4x3 de arg1 bits (échelle du modèle). | sûr |
| `void WorldMap_CopyMatrix43(MtxFx43 *src, MtxFx43 *dst)` | `0x020e1adc` | Copie une matrice 4x3 (48 octets) si source et destination diffèrent. | sûr |
| `u16 WorldMap_TurnAngleToward(s32 angle, u16 target, s32 maxStep)` | `0x020e2670` | Rapproche l'angle arg0 de l'angle cible arg1 d'au plus arg2, par le chemin le plus court. | sûr |
| `void WorldMap_InitRandom(void)` | `0x020e48ac` | Initialise le générateur aléatoire local (graine 0, multiplicateur 0x5D588B65, incrément 0x269EC3). | sûr |
| `void WorldMap_StepRandom(void)` | `0x020e48d8` | Avance d'un pas le générateur aléatoire congruentiel local de la carte du monde. | sûr |
| `u16 WorldMap_GetRandom(s32 range)` | `0x020e48f0` | Renvoie un nombre aléatoire 16 bits, réduit à l'intervalle 0..arg0-1 si arg0 non nul. | sûr |
| `void WorldMap_EvalSpline3D(s32 timeLo, s32 timeHi, s32 spline, s32 *out)` | `0x020e9bf8` | Évalue les trois splines (X, Y, Z) au paramètre t et renvoie le point en entiers. | sûr |
| `void WorldMap_SetSplinePoint(s32 route, f64 x, f64 y, f64 z, s32 pointNo)` | `0x020e9c50` | Écrit le point (x,y,z) d'indice idx de la route donnée (8 routes, 17 points). | sûr |
| `void WorldMap_BuildSpline3D(Spline3D *spline)` | `0x020e9cb8` | Calcule les coefficients des trois splines d'une route et la marque prête. | sûr |
| `void WorldMap_SolveCubicSpline(s32 count, CubicSpline *spline)` | `0x020e9cf8` | Résout les coefficients d'une spline cubique naturelle (17 points maximum). | sûr |
| `double WorldMap_EvalCubicSpline(double x, CubicSpline *spline)` | `0x020e9fcc` | Évalue le polynôme cubique du segment contenant t. | sûr |

### ov112

Préparation (Sally), 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_InitRandom(void)` | `0x020e2728` | Initialise le générateur pseudo-aléatoire linéaire de l'écran : graine 0, multiplicateur 0x5D588B65, incrément 0x269EC3. | sûr |
| `void Sally_StepRandom(void)` | `0x020e2754` | Avance d'un pas le générateur pseudo-aléatoire : graine = graine × multiplicateur + incrément. | sûr |
| `s32 Sally_IsNotEqual(s32 value, s32 other)` | `0x020e7bc8` | Renvoie 1 si arg0 est différent de arg1, sinon 0. | sûr |

### ov113

Titre, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_InitRandom(void)` | `0x020e21bc` | Initialise le générateur pseudo-aléatoire de l'écran titre (multiplicateur 0x5D588B65, incrément 0x269EC3). | sûr |
| `void Title_StepRandom(void)` | `0x020e21e8` | Avance d'un pas le générateur pseudo-aléatoire de l'écran titre. | sûr |

### ov114

Choix de la sauvegarde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_InitRandom(void)` | `0x020e251c` | Initialise le générateur pseudo-aléatoire de l'écran (multiplicateur 0x5D588B65, incrément 0x269EC3). | sûr |
| `void SaveSelect_StepRandom(void)` | `0x020e2548` | Avance d'un pas le générateur pseudo-aléatoire de l'écran de sauvegarde. | sûr |

### ov115

Options, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_InitRandom(void)` | `0x020e2718` | Initialise le générateur pseudo-aléatoire de l'écran (multiplicateur 0x5D588B65, incrément 0x269EC3). | sûr |
| `void Option_StepRandom(void)` | `0x020e2744` | Avance d'un pas le générateur pseudo-aléatoire de l'écran système. | sûr |
| `u16 Option_GetRandom(s32 range)` | `0x020e275c` | Tire un nombre entre 0 et arg0-1 avec le générateur de l'écran ; renvoie 0 si arg0 = 0. | sûr |

### ov116

Résultats, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_StepRandom(void)` | `0x020e21a4` | Avance le générateur congruentiel pseudo-aléatoire du module : état = multiplicateur * état + incrément. | sûr |

### ov117

Encyclopédie, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_StepRandom(void)` | `0x020e3888` | Avance le générateur pseudo-aléatoire congruentiel du module encyclopédie. | sûr |

### ov118

Histoire (chapitres), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_InitRandom(void)` | `0x020e1b10` | Initialise le générateur aléatoire : graine 0, multiplicateur 0x5D588B65, incrément 0x269EC3. | sûr |
| `void Story_StepRandom(void)` | `0x020e1b3c` | Avance d'un pas le générateur pseudo-aléatoire du module. | sûr |

### ov119

Scènes de dialogue, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_InitRandom(void)` | `0x020eb1a4` | Initialise le générateur aléatoire (graine 0, multiplicateur 0x5D588B65, incrément 0x269EC3). | sûr |
| `void Event_StepRandom(void)` | `0x020eb1d0` | Avance d'un pas le générateur pseudo-aléatoire du module. | sûr |
| `u16 Event_GetRandom(s32 range)` | `0x020eb1e8` | Retourne un nombre aléatoire entre 0 et arg0 - 1 ; 0 si arg0 vaut 0. | sûr |
| `void Event_Cmd17_CosVar(void)` | `0x020ee6dc` | Commande 0x17 var angle (5 octets) : var = cosinus en virgule fixe (angle 0 à 65535). | sûr |
| `void Event_Cmd18_SinVar(void)` | `0x020ee73c` | Commande 0x18 var angle (5 octets) : var = sinus en virgule fixe (angle 0 à 65535). | sûr |

### ov120

Combat libre, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_StepRandom(void)` | `0x020eb0cc` | Fait avancer le générateur pseudo-aléatoire congruentiel linéaire du menu (graine × multiplicateur + incrément). | sûr |

### ov121

Salon sans fil, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_InitRandom(void)` | `0x020ec56c` | Initialise le générateur aléatoire linéaire (graine 0, multiplicateur 0x5D588B65, incrément 0x269EC3). | sûr |
| `void Wireless_StepRandom(void)` | `0x020ec598` | Fait avancer d'un pas le générateur pseudo-aléatoire du salon sans fil. | sûr |
| `u16 Wireless_GetRandom(s32 range)` | `0x020ec5b8` | Renvoie un entier pseudo-aléatoire entre 0 inclus et arg0 exclu. | sûr |
| `s32 Wireless_MinValue(s32 a, s32 b)` | `0x020ee670` | Renvoie le plus petit des deux arguments, sert à plafonner des compteurs. | sûr |

### ov122

Écrans en ligne, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_InitRandom(void)` | `0x020555f0` | Initialise le générateur pseudo-aléatoire linéaire des menus Wi-Fi. | sûr |
| `void Wifi_StepRandom(void)` | `0x0205561c` | Fait avancer d'un pas le générateur pseudo-aléatoire des menus Wi-Fi. | sûr |
| `u16 Wifi_GetRandom(s32 range)` | `0x02055634` | Renvoie un entier pseudo-aléatoire entre 0 et arg0 exclu. | sûr |
| `s32 Wifi_MinValue(s32 a, s32 b)` | `0x02056dac` | Renvoie le plus petit des deux arguments, sert à plafonner des valeurs. | sûr |
| `unsigned Wifi_FramesToHours(unsigned a)` | `0x0205d94c` | Convertit un nombre d'images en heures, plafonnées à 99. | sûr |
| `int Wifi_FramesToMinutes(unsigned a)` | `0x0205d978` | Convertit un nombre d'images en minutes modulo 60. | sûr |
| `u32 Wifi_FramesToSeconds(u32 a)` | `0x0205d9a8` | Convertit un nombre d'images en secondes modulo 60. | sûr |

### ov123

Réseau, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WifiSetup_HexCharToNibble(u32 c)` | `0x020c2a5c` | Convertit un caractère hexadécimal en valeur de 0 à 15. | sûr |
| `void WifiSetupRandom_SetSeed(s16 seed)` | `0x020ce97c` | Fixe la graine du générateur pseudo-aléatoire. | sûr |
| `u16 WifiSetupRandom_Next(void)` | `0x020ce98c` | Calcule le nombre pseudo-aléatoire suivant pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupRandom_Range(s32 min, s32 max)` | `0x020ce9bc` | Tire un nombre aléatoire entre deux bornes. | sûr |
