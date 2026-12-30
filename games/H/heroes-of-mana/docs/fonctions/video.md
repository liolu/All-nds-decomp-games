# Vidéos et préparation des écrans

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Deux choses ici : le lecteur de films (`ov110` et le décodeur VX en ITCM, `0x01ff8380`-`0x01ffea88`) et la mise en place des deux écrans (banques de mémoire vidéo, modes, plans). `PlayMovieRoutine` (`0x02045c28`) charge le lecteur, `MovieMoveGo` (`0x020e3870`) joue le film arg0 (skana `11/arg0*2`).

### Pour un mod

- **Passer un film** : remplacez `MovieMoveGo` (`0x020e3870`) sans appeler `original` (le runtime natif le fait déjà).
- **Lancer un film depuis un script** : `StartMovie` (`0x0209f7e4`).
- **Écrans de bataille** : `AengineScreenSetUp` (`0x020757a8`) (écran 3D) et `BengineScreenSetUp` (`0x0207599c`) (écran de la carte) fixent les plans ; `MakeGameScreenOn` (`0x0207723c`) remet tout en place au retour d'un menu.
- Les fonctions `VX_...` du décodeur sont très liées entre elles : ne les accrochez que pour observer.

## Toutes les fonctions

368 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [itcm](#itcm), [ov000](#ov000), [ov003](#ov003), [ov110](#ov110), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### itcm

ITCM (mémoire rapide), 270 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void VxVideo_DecodeFrame(void)` | `0x01ff8380` | Décode une image vidéo VX : parcourt les macroblocs 16x16, prédit le vecteur médian et retourne les octets consommés. | sûr |
| `asm void VxVideo_ReadUE(void)` | `0x01ff84ec` | Lit dans le flux un entier Exp-Golomb non signé (résultat dans r6). | sûr |
| `asm void VxVideo_RefillBits(void)` | `0x01ff851c` | Recharge 16 bits dans le réservoir de lecture du flux vidéo. | sûr |
| `asm void VxVideo_ReadSE(void)` | `0x01ff8530` | Lit dans le flux un entier Exp-Golomb signé (résultat dans r6). | sûr |
| `asm void VxVideo_IntraPredByMode(void)` | `0x01ff858c` | Lit les modes de prédiction luminance et chrominance d’un bloc et appelle la routine correspondante. | probable |
| `asm void VxVideo_IntraPredChroma(void)` | `0x01ff85b0` | Deuxième étape : appelle la prédiction de chrominance du mode lu. | probable |
| `asm void VxVideo_IntraPredReturn(void)` | `0x01ff85c0` | Restaure les registres et revient de la prédiction intra. | probable |
| `asm void VxVideo_IntraPred4x4Block(void)` | `0x01ff85e8` | Prédiction intra par sous-blocs 4x4 : initialise la boucle et les modes voisins. | sûr |
| `asm void VxVideo_IntraPred4x4RowLoop(void)` | `0x01ff85fc` | Début d’une rangée de sous-blocs 4x4 pour la prédiction intra. | probable |
| `asm void VxVideo_IntraPred4x4ReadMode(void)` | `0x01ff8600` | Lit le mode 4x4 (drapeau puis 3 bits, prédit par les voisins) et appelle la prédiction. | sûr |
| `asm void VxVideo_IntraPred4x4Next(void)` | `0x01ff8658` | Passe au sous-bloc ou à la rangée suivante, puis lance la prédiction de chrominance. | probable |
| `asm void VxVideo_IntraPred4x4Return(void)` | `0x01ff86a0` | Restaure les registres et revient de la prédiction 4x4. | probable |
| `asm void VxVideo_PredVertical(void)` | `0x01ff86a4` | Prédiction intra verticale d’un bloc : recopie la ligne située au-dessus. | probable |
| `asm void VxVideo_PredHorizontal(void)` | `0x01ff86f0` | Prédiction intra horizontale d’un bloc : répète le pixel de gauche sur chaque ligne. | probable |
| `asm void VxVideo_PredDcAndPlane(void)` | `0x01ff8740` | Prédictions intra par moyenne (DC, 128 sans voisin) et par plan, puis variantes de chrominance du même code. | probable |
| `asm void VxVideo_PredPlaneChroma(void)` | `0x01ff8b24` | Prépare la prédiction en plan de la chrominance : calcule les coins et appelle la subdivision selon la taille. | à vérifier |
| `asm void VxVideo_PredPlaneChromaNext(void)` | `0x01ff8b98` | Lance la subdivision en plan pour la seconde composante de chrominance. | à vérifier |
| `asm void VxVideo_PredPlaneChromaEnd(void)` | `0x01ff8ba8` | Retour de la prédiction en plan de la chrominance. | à vérifier |
| `asm void VxVideo_Pred4x4Vertical(void)` | `0x01ff8bac` | Prédiction 4x4 verticale (mode 0) : recopie les 4 pixels du dessus. | sûr |
| `asm void VxVideo_Pred4x4Horizontal(void)` | `0x01ff8bcc` | Prédiction 4x4 horizontale (mode 1) : répète le pixel de gauche de chaque ligne. | sûr |
| `asm void VxVideo_SumTop4(void)` | `0x01ff8c18` | Additionne les 4 pixels au-dessus du bloc pour la moyenne DC. | probable |
| `asm void VxVideo_SumLeft4(void)` | `0x01ff8c44` | Additionne les 4 pixels à gauche du bloc pour la moyenne DC. | probable |
| `asm void VxVideo_Pred4x4Dc(void)` | `0x01ff8c70` | Prédiction 4x4 par moyenne (mode 2) des voisins disponibles, 128 si aucun. | sûr |
| `asm void VxVideo_Pred4x4DiagDownLeft(void)` | `0x01ff8cc0` | Prédiction 4x4 diagonale bas gauche (mode 3) à partir de la ligne du dessus. | probable |
| `asm void VxVideo_Pred4x4DiagDownRight(void)` | `0x01ff8da4` | Prédiction 4x4 diagonale bas droite (mode 4) à partir du dessus et de la gauche. | probable |
| `asm void VxVideo_Pred4x4VerticalRight(void)` | `0x01ff8e8c` | Prédiction 4x4 verticale droite (mode 5). Code de type H.264. | probable |
| `asm void VxVideo_Pred4x4HorizontalDown(void)` | `0x01ff8f90` | Prédiction 4x4 horizontale bas (mode 6). Code de type H.264. | probable |
| `asm void VxVideo_Pred4x4VerticalLeft(void)` | `0x01ff9094` | Prédiction 4x4 verticale gauche (mode 7) avec les 8 pixels du dessus. | probable |
| `asm void VxVideo_Pred4x4HorizontalUp(void)` | `0x01ff9190` | Prédiction 4x4 horizontale haut (mode 8) à partir des pixels de gauche. | probable |
| `asm void VxVideo_MotionCopy16(void)` | `0x01ff9258` | Compensation de mouvement largeur 16 avec le vecteur prédit : choisit la copie selon l’alignement de la source. | probable |
| `asm void VxVideo_MotionCopy16Delta(void)` | `0x01ff9284` | Compensation de mouvement largeur 16 : lit l’écart du vecteur (deux valeurs signées) puis copie depuis l’image de référence. | probable |
| `asm void VxVideo_CopyBlock16Align0(void)` | `0x01ff92c0` | Copie un bloc de largeur 16 (luminance puis chrominance) depuis une source décalée de 0 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock16Align1(void)` | `0x01ff9330` | Copie un bloc de largeur 16 (luminance puis chrominance) depuis une source décalée de 1 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock16Align2(void)` | `0x01ff93c8` | Copie un bloc de largeur 16 (luminance puis chrominance) depuis une source décalée de 2 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock16Align3(void)` | `0x01ff9480` | Copie un bloc de largeur 16 (luminance puis chrominance) depuis une source décalée de 3 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_MotionCopy16Offset(void)` | `0x01ff9534` | Compensation de mouvement largeur 16 avec correction de luminosité et couleur : lit 3 décalages et borne les pixels à 0-255. | sûr |
| `asm void VxVideo_PlaneChromaLeaf16x16(void)` | `0x01ff96bc` | Interpolation par moyennes de la chrominance d’un bloc luminance 16x16 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma16x16(void)` | `0x01ff9718` | Prédiction en plan d’une composante de chrominance du bloc 16x16 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma16x16(void)` | `0x01ff9744` | Interpole la luminance d’un bloc 16x16 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane16x16(void)` | `0x01ff979c` | Prédiction en plan d’un bloc 16x16 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block16x16_ClearNnz(void)` | `0x01ff97ec` | Remet à zéro les compteurs de coefficients d’un bloc 16x16 sans résidu. | sûr |
| `asm void VxVideo_Block16x16_InterPred(void)` | `0x01ff984c` | Bloc 16x16 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x16_InterDelta(void)` | `0x01ff987c` | Bloc 16x16 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x16_IntraPlane(void)` | `0x01ff98ac` | Bloc 16x16 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block16x16_InterOffset(void)` | `0x01ff98bc` | Bloc 16x16 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block16x16_IntraFull(void)` | `0x01ff98c8` | Bloc 16x16 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block16x16_Intra4x4(void)` | `0x01ff98d8` | Bloc 16x16 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block16x16_Residual(void)` | `0x01ff98e8` | Bloc 16x16 avec résidu : mêmes modes de prédiction, puis décodage et ajout des coefficients ; plusieurs points d’entrée. | probable |
| `asm void VxVideo_Block16x16_SplitVertical(void)` | `0x01ff9a00` | Bloc 16x16 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block16x16_ResidualOnlyA(void)` | `0x01ff9a80` | Bloc 16x16 : garde l’image et ajoute seulement le résidu (première entrée). | probable |
| `asm void VxVideo_Block16x16_ResidualOnlyB(void)` | `0x01ff9ac8` | Bloc 16x16 : ajoute seulement le résidu (deuxième entrée de la table). | probable |
| `asm void VxVideo_Block16x16_DecodeBlock(void)` | `0x01ff9b2c` | Décode un bloc 16x16 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChromaLeaf16x8(void)` | `0x01ff9b40` | Interpolation par moyennes de la chrominance d’un bloc luminance 16x8 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma16x8(void)` | `0x01ff9b98` | Prédiction en plan d’une composante de chrominance du bloc 16x8 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma16x8(void)` | `0x01ff9bc4` | Interpole la luminance d’un bloc 16x8 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane16x8(void)` | `0x01ff9c18` | Prédiction en plan d’un bloc 16x8 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block16x8_ClearNnz(void)` | `0x01ff9c68` | Remet à zéro les compteurs de coefficients d’un bloc 16x8 sans résidu. | sûr |
| `asm void VxVideo_Block16x8_InterPred(void)` | `0x01ff9ca0` | Bloc 16x8 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x8_InterDelta(void)` | `0x01ff9cd0` | Bloc 16x8 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x8_IntraPlane(void)` | `0x01ff9d00` | Bloc 16x8 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block16x8_InterOffset(void)` | `0x01ff9d10` | Bloc 16x8 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block16x8_IntraFull(void)` | `0x01ff9d1c` | Bloc 16x8 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block16x8_Intra4x4(void)` | `0x01ff9d2c` | Bloc 16x8 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block16x8_Residual(void)` | `0x01ff9d3c` | Bloc 16x8 avec résidu : mêmes modes de prédiction, puis décodage et ajout des coefficients ; plusieurs points d’entrée. | probable |
| `asm void VxVideo_Block16x8_SplitVertical(void)` | `0x01ff9e44` | Bloc 16x8 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block16x8_ResidualOnlyA(void)` | `0x01ff9eb4` | Bloc 16x8 : garde l’image et ajoute seulement le résidu (première entrée). | probable |
| `asm void VxVideo_Block16x8_ResidualOnlyB(void)` | `0x01ff9efc` | Bloc 16x8 : ajoute seulement le résidu (deuxième entrée de la table). | probable |
| `asm void VxVideo_Block16x8_DecodeBlock(void)` | `0x01ff9f60` | Décode un bloc 16x8 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChromaLeaf16x4(void)` | `0x01ff9f74` | Interpolation par moyennes de la chrominance d’un bloc luminance 16x4 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma16x4(void)` | `0x01ffa098` | Prédiction en plan d’une composante de chrominance du bloc 16x4 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma16x4(void)` | `0x01ffa0c4` | Interpole la luminance d’un bloc 16x4 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane16x4(void)` | `0x01ffa118` | Prédiction en plan d’un bloc 16x4 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block16x4_InterPred(void)` | `0x01ffa168` | Bloc 16x4 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x4_InterDelta(void)` | `0x01ffa198` | Bloc 16x4 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x4_IntraPlane(void)` | `0x01ffa1c8` | Bloc 16x4 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block16x4_InterOffset(void)` | `0x01ffa1d4` | Bloc 16x4 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block16x4_IntraFull(void)` | `0x01ffa1e0` | Bloc 16x4 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block16x4_Intra4x4(void)` | `0x01ffa1f0` | Bloc 16x4 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block16x4_SplitHorizontal(void)` | `0x01ffa200` | Bloc 16x4 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block16x4_SplitVertical(void)` | `0x01ffa22c` | Bloc 16x4 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block16x4_DecodeBlock(void)` | `0x01ffa298` | Décode un bloc 16x4 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChroma16x2(void)` | `0x01ffa2ac` | Prédiction en plan d’une composante de chrominance du bloc 16x2 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PredPlane16x2(void)` | `0x01ffa350` | Prédiction en plan d’un bloc 16x2 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block16x2_InterPred(void)` | `0x01ffa5fc` | Bloc 16x2 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x2_InterDelta(void)` | `0x01ffa62c` | Bloc 16x2 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block16x2_IntraPlane(void)` | `0x01ffa65c` | Bloc 16x2 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block16x2_InterOffset(void)` | `0x01ffa668` | Bloc 16x2 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block16x2_NopA(void)` | `0x01ffa674` | Entrée vide de la table des types de bloc 16x2 (mode non disponible). | probable |
| `asm void VxVideo_Block16x2_NopB(void)` | `0x01ffa678` | Deuxième entrée vide de la table des types de bloc 16x2. | probable |
| `asm void VxVideo_Block16x2_SplitVertical(void)` | `0x01ffa67c` | Bloc 16x2 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block16x2_DecodeBlock(void)` | `0x01ffa6e8` | Décode un bloc 16x2 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_MotionCopy8(void)` | `0x01ffa70c` | Compensation de mouvement largeur 8 avec le vecteur prédit : choisit la copie selon l’alignement de la source. | probable |
| `asm void VxVideo_MotionCopy8Delta(void)` | `0x01ffa738` | Compensation de mouvement largeur 8 : lit l’écart du vecteur (deux valeurs signées) puis copie depuis l’image de référence. | probable |
| `asm void VxVideo_CopyBlock8Align0(void)` | `0x01ffa774` | Copie un bloc de largeur 8 (luminance puis chrominance) depuis une source décalée de 0 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock8Align1(void)` | `0x01ffa7e4` | Copie un bloc de largeur 8 (luminance puis chrominance) depuis une source décalée de 1 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock8Align2(void)` | `0x01ffa86c` | Copie un bloc de largeur 8 (luminance puis chrominance) depuis une source décalée de 2 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock8Align3(void)` | `0x01ffa8fc` | Copie un bloc de largeur 8 (luminance puis chrominance) depuis une source décalée de 3 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_MotionCopy8Offset(void)` | `0x01ffa98c` | Compensation de mouvement largeur 8 avec correction de luminosité et couleur : lit 3 décalages et borne les pixels à 0-255. | sûr |
| `asm void VxVideo_PlaneChromaLeaf8x16(void)` | `0x01ffab14` | Interpolation par moyennes de la chrominance d’un bloc luminance 8x16 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma8x16(void)` | `0x01ffab70` | Prédiction en plan d’une composante de chrominance du bloc 8x16 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma8x16(void)` | `0x01ffab9c` | Interpole la luminance d’un bloc 8x16 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane8x16(void)` | `0x01ffabf4` | Prédiction en plan d’un bloc 8x16 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block8x16_ClearNnz(void)` | `0x01ffac44` | Remet à zéro les compteurs de coefficients d’un bloc 8x16 sans résidu. | sûr |
| `asm void VxVideo_Block8x16_InterPred(void)` | `0x01ffac7c` | Bloc 8x16 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x16_InterDelta(void)` | `0x01ffacac` | Bloc 8x16 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x16_IntraPlane(void)` | `0x01ffacdc` | Bloc 8x16 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block8x16_InterOffset(void)` | `0x01ffacec` | Bloc 8x16 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block8x16_IntraFull(void)` | `0x01ffacf8` | Bloc 8x16 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block8x16_Intra4x4(void)` | `0x01ffad08` | Bloc 8x16 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block8x16_Residual(void)` | `0x01ffad18` | Bloc 8x16 avec résidu : mêmes modes de prédiction, puis décodage et ajout des coefficients ; plusieurs points d’entrée. | probable |
| `asm void VxVideo_Block8x16_SplitVertical(void)` | `0x01ffae30` | Bloc 8x16 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block8x16_ResidualOnlyA(void)` | `0x01ffaea0` | Bloc 8x16 : garde l’image et ajoute seulement le résidu (première entrée). | probable |
| `asm void VxVideo_Block8x16_ResidualOnlyB(void)` | `0x01ffaed8` | Bloc 8x16 : ajoute seulement le résidu (deuxième entrée de la table). | probable |
| `asm void VxVideo_Block8x16_DecodeBlock(void)` | `0x01ffaf3c` | Décode un bloc 8x16 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChromaLeaf8x8(void)` | `0x01ffaf50` | Interpolation par moyennes de la chrominance d’un bloc luminance 8x8 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma8x8(void)` | `0x01ffb054` | Prédiction en plan d’une composante de chrominance du bloc 8x8 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma8x8(void)` | `0x01ffb080` | Interpole la luminance d’un bloc 8x8 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane8x8(void)` | `0x01ffb0e0` | Prédiction en plan d’un bloc 8x8 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block8x8_ClearNnz(void)` | `0x01ffb130` | Remet à zéro les compteurs de coefficients d’un bloc 8x8 sans résidu. | sûr |
| `asm void VxVideo_Block8x8_InterPred(void)` | `0x01ffb154` | Bloc 8x8 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x8_InterDelta(void)` | `0x01ffb184` | Bloc 8x8 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x8_IntraPlane(void)` | `0x01ffb1b4` | Bloc 8x8 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block8x8_InterOffset(void)` | `0x01ffb1c4` | Bloc 8x8 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block8x8_IntraFull(void)` | `0x01ffb1d0` | Bloc 8x8 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block8x8_Intra4x4(void)` | `0x01ffb1e0` | Bloc 8x8 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block8x8_Residual(void)` | `0x01ffb1f0` | Bloc 8x8 avec résidu : mêmes modes de prédiction, puis décodage et ajout des coefficients ; plusieurs points d’entrée. | probable |
| `asm void VxVideo_Block8x8_SplitVertical(void)` | `0x01ffb2f8` | Bloc 8x8 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block8x8_ResidualOnlyA(void)` | `0x01ffb358` | Bloc 8x8 : garde l’image et ajoute seulement le résidu (première entrée). | probable |
| `asm void VxVideo_Block8x8_ResidualOnlyB(void)` | `0x01ffb390` | Bloc 8x8 : ajoute seulement le résidu (deuxième entrée de la table). | probable |
| `asm void VxVideo_Block8x8_DecodeBlock(void)` | `0x01ffb3f4` | Décode un bloc 8x8 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChromaLeaf8x4(void)` | `0x01ffb408` | Interpolation par moyennes de la chrominance d’un bloc luminance 8x4 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma8x4(void)` | `0x01ffb490` | Prédiction en plan d’une composante de chrominance du bloc 8x4 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma8x4(void)` | `0x01ffb4bc` | Interpole la luminance d’un bloc 8x4 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane8x4(void)` | `0x01ffb518` | Prédiction en plan d’un bloc 8x4 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block8x4_InterPred(void)` | `0x01ffb568` | Bloc 8x4 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x4_InterDelta(void)` | `0x01ffb598` | Bloc 8x4 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x4_IntraPlane(void)` | `0x01ffb5c8` | Bloc 8x4 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block8x4_InterOffset(void)` | `0x01ffb5d4` | Bloc 8x4 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block8x4_IntraFull(void)` | `0x01ffb5e0` | Bloc 8x4 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block8x4_Intra4x4(void)` | `0x01ffb5f0` | Bloc 8x4 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block8x4_SplitHorizontal(void)` | `0x01ffb600` | Bloc 8x4 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block8x4_SplitVertical(void)` | `0x01ffb62c` | Bloc 8x4 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block8x4_DecodeBlock(void)` | `0x01ffb698` | Décode un bloc 8x4 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChroma8x2(void)` | `0x01ffb6ac` | Prédiction en plan d’une composante de chrominance du bloc 8x2 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma8x2(void)` | `0x01ffb708` | Interpole la luminance d’un bloc 8x2 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane8x2(void)` | `0x01ffb830` | Prédiction en plan d’un bloc 8x2 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block8x2_InterPred(void)` | `0x01ffb880` | Bloc 8x2 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x2_InterDelta(void)` | `0x01ffb8b0` | Bloc 8x2 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block8x2_IntraPlane(void)` | `0x01ffb8e0` | Bloc 8x2 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block8x2_InterOffset(void)` | `0x01ffb8ec` | Bloc 8x2 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block8x2_NopA(void)` | `0x01ffb8f8` | Entrée vide de la table des types de bloc 8x2 (mode non disponible). | probable |
| `asm void VxVideo_Block8x2_NopB(void)` | `0x01ffb8fc` | Deuxième entrée vide de la table des types de bloc 8x2. | probable |
| `asm void VxVideo_Block8x2_SplitVertical(void)` | `0x01ffb900` | Bloc 8x2 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block8x2_DecodeBlock(void)` | `0x01ffb96c` | Décode un bloc 8x2 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_MotionCopy4(void)` | `0x01ffb990` | Compensation de mouvement largeur 4 avec le vecteur prédit : choisit la copie selon l’alignement de la source. | probable |
| `asm void VxVideo_MotionCopy4Delta(void)` | `0x01ffb9bc` | Compensation de mouvement largeur 4 : lit l’écart du vecteur (deux valeurs signées) puis copie depuis l’image de référence. | probable |
| `asm void VxVideo_CopyBlock4Align0(void)` | `0x01ffb9f8` | Copie un bloc de largeur 4 (luminance puis chrominance) depuis une source décalée de 0 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock4Align1(void)` | `0x01ffba58` | Copie un bloc de largeur 4 (luminance puis chrominance) depuis une source décalée de 1 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock4Align2(void)` | `0x01ffbac8` | Copie un bloc de largeur 4 (luminance puis chrominance) depuis une source décalée de 2 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_CopyBlock4Align3(void)` | `0x01ffbb40` | Copie un bloc de largeur 4 (luminance puis chrominance) depuis une source décalée de 3 octet(s) par rapport à l’alignement. | sûr |
| `asm void VxVideo_MotionCopy4Offset(void)` | `0x01ffbbb4` | Compensation de mouvement largeur 4 avec correction de luminosité et couleur : lit 3 décalages et borne les pixels à 0-255. | sûr |
| `asm void VxVideo_PlaneChromaLeaf4x16(void)` | `0x01ffbd04` | Interpolation par moyennes de la chrominance d’un bloc luminance 4x16 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma4x16(void)` | `0x01ffbe28` | Prédiction en plan d’une composante de chrominance du bloc 4x16 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma4x16(void)` | `0x01ffbe54` | Interpole la luminance d’un bloc 4x16 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane4x16(void)` | `0x01ffbeac` | Prédiction en plan d’un bloc 4x16 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block4x16_InterPred(void)` | `0x01ffbefc` | Bloc 4x16 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x16_InterDelta(void)` | `0x01ffbf2c` | Bloc 4x16 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x16_IntraPlane(void)` | `0x01ffbf5c` | Bloc 4x16 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block4x16_InterOffset(void)` | `0x01ffbf68` | Bloc 4x16 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block4x16_IntraFull(void)` | `0x01ffbf74` | Bloc 4x16 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block4x16_Intra4x4(void)` | `0x01ffbf84` | Bloc 4x16 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block4x16_SplitHorizontal(void)` | `0x01ffbf94` | Bloc 4x16 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x16_SplitVertical(void)` | `0x01ffbfc0` | Bloc 4x16 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x16_DecodeBlock(void)` | `0x01ffc02c` | Décode un bloc 4x16 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChromaLeaf4x8(void)` | `0x01ffc040` | Interpolation par moyennes de la chrominance d’un bloc luminance 4x8 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma4x8(void)` | `0x01ffc0c8` | Prédiction en plan d’une composante de chrominance du bloc 4x8 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma4x8(void)` | `0x01ffc0f4` | Interpole la luminance d’un bloc 4x8 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane4x8(void)` | `0x01ffc158` | Prédiction en plan d’un bloc 4x8 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block4x8_InterPred(void)` | `0x01ffc1a8` | Bloc 4x8 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x8_InterDelta(void)` | `0x01ffc1d8` | Bloc 4x8 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x8_IntraPlane(void)` | `0x01ffc208` | Bloc 4x8 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block4x8_InterOffset(void)` | `0x01ffc214` | Bloc 4x8 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block4x8_IntraFull(void)` | `0x01ffc220` | Bloc 4x8 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block4x8_Intra4x4(void)` | `0x01ffc230` | Bloc 4x8 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block4x8_SplitHorizontal(void)` | `0x01ffc240` | Bloc 4x8 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x8_SplitVertical(void)` | `0x01ffc26c` | Bloc 4x8 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x8_DecodeBlock(void)` | `0x01ffc2d8` | Décode un bloc 4x8 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChromaLeaf4x4(void)` | `0x01ffc2ec` | Interpolation par moyennes de la chrominance d’un bloc luminance 4x4 (sous-étape de la prédiction en plan). | à vérifier |
| `asm void VxVideo_PlaneChroma4x4(void)` | `0x01ffc320` | Prédiction en plan d’une composante de chrominance du bloc 4x4 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma4x4(void)` | `0x01ffc34c` | Interpole la luminance d’un bloc 4x4 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane4x4(void)` | `0x01ffc450` | Prédiction en plan d’un bloc 4x4 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block4x4_InterPred(void)` | `0x01ffc4a0` | Bloc 4x4 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x4_InterDelta(void)` | `0x01ffc4d0` | Bloc 4x4 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x4_IntraPlane(void)` | `0x01ffc500` | Bloc 4x4 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block4x4_InterOffset(void)` | `0x01ffc50c` | Bloc 4x4 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block4x4_IntraFull(void)` | `0x01ffc518` | Bloc 4x4 : mode prédiction intra sur le bloc entier (modes lus dans le flux). | probable |
| `asm void VxVideo_Block4x4_Intra4x4(void)` | `0x01ffc528` | Bloc 4x4 : mode prédiction intra par sous-blocs 4x4. | probable |
| `asm void VxVideo_Block4x4_SplitHorizontal(void)` | `0x01ffc538` | Bloc 4x4 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x4_SplitVertical(void)` | `0x01ffc564` | Bloc 4x4 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x4_DecodeBlock(void)` | `0x01ffc5d0` | Décode un bloc 4x4 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChroma4x2(void)` | `0x01ffc5e4` | Prédiction en plan d’une composante de chrominance du bloc 4x2 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma4x2(void)` | `0x01ffc61c` | Interpole la luminance d’un bloc 4x2 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane4x2(void)` | `0x01ffc6a4` | Prédiction en plan d’un bloc 4x2 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block4x2_InterPred(void)` | `0x01ffc6f4` | Bloc 4x2 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x2_InterDelta(void)` | `0x01ffc724` | Bloc 4x2 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block4x2_IntraPlane(void)` | `0x01ffc754` | Bloc 4x2 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block4x2_InterOffset(void)` | `0x01ffc760` | Bloc 4x2 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block4x2_NopA(void)` | `0x01ffc76c` | Entrée vide de la table des types de bloc 4x2 (mode non disponible). | probable |
| `asm void VxVideo_Block4x2_NopB(void)` | `0x01ffc770` | Deuxième entrée vide de la table des types de bloc 4x2. | probable |
| `asm void VxVideo_Block4x2_SplitVertical(void)` | `0x01ffc774` | Bloc 4x2 découpé en deux moitiés gauche et droite, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block4x2_DecodeBlock(void)` | `0x01ffc7e0` | Décode un bloc 4x2 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_MotionCopy2(void)` | `0x01ffc7f4` | Compensation de mouvement largeur 2 avec le vecteur prédit : choisit la copie selon la parité de la source. | probable |
| `asm void VxVideo_MotionCopy2Delta(void)` | `0x01ffc81c` | Compensation de mouvement largeur 2 : lit l’écart du vecteur (deux valeurs signées) puis copie. | probable |
| `asm void VxVideo_CopyBlock2Even(void)` | `0x01ffc854` | Copie un bloc de largeur 2 quand la source est à une adresse paire. | sûr |
| `asm void VxVideo_CopyBlock2Odd(void)` | `0x01ffc8c4` | Copie un bloc de largeur 2 quand la source est à une adresse impaire. | sûr |
| `asm void VxVideo_MotionCopy2Offset(void)` | `0x01ffc93c` | Compensation de mouvement largeur 2 avec correction de luminosité et couleur : lit 3 décalages et borne les pixels à 0-255. | sûr |
| `asm void VxVideo_PlaneChroma2x16(void)` | `0x01ffca34` | Prédiction en plan d’une composante de chrominance du bloc 2x16 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PredPlane2x16(void)` | `0x01ffcad8` | Prédiction en plan d’un bloc 2x16 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block2x16_InterPred(void)` | `0x01ffcd84` | Bloc 2x16 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x16_InterDelta(void)` | `0x01ffcdb4` | Bloc 2x16 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x16_IntraPlane(void)` | `0x01ffcde4` | Bloc 2x16 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block2x16_InterOffset(void)` | `0x01ffcdf0` | Bloc 2x16 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block2x16_NopA(void)` | `0x01ffcdfc` | Entrée vide de la table des types de bloc 2x16 (mode non disponible). | probable |
| `asm void VxVideo_Block2x16_NopB(void)` | `0x01ffce00` | Deuxième entrée vide de la table des types de bloc 2x16. | probable |
| `asm void VxVideo_Block2x16_SplitHorizontal(void)` | `0x01ffce04` | Bloc 2x16 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block2x16_DecodeBlock(void)` | `0x01ffce70` | Décode un bloc 2x16 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChroma2x8(void)` | `0x01ffce84` | Prédiction en plan d’une composante de chrominance du bloc 2x8 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma2x8(void)` | `0x01ffcee0` | Interpole la luminance d’un bloc 2x8 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane2x8(void)` | `0x01ffd008` | Prédiction en plan d’un bloc 2x8 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block2x8_InterPred(void)` | `0x01ffd058` | Bloc 2x8 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x8_InterDelta(void)` | `0x01ffd088` | Bloc 2x8 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x8_IntraPlane(void)` | `0x01ffd0b8` | Bloc 2x8 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block2x8_InterOffset(void)` | `0x01ffd0c4` | Bloc 2x8 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block2x8_NopA(void)` | `0x01ffd0d0` | Entrée vide de la table des types de bloc 2x8 (mode non disponible). | probable |
| `asm void VxVideo_Block2x8_NopB(void)` | `0x01ffd0d4` | Deuxième entrée vide de la table des types de bloc 2x8. | probable |
| `asm void VxVideo_Block2x8_SplitHorizontal(void)` | `0x01ffd0d8` | Bloc 2x8 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block2x8_DecodeBlock(void)` | `0x01ffd144` | Décode un bloc 2x8 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChroma2x4(void)` | `0x01ffd158` | Prédiction en plan d’une composante de chrominance du bloc 2x4 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PlaneLuma2x4(void)` | `0x01ffd190` | Interpole la luminance d’un bloc 2x4 en plan : calcule les milieux puis descend aux sous-blocs. | probable |
| `asm void VxVideo_PredPlane2x4(void)` | `0x01ffd218` | Prédiction en plan d’un bloc 2x4 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block2x4_InterPred(void)` | `0x01ffd268` | Bloc 2x4 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x4_InterDelta(void)` | `0x01ffd298` | Bloc 2x4 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x4_IntraPlane(void)` | `0x01ffd2c8` | Bloc 2x4 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block2x4_InterOffset(void)` | `0x01ffd2d4` | Bloc 2x4 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block2x4_NopA(void)` | `0x01ffd2e0` | Entrée vide de la table des types de bloc 2x4 (mode non disponible). | probable |
| `asm void VxVideo_Block2x4_NopB(void)` | `0x01ffd2e4` | Deuxième entrée vide de la table des types de bloc 2x4. | probable |
| `asm void VxVideo_Block2x4_SplitHorizontal(void)` | `0x01ffd2e8` | Bloc 2x4 découpé en deux moitiés haute et basse, décodées l’une après l’autre. | probable |
| `asm void VxVideo_Block2x4_DecodeBlock(void)` | `0x01ffd354` | Décode un bloc 2x4 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_PlaneChroma2x2(void)` | `0x01ffd368` | Prédiction en plan d’une composante de chrominance du bloc 2x2 : calcule le pixel de coin puis interpole. | probable |
| `asm void VxVideo_PredPlane2x2(void)` | `0x01ffd390` | Prédiction en plan d’un bloc 2x2 : lit la correction du coin, puis remplit luminance et chrominance par moyennes successives. | probable |
| `asm void VxVideo_Block2x2_InterPred(void)` | `0x01ffd40c` | Bloc 2x2 : copie avec vecteur prédit depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x2_InterDelta(void)` | `0x01ffd43c` | Bloc 2x2 : copie avec vecteur corrigé depuis une des 3 images précédentes (un point d’entrée par image). | probable |
| `asm void VxVideo_Block2x2_IntraPlane(void)` | `0x01ffd46c` | Bloc 2x2 : mode prédiction intra en plan. | probable |
| `asm void VxVideo_Block2x2_InterOffset(void)` | `0x01ffd478` | Bloc 2x2 : mode copie de l’image précédente avec vecteur et décalages de couleur. | probable |
| `asm void VxVideo_Block2x2_NopA(void)` | `0x01ffd484` | Entrée vide de la table des types de bloc 2x2 (mode non disponible). | probable |
| `asm void VxVideo_Block2x2_NopB(void)` | `0x01ffd488` | Deuxième entrée vide de la table des types de bloc 2x2. | probable |
| `asm void VxVideo_Block2x2_DecodeBlock(void)` | `0x01ffd4cc` | Décode un bloc 2x2 : lit son type en Exp-Golomb et saute au traitement correspondant. | sûr |
| `asm void VxVideo_DecodeResidual(void)` | `0x01ffd500` | Décode le résidu d’un bloc par tuiles 8x8 : 4 sous-blocs de luminance puis les deux chrominances. | sûr |
| `asm void VxVideo_ReadCoeffTokenFixed(void)` | `0x01ffd6dc` | Lit sur 6 bits le nombre de coefficients quand les voisins en ont 8 ou plus (style CAVLC). | probable |
| `asm void VxVideo_ReadRunBeforeLong(void)` | `0x01ffd70c` | Lit la longueur d’une suite de zéros quand il reste 7 zéros ou plus. | probable |
| `asm void VxVideo_DecodeResidual4x4(void)` | `0x01ffd734` | Décode les coefficients d’un sous-bloc 4x4 : choisit la table selon le nombre de coefficients voisins (CAVLC). | sûr |
| `asm void VxVideo_ReadTotalZeros(void)` | `0x01ffd7d0` | Lit le nombre total de zéros du sous-bloc et complète le tableau de coefficients. | probable |
| `asm void VxVideo_ReadCoeffLevel(void)` | `0x01ffd834` | Lit l’amplitude d’un coefficient (préfixe puis suffixe de longueur adaptative). | probable |
| `asm void VxVideo_NextCoeff(void)` | `0x01ffd894` | Passe au coefficient suivant et lit la suite de zéros qui le précède. | probable |
| `asm void VxVideo_SkipRunBits(void)` | `0x01ffd8d0` | Consomme les bits du code de suite de zéros. | probable |
| `asm void VxVideo_InsertZeroRun(void)` | `0x01ffd8d8` | Insère la suite de zéros lue dans le tableau des coefficients. | probable |
| `asm void VxVideo_ReadTrailingOne(void)` | `0x01ffd8fc` | Lit le signe d’un coefficient final de valeur plus ou moins 1. | probable |
| `asm void VxVideo_ReadLevelEscape(void)` | `0x01ffd918` | Lit une amplitude de coefficient au format d’échappement (suffixe de 11 bits). | probable |
| `asm void VxVideo_DequantIdctAdd(void)` | `0x01ffd950` | Déquantifie les coefficients, applique la transformée inverse 4x4 et ajoute le résultat à l’image (0 à 255). | sûr |
| `asm void VxVideo_ConvertYuvToRgb555(void)` | `0x01ffdd60` | Convertit l’image décodée (luminance et chrominance) en pixels couleur 15 bits, deux lignes à la fois. | sûr |

### ov000

Jeu, toujours chargé, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 PlayMovieRoutine(s32 screen)` | `0x02045c28` | Charge l'overlay vidéo et joue le film (état+0x28/+0x2C) ; si arg0 = 6, retire une installation du vaisseau et applique une compétence (aikyo), renvoie 1. | probable, original |

### ov003

Bataille, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ana_InitVRAM(void)` | `0x02075720` | Attribue toute la VRAM en mode LCDC et l'efface, ainsi que les OAM et les palettes des deux écrans. | sûr, original |
| `void AengineScreenSetUp(void)` | `0x020757a8` | Configure l'écran principal pour la 3D : banques VRAM, mode graphique, plans visibles, couleur de fond et projection. | sûr, original |
| `void BengineScreenSetUp(void)` | `0x0207599c` | Configure l'écran secondaire : banques VRAM, fonds 2D de la carte de zone, transparence et initialisation de la mini-carte. | sûr, original |
| `s32 MakeGameScreenOn(s32 unused)` | `0x0207723c` | Rétablit l'écran de jeu : sprites, affichage 3D, icônes, textures, palettes, fenêtres et signal sans fil. | sûr, original |
| `void ana_InitDisplay3D(s32 unused)` | `0x02079924` | Initialise les deux écrans de bataille : 3D principal, fond secondaire et image de la carte de zone. | sûr, original |
| `void StartMovie(s32 movieNo)` | `0x0209f7e4` | Commande de script : lance la vidéo numéro arg0 (code 9 en +0xd0). | sûr, original |

### ov110

Films, 42 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Movie_DecodeAudioChunk(s32 decoder)` | `0x020e1530` | Décode le prochain bloc audio du décodeur arg0 ; renvoie 1 si un bloc a été produit. | probable |
| `s32 Movie_GetFrameAudioChunkCount(s32 decoder)` | `0x020e1560` | Renvoie le nombre de blocs audio de l'image courante, 0 si le décodeur est nul. | probable |
| `s32 Movie_SkipDisplayFrame(s32 decoder)` | `0x020e1584` | Passe une image décodée sans l'afficher (rattrapage du son) ; renvoie 1 si une image était prête. | probable |
| `s32 Movie_BlitFrame(s32 decoder)` | `0x020e15b4` | Convertit et copie l'image décodée prête vers la VRAM ; renvoie 1 en cas de succès. | probable |
| `s32 Movie_DecodeVideoFrame(s32 decoder)` | `0x020e15e4` | Décode l'image vidéo suivante du décodeur arg0 ; renvoie 1 en cas de succès, 0 si nul ou tampons pleins. | probable |
| `s32 Movie_ReadNextFrame(s32 decoder)` | `0x020e1614` | Lit le paquet de l'image suivante (reboucle si demandé) ; renvoie 0 à la fin du film. | probable |
| `s32 Movie_GetFrameCount(s32 decoder)` | `0x020e1644` | Renvoie le nombre d'images du film, 0 si le décodeur est nul. | probable |
| `s32 Movie_GetFrameRate(s32 decoder)` | `0x020e1668` | Renvoie la cadence d'images (en virgule fixe 16.16 probablement), 0 si décodeur nul. | probable |
| `s32 Movie_GetSampleRate(s32 decoder)` | `0x020e168c` | Renvoie la fréquence d'échantillonnage audio du film, 0 si le décodeur est nul. | probable |
| `void Movie_DestroyDecoder(s32 decoder)` | `0x020e16b0` | Libère entièrement le décodeur vidéo arg0 et ses tampons. | probable |
| `void *Movie_CreateDecoder(s32 file, s32 bufferCount, s32 loop)` | `0x020e16d4` | Crée un décodeur VX sur le fichier arg0 : arg1 = images en tampon, arg2 = lecture en boucle ; renvoie 0 si échec. | probable |
| `void Movie_OpenDecoderOnStream(s32 decoder, s32 stream, s32 option1, s32 option2)` | `0x020e17fc` | Référence le symbole de la bibliothèque VX puis ouvre le décodeur arg0 sur le flux arg1. | probable |
| `int Movie_DecodeAudioChunkImpl(VxDecoder *decoder, int dst)` | `0x020e183c` | Décode un bloc audio de l'image courante vers arg1 et avance l'anneau d'état audio. | probable |
| `s32 Movie_ReadAudioChunkCount(void *decoder)` | `0x020e18d4` | Lit le nombre de blocs audio de l'image courante (décodeur+0xE8). | probable |
| `s32 Movie_AdvanceDisplayIndex(MoviePlayer *player)` | `0x020e18e4` | Avance l'index d'affichage (+0x114, +0x128) sans dessiner ; renvoie 0 s'il n'y a rien à passer. | probable |
| `s32 Movie_ConvertFrameToVram(VxDecoder *decoder, s32 dst, s32 stride)` | `0x020e1928` | Envoie les plans Y et UV décodés au convertisseur en ITCM vers l'adresse arg1 (pas arg2 x 2). | probable |
| `s32 Movie_DecodeVideoFrameImpl(VxDecoder *decoder)` | `0x020e19c8` | Fait tourner les tampons d'images et appelle le décodeur en ITCM sur le paquet courant. | probable |
| `void Movie_Rewind(s32 decoder)` | `0x020e1b6c` | Revient à la première image clé du film. | probable |
| `s32 Movie_SeekKeyframe(VxDecoder *decoder, s32 keyframeNo)` | `0x020e1b7c` | Positionne le flux sur l'image clé numéro arg1 (table à +0xF4) ; renvoie 0 si impossible. | probable |
| `s32 Movie_ReadNextFrameImpl(VxDecoder *decoder)` | `0x020e1c68` | Charge le paquet de l'image suivante dans un des deux tampons ; gère la boucle et la fin. | probable |
| `s32 Movie_ReadFrameCountField(void *decoder)` | `0x020e1e00` | Renvoie le champ +8 du décodeur : nombre d'images. | probable |
| `s32 Movie_ReadFrameRateField(void *decoder)` | `0x020e1e08` | Renvoie le champ +0x14 du décodeur : cadence d'images. | probable |
| `s32 Movie_ReadSampleRateField(void *decoder)` | `0x020e1e10` | Renvoie le champ +0x1C du décodeur : fréquence audio. | probable |
| `void Movie_ReleaseDecoderBuffers(VxDecoder *decoder)` | `0x020e1e18` | Détruit le flux et libère tous les tampons du décodeur arg0. | probable |
| `Movie_ParseVxHeader` | `0x020e1ef4` | Ouvre un film VX : lit l'en-tête de 0x30 octets (signature "VXDS", largeur maximale 256), alloue les tampons, lit les tables. | sûr |
| `s32 Movie_ShutdownDecoder(s32 decoder)` | `0x020e222c` | Libère les tampons du décodeur arg0 et renvoie arg0. | probable |
| `void Movie_InitDecoderPointers(MovieDecoder *decoder)` | `0x020e2240` | Constructeur : met à zéro les pointeurs de flux et de tampons du décodeur. | probable |
| `void Movie_FreeDecoderObject(void)` | `0x020e2270` | Libère la mémoire de l'objet décodeur vidéo (simple appel à VX_Free). | probable |
| `void Movie_AllocDecoderObject(void)` | `0x020e227c` | Alloue l'objet décodeur vidéo sur le tas (simple appel à VX_Malloc). | probable |
| `void Movie_FreeFrameBuffers(u32 bufferCount, void **lumaBuffers, void **chromaBuffers, void *context4, void *context8, void *context16)` | `0x020e2288` | Libère les arg0 paires de plans d'image (arg1, arg2) et les trois tampons de travail. | sûr |
| `s32 Movie_AllocFrameBuffers(u32 width, u32 height, u32 quantizer, u32 bufferCount, u8 ***lumaBuffers, u8 ***chromaBuffers, u8 **context4Out, u8 **context8Out, u8 **context16Out, VideoDecodeState *state)` | `0x020e2324` | Alloue les plans Y et UV de arg3 images, les tampons de prédiction et la table de quantification selon arg2. | sûr |
| `void Movie_CallStreamVirtual14(void **stream)` | `0x020e2610` | Appelle la méthode virtuelle à l'offset 0x14 de l'objet arg0. | à vérifier |
| `void DummyCall(void)` | `0x020e27ec` | Fonction vide appelée dans les boucles d'attente du lecteur vidéo. | sûr, original |
| `void *VX_Malloc(u32 size)` | `0x020e2818` | Allocation demandée par la bibliothèque VX : arg0 octets sur le tas principal. | sûr, original |
| `void VX_Free(void *ptr)` | `0x020e2848` | Libère un bloc de la bibliothèque VX s'il n'est pas nul. | sûr, original |
| `void VBlankIntrForMovie(void)` | `0x020e2c14` | Au VBlank : bascule l'image du film une seule fois par image prête. | sûr, original |
| `u32 VXmovie_GetBackBuffer(void)` | `0x020e2c60` | Renvoie l'adresse VRAM où dessiner la prochaine image principale. | sûr, original |
| `void *VXmovie_GetSubBackBuffer(void)` | `0x020e2cc4` | Renvoie l'adresse VRAM où dessiner l'image du second écran. | sûr, original |
| `void VXmovie_Flip(void)` | `0x020e2d28` | Échange les tampons d'affichage du film (modes graphiques des deux écrans). | sûr, original |
| `void AlarmIntrForMovie(void)` | `0x020e2e90` | Alarme périodique à la cadence du film : signale qu'une nouvelle image est attendue (drapeau 4). | sûr, original |
| `void VXmovie_PlayMovieFile(s32 movieNo, s32 extra1, s32 extra2, s32 extra3)` | `0x020e2fb0` | Joue le film arg0 (skana 11/arg0*2, et arg0*2+1 pour l'autre écran) ; B passe la scène, film 11 aussi par tactile ou touche. | sûr, original |
| `void MovieMoveGo(s32 movieNo, s32 option)` | `0x020e3870` | Configure les écrans puis joue le film arg0 ; arg1 choisit l'écran principal du film. Alloue puis libère son travail. | sûr, original |

### ov111

Carte du monde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_ClearVideo(void)` | `0x020eaf64` | Écrans noirs, vide VRAM, OAM et palettes avant et après la carte. | sûr |
| `void WorldMap_InitVideo(void)` | `0x020eb030` | Configure 3D, banques VRAM, modes BG, perspective, lumière et couleur de fond de la carte. | sûr |

### ov112

Préparation (Sally), 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_ClearVideo(void)` | `0x020e1870` | Attend le VBlank, coupe l'affichage, met la luminosité à -16 et efface VRAM, OAM et palettes des deux écrans. | sûr |
| `void Sally_InitVideo(void)` | `0x020e191c` | Configure les banques VRAM, les modes graphiques, les quatre plans BG, les matrices affines et les défilements de l'écran de sortie. | sûr |
| `void Sally_ApplyScreenSwap(void)` | `0x020e522c` | Au VBlank, applique le choix d'écran supérieur (POWCNT bit 15) et le défilement vertical des plans BG2 et BG3. | sûr |
| `void Sally_CaptureScreenToObjVram(s32 a)` | `0x020e6894` | Déclenche une capture d'affichage puis copie l'image et des blocs LCDC en VRAM de sprites ; arg0 choisit la disposition. | probable |

### ov113

Titre, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_ClearVideo(void)` | `0x020e1d60` | Attend le VBlank, coupe l'affichage et efface VRAM, OAM et palettes des deux écrans. | sûr |
| `void Title_InitVideo(void)` | `0x020e1e0c` | Configure les banques VRAM, les modes graphiques, les plans BG et les défilements de l'écran titre. | sûr |

### ov114

Choix de la sauvegarde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_ClearVideo(void)` | `0x020e1c50` | Attend le VBlank, met l'écran au noir et efface VRAM, OAM et palettes. | sûr |
| `void SaveSelect_InitVideo(void)` | `0x020e1d1c` | Configure les banques VRAM, modes graphiques, plans BG et défilements de l'écran de sauvegarde. | sûr |

### ov115

Options, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_ClearVideo(void)` | `0x020e188c` | Attend le VBlank, met l'écran au noir et efface VRAM, OAM et palettes. | sûr |
| `void Option_InitVideo(void)` | `0x020e1958` | Configure les banques VRAM, modes graphiques, plans BG et défilements de l'écran système. | sûr |
| `void Option_CaptureScreenToObjVram(void)` | `0x020e3d08` | Déclenche une capture d'affichage et copie l'image en VRAM de sprites. | probable |

### ov116

Résultats, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_ClearVideo(void)` | `0x020e16dc` | Écran noir (luminosité -16) sur les deux écrans, efface VRAM, OAM et palettes avant ou après l'écran de résultats. | sûr |
| `void Result_InitVideo(void)` | `0x020e17a8` | Configure banques VRAM, modes graphiques, registres BG et défilements des deux écrans pour l'écran de résultats. | sûr |
| `void Result_CaptureScreenToObjVram(void)` | `0x020e2cac` | Lance une capture d'écran puis copie les images capturées de la VRAM LCDC vers la VRAM des sprites. | probable |

### ov117

Encyclopédie, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_ClearVideo(void)` | `0x020e16fc` | Noircit les deux écrans puis efface VRAM, OAM et palettes. | sûr |
| `void Memo_InitVideo(void)` | `0x020e17c8` | Configure banques VRAM, modes graphiques, plans BG et défilements pour l'encyclopédie. | sûr |
| `void Memo_CaptureScreenToObjVram(void)` | `0x020e5ee0` | Capture l'écran puis copie le résultat de la VRAM LCDC vers la VRAM des sprites principaux. | probable |
| `void Memo_SyncScreenRegisters(void)` | `0x020eb988` | Attend VBlank puis applique la permutation d'écrans et les décalages BG, sans dessiner. | sûr |

### ov118

Histoire (chapitres), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_ClearVideo(void)` | `0x020e2c60` | Noircit les écrans puis efface VRAM, OAM et palettes. | sûr |
| `void Story_InitVideo(void)` | `0x020e2d0c` | Configure banques VRAM, modes, plans BG et défilements de l'écran de chapitre. | sûr |

### ov119

Scènes de dialogue, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_ClearVideo(void)` | `0x020f15d4` | Noircit les écrans puis efface VRAM, OAM et palettes. | sûr |
| `void Event_InitVideo(void)` | `0x020f1680` | Configure VRAM, plans BG (BG3 bitmap 8 bits) et palettes étendues pour les scènes. | sûr |

### ov120

Combat libre, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_ClearVideo(void)` | `0x020e9d5c` | Réinitialise l'affichage : vide VRAM, OAM et palettes et met la luminosité à -16 (écran noir) avant d'ouvrir le menu. | probable |
| `void FreeBattle_InitVideo(void)` | `0x020e9e28` | Configure les banques VRAM, le mode graphique et les registres des plans des deux écrans pour le menu de combat libre. | sûr |
| `void FreeBattle_WaitFrames(s32 frames)` | `0x020eb0e4` | Attend arg0 images en attendant les interruptions de rafraîchissement vertical. | sûr |
| `void FreeBattle_SyncScreenRegs(void)` | `0x020f0ee0` | Au VBlank, applique l'échange d'écrans et les registres de défilement. | probable |

### ov121

Salon sans fil, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_ClearVideo(void)` | `0x020e9be4` | Réinitialise l'affichage (VRAM, OAM, palettes, luminosité) avant le salon sans fil. | probable |
| `void Wireless_InitVideo(void)` | `0x020e9cb0` | Configure les banques VRAM et les plans des deux écrans pour le salon de combat sans fil. | sûr |
| `void Wireless_WaitFrames(s32 frames)` | `0x020ec610` | Attend le nombre d'images demandé en guettant chaque interruption de rafraîchissement vertical. | sûr |
| `void Wireless_CaptureScreenToSprites(void)` | `0x020ee5cc` | Capture l'écran dans la VRAM OBJ (DISPCAPCNT 0x80300000) pour le réafficher en sprites. | probable |
| `void Wireless_SyncScreenRegs(void)` | `0x020f2b54` | Au VBlank, applique les registres d'écran et de défilement. | probable |

### ov122

Écrans en ligne, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_ClearVideo(void)` | `0x020529c4` | Réinitialise l'affichage des deux écrans avant l'ouverture des menus Wi-Fi. | probable |
| `void Wifi_InitVideo(void)` | `0x02052a90` | Configure les banques VRAM et les plans des deux écrans pour les menus Wi-Fi. | sûr |
| `void Wifi_WaitFrames(s32 frames)` | `0x02055684` | Attend le nombre d'images demandé en guettant chaque rafraîchissement vertical. | sûr |
| `void Wifi_CaptureScreenToSprites(void)` | `0x02056dbc` | Capture l'écran dans la VRAM OBJ pour le réafficher en sprites. | probable |

### ov123

Réseau, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void DWCi_GXlSetWndPlane(s32 a, u32 b, u32 c, s32 d)` | `0x020ca0d8` | Choisit les plans visibles et l'effet d'une fenêtre graphique. | sûr, bibliothèque |
| `void DWCi_GXlSetWndPosition(s32 screen, s32 window, u16 *rect)` | `0x020ca244` | Place une fenêtre graphique à l'écran. | sûr, bibliothèque |
| `void DWCi_GXlInvisible(s32 screen, s32 planes)` | `0x020ca3a4` | Cache des plans d'affichage d'un écran. | sûr, bibliothèque |
| `void DWCi_GXlVisible(s32 screen, s32 planes)` | `0x020ca400` | Affiche des plans d'affichage d'un écran. | sûr, bibliothèque |
| `void DWCi_ITRl_IntrVBlank(void)` | `0x020cac7c` | Interruption VBlank : exécute les tâches VBlank et signale l'IRQ. | sûr, bibliothèque |
| `void DWCi_ITRlEnd(void)` | `0x020cacac` | Restaure les interruptions d'origine dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void DWCi_ITRlIntr(void)` | `0x020cacf4` | Installe l'interruption VBlank de l'utilitaire dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void WifiSetup_SetLedPattern(void)` | `0x020cb2b8` | Choisit le motif 1 de clignotement de la diode. | à vérifier |
| `void WifiSetup_KeepLedBlink(void)` | `0x020cb2c8` | Maintient le clignotement de la diode (motif 0xF). | à vérifier |
| `void WifiSetup_ClearVideoMemory(void)` | `0x020cb304` | Efface VRAM, OAM et palettes pour le client Wi-Fi du jeu. | sûr |
| `void WifiSetup_RestoreVideoState(void)` | `0x020cb390` | Restaure les banques VRAM et remet à zéro les registres d'affichage. | sûr |
| `void WifiSetup_SaveVramBanks(void)` | `0x020cb4cc` | Sauvegarde l'affectation des banques VRAM pour le client Wi-Fi du jeu. | sûr |
