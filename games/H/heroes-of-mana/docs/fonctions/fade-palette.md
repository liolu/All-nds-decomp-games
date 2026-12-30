# Fondus et couleurs

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Fondus d'écran, teinte de tout l'écran et palettes qui bougent.

| Fonction | Arguments |
| --- | --- |
| `FadeOutScreenByCount` (`0x02053710`) | écrans (1, 2 ou 3 = les deux), nombre d'images |
| `FadeInScreenByCount` (`0x0205398c`) | écrans, nombre d'images |
| `SetScreenRGB_AengineOn` (`0x02078074`) | active la teinte de l'écran 3D |
| `SetScreenRGB_AengineChangeRGB` (`0x0207839c`) | couleur 15 bits, durée en images |

### Pour un mod

- **Nuit, coucher de soleil, brume** : activez la teinte puis changez couleur et intensité (`SetScreenRGB_AengineChangePower` (`0x02078448`)) ; coupez avec `SetScreenRGB_AengineOff` (`0x020782a0`).
- **Accélérer les transitions** : accrochez les fondus `...ByCount` et réduisez le nombre d'images.

## Toutes les fonctions

129 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov004](#ov004), [ov109](#ov109), [ov110](#ov110), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### main

Module principal, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Gfx_ShowLogoScreens(LogoScreens *config)` | `0x02003040` | Affiche les écrans de logo (images de skana.dat, table 13) sur les deux écrans avec fondus noir ou blanc et durée d’attente réglables dans arg0. | sûr |

### ov000

Jeu, toujours chargé, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SetWindowPaletteDataToVram(void *dst)` | `0x0204aa54` | Charge la palette des fenêtres (skana 5/7/0) à l'adresse arg0. | sûr, original |
| `void SetPaletteDataToVram(void *dstArg, void *colorSetArg, s32 unused)` | `0x0204aae0` | Copie 5 couleurs de texte : jeu n° arg1 de la table de palettes vers l'adresse arg0. | sûr, original |

### ov003

Bataille, 33 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SetColorRoll(s32 dst, s32 src, s32 firstColor, s32 colorCount, s32 speed, s32 rollId, s32 divider)` | `0x020533b4` | Ajoute une animation de rotation de palette (liste 0x7A4) : destination, source, première couleur, nombre, vitesse, identifiant et diviseur. | sûr, original |
| `void ResetColorRoll(int id)` | `0x02053470` | Retire de la liste 0x7A4 et libère les rotations de palette ayant l'identifiant arg0. | sûr, original |
| `void ReleaseAllColorRoll(void)` | `0x0205350c` | Libère toutes les rotations de palette actives (liste en 0x7A4 de l'état de bataille). | sûr, original |
| `void MoveColorRoll(void)` | `0x0205358c` | Anime chaque image les rotations de palette actives en décalant les couleurs selon le compteur d'images en 0x1A4. | sûr, original |
| `void FadeOutScreen(s32 screenMask)` | `0x020536e4` | Fondu au noir en 32 images ; arg0 = masque d'écrans (1 haut moteur A, 2 moteur B, 3 les deux). | sûr, original |
| `void FadeOutScreenByCount(s32 screens, s32 count, s32 flag)` | `0x02053710` | Fondu au noir des écrans arg0 en arg1 images ; arg2 non nul continue la boucle de jeu pendant le fondu. Écrans visibles notés en 0x18. | sûr, original |
| `void FadeOutScreenX2X(int a, int b, int c)` | `0x0205381c` | Fondu de luminosité en 32 images de la valeur arg1 vers la valeur arg2 sur les écrans arg0. | sûr, original |
| `void FadeOutScreenByCountWithX2X(s32 screens, s32 frames, s32 runGameLoop, s32 from, s32 to)` | `0x02053850` | Fondu de luminosité sur arg1 images de arg3 à arg4 (-16 = noir) sur les écrans arg0 ; arg2 continue la boucle de jeu. | sûr, original |
| `void FadeInScreen(s32 screenMask)` | `0x02053960` | Fondu d'ouverture en 32 images sur les écrans arg0 (1, 2 ou 3). | sûr, original |
| `void FadeInScreenByCount(s32 a, s32 b, s32 c)` | `0x0205398c` | Fondu depuis le noir des écrans arg0 en arg1 images ; lance aussi la musique en attente enregistrée à 0x20 de l'état. | sûr, original |
| `void SetBrightnessEng(int f, int v)` | `0x02053ad8` | Fixe la luminosité principale (registres 0x0400006C et 0x0400106C) des moteurs choisis par arg0 (bits 1 et 2), valeur arg1 de -16 à 16. | sûr, original |
| `void HighLightUpDown(void)` | `0x02053b3c` | Fait pulser en niveaux de gris la couleur 31 de la palette sHighLightPalette selon le compteur en 0x464 (surbrillance). | sûr, original |
| `void SetSnowAndStonePal(int mode)` | `0x02060c10` | Charge ou référence les palettes 3, 4 et 5 (altérations pierre et neige) et les envoie en VRAM. | probable, original |
| `void RestoreObjPalette(void)` | `0x020627b4` | Recharge toutes les palettes d'objets (ombres, unités, statues, altérations, icônes) après une réinitialisation de l'écran. | sûr, original |
| `void chgUpDownIconBrightBengine(s32 unused)` | `0x0206c6e0` | Fait clignoter les quatre palettes d'icônes de bonus/malus du moteur B. | sûr, original |
| `void KihonPalTrans(void)` | `0x0206edb4` | Réserve une palette OBJ sur chaque écran et y copie la palette de base (020303a0, 32 octets). | sûr, original |
| `void IconPalTrans(void)` | `0x0206eea4` | Charge les palettes OBJ des icônes sur les deux écrans, réserve 4 palettes en plus sur l'écran secondaire et initialise trois variantes (table 020a990c). | sûr, original |
| `void TensouICON_pallet_B(void *srcPalette, void *dstSlot, s32 unused)` | `0x0206f090` | Copie la palette source arg0 vers l'emplacement arg1 (32 octets) sur l'écran secondaire, en tampon et en VRAM si active ; change la couleur d'une icône. | sûr, original |
| `void MesPalTransToObjPal(void)` | `0x0206f148` | Réserve une palette OBJ par écran et y transfère la palette des messages ; numéro mémorisé à +0x570 + écran*0x4B0. | sûr, original |
| `void DeletePalDataFromVram(u16 *p)` | `0x02070b44` | Libère les palettes OBJ d'un sprite sur les deux écrans (numéros +0x10/+0x12, tailles +0x14/+0x16). | sûr, original |
| `void SetScreenRGB_AengineOn(void)` | `0x02078074` | Active sur l'écran principal un calque de couleur uni (BG2, couleur 0x11) avec transparence, pour teinter l'écran depuis les scripts. | sûr, original |
| `void SetScreenRGB_AengineOff(void)` | `0x020782a0` | Désactive le calque de teinte de l'écran principal. | sûr, original |
| `void SetScreenRGB_AengineChangeRGB(u16 a, u32 b)` | `0x0207839c` | Change la couleur de la teinte d'écran : couleur arg0 (15 bits) en arg1 images (0 = immédiat). | sûr, original |
| `void SetScreenRGB_AengineChangePower(s32 a, s32 b, s32 c)` | `0x02078448` | Change l'intensité de la teinte : coefficients de mélange arg0 et arg1 en arg2 images (0 = immédiat). | sûr, original |
| `void MoveScreenRGB_Aengine(void)` | `0x02078520` | Fait progresser chaque image la transition de teinte d'écran : couleur, transparence ou luminosité (mode 2). | sûr, original |
| `void UpDownColor(Rgb555 *src, Rgb555 *dst, s32 counter, s32 amplitude)` | `0x0208162c` | Fait pulser la luminosité de 15 couleurs : source arg0, destination arg1, compteur arg2, amplitude arg3. | sûr, original |
| `void SetHitMarkPal(HitMarkObj *hitMark)` | `0x0208f6c4` | Réserve un emplacement de palette de texture pour la marque d'impact arg0 et y transfère ses couleurs. | sûr, original |
| `void Routine_ScreenRGB_ON(s32 unused)` | `0x0209c82c` | Commande de script : active le filtre de couleur sur l'écran du moteur A. | sûr, original |
| `void Routine_ScreenRGB_rgb(u32 r, u32 g, u32 b, u32 x)` | `0x0209c850` | Commande de script : change la couleur du filtre (rouge, vert, bleu sur 5 bits, durée arg3). | sûr, original |
| `void Routine_ScreenRGB_alpha(s32 a, s32 b, s32 c)` | `0x0209c898` | Commande de script : change l'intensité du filtre (deux coefficients sur 5 bits, durée arg2). | sûr, original |
| `void Routine_ScreenRGB_OFF(s32 unused)` | `0x0209c8cc` | Commande de script : désactive le filtre de couleur. | sûr, original |
| `void SiteSwitching(u32 m)` | `0x0209ce24` | Change le mode de brouillard de vision (0, 1, 2) : affiche ou masque BG2 de l'écran secondaire. | probable, original |
| `void SetBright3DScreen(s32 bright, s32 target, s32 frames)` | `0x0209f6cc` | Fondu progressif de la luminosité de l'écran 3D de arg0 vers arg1 en arg2 images. | sûr, original |

### ov004

Moteur 3D et scènes, 15 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SceneCamera_SetFadeColor(SceneCamera *camera, Color4 *color)` | `0x020c0644` | Fixe la couleur RVBA du voile plein écran (+0xBC à +0xBF) ; alpha 0 = aucun voile. | sûr |
| `void SceneCamera_DrawFadeOverlay(SceneCamera *self, s32 engine)` | `0x020c0afc` | Dessine un quadrilatère plein écran de la couleur du voile (alpha +0xBF) devant la caméra. | sûr |
| `void BattleUnit_ApplyColorTint(BattleUnit *self)` | `0x020c1670` | Multiplie la palette de l'unité (0 à 31) par la couleur +0x10 et applique la transparence (alpha>>3). | sûr |
| `void *CameraColorEvent_Construct(u8 *self, s32 data, void *scene, s32 flag, s32 eventArg)` | `0x020c73dc` | Crée le voile coloré de caméra : lecteur de courbe de couleur et compteur de répétitions à 1. | sûr |
| `void *CameraColorEvent_Destruct(CameraColorEvent *self)` | `0x020c7470` | Destructeur : libère le lecteur de courbe de couleur. | sûr |
| `void *CameraColorEvent_DeleteDtor(CameraColorEvent *self)` | `0x020c74ac` | Destructeur avec libération de l'événement de couleur de caméra. | sûr |
| `s32 CameraColorEvent_IsFinished(CameraColorEvent *self)` | `0x020c74f0` | Renvoie 1 quand la courbe est finie et que le nombre de répétitions demandé est atteint. | sûr |
| `void CameraColorEvent_Update(CameraColorEvent *self)` | `0x020c7544` | Avance la courbe, la répète au besoin et applique la couleur au voile plein écran. | sûr |
| `void CameraColorEvent_Draw(void)` | `0x020c75dc` | Méthode de dessin vide de l'événement de couleur de caméra. | sûr |
| `void CameraColorEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c7624` | Alloue 0x24 octets et construit l'événement de couleur de caméra. | sûr |
| `s32 CameraColorEventData_GetColorCurve(CameraColorEventData *self)` | `0x020c7660` | Lit la référence à la courbe de couleur (+0x10). | sûr |
| `s32 CameraColorEventData_GetRepeatCount(CameraColorEventData *self)` | `0x020c7668` | Lit le nombre de répétitions de la courbe de couleur (+0x14). | sûr |
| `void CameraColorEventData_Load(CameraColorEventData *self, s32 stream)` | `0x020c7670` | Lit déclencheur, courbe de couleur (+0x10) et nombre de répétitions (+0x14). | sûr |
| `s32 CameraColorEventData_Destruct(s32 self)` | `0x020c76a8` | Destructeur des données de couleur de caméra. Classe CameraColorEventData du moteur 3D. | sûr |
| `s32 CameraColorEventData_DeleteDtor(s32 self)` | `0x020c76bc` | Destructeur avec libération des données de couleur de caméra. | sûr |

### ov109

Intérieur du vaisseau, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void IconPalTransInShip(s32 fileNo, s32 screen, s32 slot)` | `0x020e3160` | Charge la palette d'icônes ships 0/arg0 dans une palette OBJ libre de l'écran arg1 et mémorise son numéro. | sûr, original |
| `void *ChgColorShisetu(s32 idx)` | `0x020e50d0` | Renvoie la palette du bâtiment arg0 assombrie selon l'avancement de sa construction. | sûr, original |
| `void chgPalData(Color *src, Color *dst, s32 mul, s32 div)` | `0x020e518c` | Multiplie les 15 couleurs de la palette arg0 par arg2/arg3 et écrit le résultat dans arg1. | sûr, original |

### ov110

Films, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 FadeOutInMovie(s32 *p)` | `0x020e2ed4` | Fondu de luminosité piloté par le compteur arg0 (16 vers 0) ; renvoie 1 à la fin. | sûr, original |

### ov111

Carte du monde, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_FadeInFromBlack(s32 startBrightness, s32 screenMask)` | `0x020e4958` | Fondu de luminosité de arg0 vers 0 sur les écrans choisis par arg1 (bit 0 principal, bit 1 secondaire). | sûr |
| `void WorldMap_FadeOutToBlack(s32 targetBrightness, s32 screenMask)` | `0x020e49d4` | Fondu de luminosité de 0 jusqu'à arg0 (négatif) sur les écrans choisis par arg1. | sûr |
| `void WorldMap_UploadDirtyPalettes(void)` | `0x020e4a3c` | Recopie en VRAM les palettes modifiées : textures (5 blocs), BG et OBJ. | sûr |
| `void WorldMap_Op21_ScreenFadeIn(void)` | `0x020e6c44` | Opcode 0x21 : remonte la luminosité de -16 à 0 (vitesse donnée). | sûr |
| `void WorldMap_Op22_ScreenFadeOut(void)` | `0x020e6dd4` | Opcode 0x22 : descend la luminosité de 0 à -16 (noir). | sûr |
| `void WorldMap_Op29_PaletteFade(void)` | `0x020e7f9c` | Opcode 0x29 : programme un fondu de palettes vers une couleur RVB (masque de cible, mode, durée). | sûr |
| `void WorldMap_Op43_BrightnessFadeIn(void)` | `0x020e89e4` | Opcode 0x43 : fondu depuis le noir, écran principal, durée donnée. | sûr |
| `void WorldMap_Op44_BrightnessFadeOut(void)` | `0x020e8a40` | Opcode 0x44 : fondu vers le noir, écran principal, durée donnée. | sûr |
| `void WorldMap_LerpColor555(Color555 *from, Color555 *to, Color555 *dst, s32 weight, s32 den)` | `0x020e92c8` | Interpole deux couleurs RVB555 selon le rapport arg3/arg4. | sûr |
| `void WorldMap_AddSubColor555(Color555 *base, Color555 *delta, Color555 *dst, int mul, int div, int add)` | `0x020e9424` | Éclaircit ou assombrit une couleur selon une couleur dosée (add=1 ajoute, 0 soustrait). | sûr |
| `void WorldMap_UpdatePaletteFade(PaletteFade *fade)` | `0x020e964c` | Avance un fondu de palette sur la plage de couleurs cur..end et marque la palette à envoyer. | sûr |
| `void WorldMap_ResetPaletteFade(unsigned char *fade)` | `0x020e975c` | Désactive les drapeaux d'un bloc de fondu de palette. | sûr |
| `void WorldMap_ResetAllFades(void)` | `0x020e97ac` | Réinitialise les 9 blocs de fondu de palette et les 2 fondus de luminosité. | sûr |
| `void WorldMap_UpdateAllFades(void)` | `0x020e9840` | Avance chaque image les fondus de palette et de luminosité. | sûr |

### ov112

Préparation (Sally), 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_FadeIn(s32 startBrightness, s32 screenMask, s32 framesPerStep)` | `0x020e278c` | Fondu d'entrée : luminosité maîtresse de arg0 (négatif) vers 0 ; arg1 = masque d'écrans, arg2 = images par pas. | sûr |
| `void Sally_FadeOut(s32 endBrightness, s32 screenMask, s32 framesPerStep)` | `0x020e2830` | Fondu vers le noir : luminosité maîtresse de 0 vers arg0 (négatif) ; arg1 = masque d'écrans, arg2 = images par pas. | sûr |
| `void Sally_LoadObjExtPalette(s32 colors, s32 paletteSlot)` | `0x020ead84` | Copie 16 couleurs (arg0) dans la palette étendue de sprites de l'emplacement arg1 (0x06894000). | sûr |

### ov113

Titre, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_SetLogoFadeStep(s32 step)` | `0x020e1c08` | Copie l'étape arg0 (0 à 7) d'un fondu dans quatre palettes de fond à partir de 0x05000480. | probable |
| `void Title_CyclePromptPalette(s32 x)` | `0x020e1c58` | Fait défiler une palette de sprites parmi 15 (une toutes les 6 images, arg0 = compteur) pour faire clignoter l'invite. | probable |
| `void Title_FadeInEx(s32 startBrightness, s32 screenMask, s32 resetBlend)` | `0x020e2218` | Fondu d'entrée de la luminosité arg0 vers 0 sur les écrans du masque arg1 ; arg2 autorise la remise à zéro du mélange. | sûr |
| `void Title_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020e22bc` | Fondu d'entrée standard : appelle Title_FadeInEx(arg0, arg1, 1). | sûr |
| `void Title_FadeOut(s32 endBrightness, s32 screenMask)` | `0x020e22cc` | Fondu vers le noir : luminosité de 0 vers arg0 (négatif) sur les écrans du masque arg1. | sûr |
| `void Title_AnimatePaletteCycle(void)` | `0x020e2f34` | Anime une palette de sprites d'après la table 020e48d4 de paires (numéro de palette, durée en images). | sûr |

### ov114

Choix de la sauvegarde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020e2578` | Fondu d'entrée de la luminosité arg0 vers 0 sur les écrans du masque arg1. | sûr |
| `void SaveSelect_FadeOut(s32 endBrightness, s32 screenMask)` | `0x020e261c` | Fondu vers le noir de 0 à arg0 sur les écrans du masque arg1. | sûr |

### ov115

Options, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020e27c4` | Fondu d'entrée de la luminosité arg0 vers 0 sur les écrans du masque arg1. | sûr |
| `void Option_FadeOut(s32 targetBrightness, s32 screenMask)` | `0x020e2868` | Fondu vers le noir de 0 à arg0 sur les écrans du masque arg1. | sûr |

### ov116

Résultats, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020e21d4` | Fondu d'entrée : monte la luminosité de arg0 (négatif) à 0, écrans choisis par arg1 (bit 0 haut, bit 1 bas). | sûr |
| `void Result_FadeOut(s32 endBrightness, s32 screenMask)` | `0x020e2278` | Fondu vers le noir : descend la luminosité de 0 à arg0 (négatif), écrans choisis par arg1 (bits 0 et 1). | sûr |

### ov117

Encyclopédie, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020e38b8` | Fondu d'entrée de la luminosité arg0 (négative) à 0 ; arg1 choisit les écrans (bits 0 et 1). | sûr |
| `void Memo_FadeOut(s32 endBrightness, s32 screenMask)` | `0x020e395c` | Fondu vers le noir de 0 à arg0 (négatif) ; arg1 choisit les écrans. | sûr |

### ov118

Histoire (chapitres), 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020e1b6c` | Fondu d'entrée de arg0 (négatif) à 0 avec réglage de transparence ; arg1 choisit les écrans. | sûr |
| `void Story_FadeOut(s32 targetBrightness, s32 screenMask)` | `0x020e1c14` | Fondu vers le noir de 0 à arg0 sur les écrans désignés par arg1. | sûr |
| `void Story_RotatePaletteColors(u16 *a)` | `0x020e205c` | Fait tourner les couleurs 1 à 15 d'une palette de 16 entrées (effet de cycle). | sûr |
| `u16 Story_ScaleColor(s32 color, s32 scale)` | `0x020e2088` | Multiplie les composantes d'une couleur RGB555 arg0 par arg1/32 et la retourne. | sûr |

### ov119

Scènes de dialogue, 13 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_UploadMainBgExtPalettes(void)` | `0x020eb238` | Recopie en VRAM les palettes étendues BG3 de l'écran principal marquées comme modifiées. | sûr |
| `void Event_UploadSubBgExtPalettes(void)` | `0x020eb2f0` | Recopie en VRAM les palettes étendues BG3 de l'écran secondaire marquées comme modifiées. | sûr |
| `void Event_UploadPalettes(void)` | `0x020eb3b4` | Envoie toutes les palettes modifiées (BG étendues, BG et OBJ des deux écrans) pendant le VBlank. | sûr |
| `void Event_Cmd21_FadeFromBlack(void)` | `0x020ee95c` | Commande 0x21 00 v (4 octets) puis 21 01 (2 octets) : fondu depuis le noir, un cran toutes les v images. | sûr |
| `void Event_Cmd22_FadeToBlack(void)` | `0x020eeaec` | Commande 0x22 00 v (4 octets) puis 22 01 (2 octets) : fondu au noir, un cran toutes les v images. | sûr |
| `void Event_Cmd29_PaletteEffect(void)` | `0x020ef11c` | Commande 0x29 (14 octets) : fondu de couleur ; écran, masque des palettes, rouge, vert, bleu, durée ; octet 1 = options. | probable |
| `void Event_Cmd33_WaitPaletteEffects(void)` | `0x020f009c` | Commande 0x33 (1 octet) : attend la fin des huit effets de palette. | sûr |
| `void Event_LerpColor555(Color555 *from, Color555 *to, Color555 *dst, s32 level, s32 maxLevel)` | `0x020f0d28` | Interpole une couleur RGB555 entre arg0 et arg1 à la fraction arg3/arg4, résultat dans arg2. | sûr |
| `void Event_AddSubColor555(Color555 *src, Color555 *tint, Color555 *dst, s32 level, s32 maxLevel, s32 isAdd)` | `0x020f0e84` | Ajoute (arg5 non nul) ou soustrait une couleur pondérée par arg3/arg4, avec saturation. | sûr |
| `void Event_UpdatePaletteFade(PaletteFade *fade)` | `0x020f10ac` | Avance d'une image l'effet de couleur d'une palette (interpolation ou addition) sur la plage d'indices. | sûr |
| `void Event_ResetPaletteFade(unsigned char *fadeBytes)` | `0x020f11bc` | Efface les drapeaux d'un bloc de palette (modifiée, effet actif). | probable |
| `void Event_ResetAllPaletteFades(void)` | `0x020f120c` | Réinitialise les huit blocs de palettes de 0x410 octets. | sûr |
| `void Event_UpdateAllPaletteFades(void)` | `0x020f12a0` | Avance d'une image les huit effets de palette. | sûr |

### ov120

Combat libre, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_FadeIn(s32 startBrightness, s32 screenMask)` | `0x020eb0fc` | Fondu d'entrée de la luminosité depuis arg0 (négatif) jusqu'à 0 ; arg1 : bit 0 écran principal, bit 1 écran secondaire. | sûr |
| `void FreeBattle_FadeOut(s32 targetBrightness, s32 screenMask)` | `0x020eb1a0` | Fondu de sortie de la luminosité depuis 0 jusqu'à la valeur arg0 sur les écrans choisis. | sûr |
| `void FreeBattle_ResetRowPalettes(void)` | `0x020ef068` | Remet la palette normale sur toutes les lignes de liste (table data_ov120_020f345c). | probable |
| `void FreeBattle_HighlightStatRow(s32 row)` | `0x020ef0d0` | Surligne la ligne de liste arg0 en lui appliquant la palette 9. | sûr |
| `void FreeBattle_SetRowPalette(s32 x, s32 y, s32 n, s32 pal)` | `0x020ef0f8` | Change la palette d'une bande de deux lignes de tuiles (x, y, longueur, palette) sur BG0 secondaire. | sûr |

### ov121

Salon sans fil, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_LoadObjExtPalette(s32 src, s32 paletteNo)` | `0x020ea65c` | Charge en VRAM la palette étendue des sprites fournie par arg1 (adresse 0x06894000). | sûr |
| `void Wireless_FadeIn(s32 startBrightness, s32 screenMask, s32 framesPerStep)` | `0x020ec628` | Fondu d'entrée : luminosité depuis arg0 jusqu'à 0, sur les écrans choisis, avec un nombre d'images par pas. | sûr |
| `void Wireless_FadeOut(s32 targetBrightness, s32 screenMask)` | `0x020ec6cc` | Fondu de sortie vers la luminosité arg0 sur les écrans choisis. | sûr |

### ov122

Écrans en ligne, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_SetWhiteScreen(void)` | `0x02051704` | Met les deux écrans en blanc avant une transition. | probable |
| `void Wifi_LoadObjExtPalette(s32 src, s32 paletteNo)` | `0x02052e24` | Charge la palette étendue des sprites de l'écran principal en VRAM. | sûr |
| `void Wifi_LoadSubObjExtPalette(s32 src, s32 paletteNo)` | `0x02052e5c` | Charge la palette étendue des sprites de l'écran secondaire en VRAM. | sûr |
| `void Wifi_FadeIn(s32 startBrightness, s32 screenMask, s32 framesPerStep)` | `0x020556bc` | Fondu d'entrée de la luminosité jusqu'à 0 (départ, écrans, images par pas). | sûr |
| `void Wifi_FadeOut(s32 targetBrightness, s32 screenMask)` | `0x02055780` | Fondu de sortie vers la luminosité demandée (valeur, écrans, images par pas). | sûr |
| `void Wifi_FadeOutForScreenChange(s32 newMode)` | `0x0205ce70` | Fondu de sortie avant changement d'écran, rapide ou lent selon arg0 et les drapeaux. | probable |
| `void Wifi_FadeOutSlow(void)` | `0x0205cecc` | Fondu de sortie vers le noir sur les deux écrans, trois images par pas. | probable |

### ov123

Réseau, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WifiSetupBgPalette_LoadTask(s32 task)` | `0x020c1bc0` | Tâche : copie 0x200 octets de palette vers 0x05000000 puis se supprime. | probable |
| `void WifiSetupBgPalette_Load(s32 src)` | `0x020c1bf0` | Programme en tâche le chargement de la palette BG depuis le pointeur donné. | probable |
| `void WifiSetupBgPalette_CopyRowTask(s32 task)` | `0x020c1c1c` | Tâche : copie une ligne de palette (32 octets) puis se supprime. | probable |
| `void WifiSetupBgPalette_CopyRow(s32 src2, s32 srcRow, s32 dstRow)` | `0x020c1c4c` | Programme la copie d'une ligne de 16 couleurs vers un emplacement de palette BG. | probable |
| `void WifiSetupFade_WaitTask(s32 task, void *fade)` | `0x020c9560` | Tâche qui attend le nombre d'images demandé. | sûr |
| `s32 WifiSetupFade_StartWait(s16 frames)` | `0x020c95a4` | Lance une attente de N images. | sûr |
| `void WifiSetupFade_BrightnessTask(s32 a, FadeWork *b)` | `0x020c9608` | Tâche qui fait le fondu de luminosité image par image. | sûr |
| `s32 WifiSetupFade_Start(s8 type, s32 screen, s32 planes, s16 frames)` | `0x020c9740` | Lance un fondu : type 0 à 3, écran, plans, durée en images. | sûr |
| `u8 WifiSetupFade_IsBusy(s32 screen)` | `0x020c9820` | Indique si un fondu est en cours sur un écran. | sûr |
| `void WifiSetupFade_End(void)` | `0x020c9844` | Libère le système de fondu dans l’utilitaire de configuration Wi-Fi. | sûr |
| `void WifiSetupFade_Init(void)` | `0x020c9858` | Initialise le fondu avec l'écran tout blanc (luminosité 16). | sûr |
