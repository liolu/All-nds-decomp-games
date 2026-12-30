# Heroes of Mana (Japon) : modifier le jeu, sujet par sujet

*Version `AHEJ`. [Retour à l’index](README.md)*

Mêmes explications que les [fiches de la version Europe](../../../../H/heroes-of-mana/docs/fonctions/README.md), avec **les adresses de cette version**. Elles ont été calculées en comparant le code des deux versions ; les recettes n'ont été essayées en jeu que sur la version Europe.

Sommaire : [Boucle principale et déroulement du jeu](#boucle-principale-et-déroulement-du-jeu), [Mémoire](#mémoire), [Fichiers et archives](#fichiers-et-archives), [Sauvegarde](#sauvegarde), [Boutons et stylet](#boutons-et-stylet), [Son et musique](#son-et-musique), [Vidéos et préparation des écrans](#vidéos-et-préparation-des-écrans), [Calcul](#calcul), [Processeur et copies mémoire](#processeur-et-copies-mémoire), [Graphismes 2D : sprites, motifs, palettes d'objets](#graphismes-2d--sprites-motifs-palettes-dobjets), [Moteur 3D](#moteur-3d), [Animations](#animations), [Effets visuels](#effets-visuels), [Fondus et couleurs](#fondus-et-couleurs), [Caméra](#caméra), [Textes et dialogues](#textes-et-dialogues), [Menus et interface](#menus-et-interface), [Carte de bataille](#carte-de-bataille), [Unités](#unités), [Intelligence artificielle des unités](#intelligence-artificielle-des-unités), [Déplacements et chemins](#déplacements-et-chemins), [Combat](#combat), [Bâtiments, production et ressources](#bâtiments-production-et-ressources), [Objets et équipement](#objets-et-équipement), [Vaisseau](#vaisseau), [Scénarios et scripts](#scénarios-et-scripts), [Carte du monde](#carte-du-monde), [Partie à plusieurs sans fil](#partie-à-plusieurs-sans-fil), [Wi-Fi et jeu en ligne](#wi-fi-et-jeu-en-ligne), [Bibliothèque C et C++](#bibliothèque-c-et-c), [SDK Nintendo : système, matériel, 3D](#sdk-nintendo--système-matériel-3d).

## Boucle principale et déroulement du jeu

Tout part de `main` : il prépare la console, puis `OverLayControl` (`0x0203e55c`) enchaîne les écrans (menu, vaisseau, carte du monde, scènes, bataille). Une bataille tourne dans `AnaMain` (`0x0204d5ac`), qui appelle `onceLoopOnAna` (`0x02094294`) à chaque image : entrées, caméra, dessin 3D, IA, script du scénario.

**Pour un mod**

- **Agir à chaque image** : `nds.on_frame` suffit presque toujours. Pour n'agir que pendant une bataille, accrochez `onceLoopOnAna` (`0x02094294`).
- **Savoir si une bataille est en cours** : l'état de bataille est à l'adresse lue dans `0x0204d468` ; hors bataille, ce pointeur vaut 0 (ou n'est pas dans `0x02000000`-`0x023FFFFF`).
- **Changer d'écran** : `OverLayControl` (`0x0203e55c`) reçoit le numéro de l'écran à lancer en premier argument.
- **Overlays** : `Sys_LoadOverlayByIndex` (`0x02000f44`) charge un morceau de code, `Sys_UnloadOverlayByIndex` (`0x02000f78`) le retire.

```lua
nds.hook(0x02094294, function(r0, r1, r2, r3, original)
	-- ici : une image de bataille va être calculée
	return original(r0, r1, r2, r3)
end)
```

## Mémoire

Le jeu range tout sur un tas : `InitAnaGlobalWork` (`0x020419d0`) alloue l'état de bataille (0x7B0 octets, pointeur en `0x0204d468`), `new_LowLevelWork` (`0x02042248`) la zone des entrées et de l'écran. Les fonctions `Release...` rendent la mémoire d'une carte ou d'un écran.

**Pour un mod**

- Ne gardez jamais une adresse du tas d'une image à l'autre : relisez le pointeur global à chaque fois, le bloc peut avoir bougé.
- `InitAnaGlobalWork` (`0x020419d0`) est le bon endroit pour initialiser votre mod au début de chaque bataille (appelez `original` d'abord), `release_AnaGlobalWork` (`0x02041bb8`) pour ranger à la fin.
- Un mod n'a presque jamais besoin d'allouer dans la mémoire du DS : gardez vos données dans vos propres variables.

## Fichiers et archives

Presque toutes les données sont dans `data/skana.dat`, une archive en arborescence : on désigne un fichier par une suite d'indices, par exemple `5/9/0` (masque de la carte de zone) ou `11/n*2` (film n). `GetFilePosForSkana` (`0x02042df4`) trouve la position, `ReadAnaFile` (`0x02042c98`) lit, `ReadFileAndUncomp` (`0x020430c4`) lit et décompresse (LZ). Le moteur 3D (`ov004`) lit en plus `Archive.sar` avec sa table `Archive.sar.mat`.

**Pour un mod**

- **Remplacer un fichier au vol** : accrochez `ReadAnaFile` (`0x02042c98`) (premier argument = profondeur, deuxième = adresse du tableau d'indices u32) et, pour vos indices, modifiez le tampon rendu. Autre voie : `nds.on_rom_read`.
- **Langue** : cette version n'a pas la fonction de choix de langue de la version Europe (`changePosNoForOverSea`) : pour traduire, remplacez les fichiers au vol comme ci-dessus.
- Les fichiers `/data/*.dat` des menus passent par les fonctions `File_...` et `ReadFileStream`.

## Sauvegarde

Trois emplacements de 0x8000 octets (0, 0x8000, 0x10000), chacun recopié à +0x18000. Un emplacement commence par `HoM `, suivi de 0x7FF0 octets chiffrés à +0x10 (clé à +6). `GetSaveGameData` (`0x02043280`) construit le bloc, `RestoreLoadGameData` (`0x02043ed0`) le relit. À part, « recommencer » utilise un instantané compressé en mémoire (`StockRetryData` (`0x020447a4`), `RestoreRetryData` (`0x020447ec`)).

**Pour un mod**

- **Modifier la partie au chargement** : accrochez `RestoreLoadGameData` (`0x02043ed0`), appelez `original`, puis changez les nations et les unités en mémoire.
- **Interdire ou permettre la sauvegarde** : `CheckSavePossible` (`0x02076cb0`) rend 1 si elle est permise.
- **Déblocages** : `SetMissonFlag` (`0x0209c474`) marque une mission ; les cartes de combat libre ont leurs drapeaux à +0x1090 du bloc lu en `[0x02038538]+0x2C`.
- N'écrivez pas vous-même dans la mémoire de sauvegarde : le contrôle et le chiffrement seraient faux. Essayez toujours avec une **copie** de votre sauvegarde.

## Boutons et stylet

`GetKeyAndTouch` (`0x02042374`) lit une fois par image le stylet (`GetPanelTouch` (`0x0204239c`)) puis les boutons (`ana_ReadKey` (`0x020422e8`)). Le résultat est dans la zone de travail pointée par `[0x0204d464]+8` : boutons nouvellement appuyés à +0x146, maintenus à +0x148, point du stylet à +0x20. En bataille, le stylet passe par `MomentTouchPanelAction` (`0x0207e1a8`) (contact), `KeepTouchPanelAction` (`0x0207ef28`) (maintien) et `LeaveTouchPanelAction` (`0x0207f734`) (relâchement).

**Pour un mod**

- **Ajouter une touche** : lisez `nds.input()` ou `nds.key_down(code)` (clavier du PC), sans toucher aux boutons du jeu.
- **Simuler un bouton** : accrochez `ana_ReadKey` (`0x020422e8`), appelez `original`, puis ajoutez vos bits à +0x146 et +0x148.
- **Trouver l'unité sous le stylet** : `SearchXYforObj` (`0x020563ec`) ; **sélection au lasso** : `SelectUnitByDrawRect` (`0x0208a5a0`).

## Son et musique

Le jeu passe par quatre fonctions simples, posées sur NitroSystem (`NNS_Snd...`) et le SDK (`SND_...`).

| Fonction | Effet |
| --- | --- |
| `BGM_Change` (`0x02042564`) | lance la musique numéro arg0 |
| `BGM_Fade` (`0x02042754`) | fondu de sortie (arg0 non nul, attend 30 images) |
| `Ring_SoundEffect` (`0x020425d8`) | joue l'effet sonore numéro arg0 |
| `Stop_SoundEffect` (`0x020425fc`) | l'arrête |

**Pour un mod**

```lua
local avant = false
nds.on_frame(function()
	local appui = nds.key_down(0x42)               -- touche F9
	local nouveau = appui and not avant
	avant = appui                                  -- avant l'appel, voir la note
	if nouveau then
		nds.call(0x020425d8, 0x65)         -- petit son de validation
	end
end)

nds.hook(0x02042564, function(numero, r1, r2, r3, original)
	if numero == 4 then numero = 0x13 end  -- remplace une musique par une autre
	return original(numero, r1, r2, r3)
end)
```

Note : une fonction du jeu appelée depuis `nds.on_frame` peut laisser passer une image, et votre fonction est alors rappelée **pendant** l'appel. Changez donc votre variable (`avant`) avant d'appeler le jeu, sinon le script tourne en rond et il est arrêté.

Volumes réglés par le joueur : `ReflectSystemConfig` (`0x020429e8`) les applique. Pour mixer vos propres sons, utilisez `nds.on_audio`.

## Vidéos et préparation des écrans

Deux choses ici : le lecteur de films (`ov110` et le décodeur VX en ITCM, `0x01ff83c0`-`0x01ffeac8`) et la mise en place des deux écrans (banques de mémoire vidéo, modes, plans). `PlayMovieRoutine` (`0x02041f64`) charge le lecteur, `MovieMoveGo` (`0x020de970`) joue le film arg0 (skana `11/arg0*2`).

**Pour un mod**

- **Passer un film** : remplacez `MovieMoveGo` (`0x020de970`) sans appeler `original` (le runtime natif le fait déjà).
- **Lancer un film depuis un script** : `StartMovie` (`0x0209b75c`).
- **Écrans de bataille** : `AengineScreenSetUp` (`0x0207166c`) (écran 3D) et `BengineScreenSetUp` (`0x02071860`) (écran de la carte) fixent les plans ; `MakeGameScreenOn` (`0x02073100`) remet tout en place au retour d'un menu.
- Les fonctions `VX_...` du décodeur sont très liées entre elles : ne les accrochez que pour observer.

## Calcul

Nombres à virgule fixe (`fx32` : 1.0 = 4096), vecteurs, matrices, racines, hasard et tri. Le DS n'a pas d'unité flottante : positions et angles du jeu sont en virgule fixe.

**Pour un mod**

- Une position du monde se convertit ainsi : `case = (x + 0x50000) >> 14`, `x = (case << 14) - 0x4E000`.
- **Hasard** : `GetRnd` (`0x0204fd70`) rend le prochain nombre. L'accrocher pour rendre une valeur fixe rend dégâts et butin prévisibles, pratique pour essayer un mod.
- Le tirage est mélangé avec la ligne d'écran en cours : deux parties identiques ne donnent pas les mêmes nombres.

## Processeur et copies mémoire

Quelques fonctions propres au jeu autour des copies et des caches. Les versions de Nintendo (`MI_...`, `DC_...`) sont dans la [catégorie du SDK](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/sdk.md).

**Pour un mod**

Rien à accrocher en général. Si vous écrivez dans la mémoire du DS avec `write8/16/32`, le runtime natif s'occupe du reste : pas de cache à vider.

## Graphismes 2D : sprites, motifs, palettes d'objets

Sprites (OAM), motifs en mémoire vidéo et caches partagés. Un sprite « fixe » s'affiche avec `SetNoAnimeObject` (`0x0206b584`) et se retire avec `DeleteNoAnimeObjOnlyOne` (`0x0206b848`) ; motifs et palettes sont comptés par références (`SearchObjPat` (`0x0205afa8`), `DeleteObjPatOne` (`0x0205b0d8`)).

**Pour un mod**

- **Dessiner par-dessus le jeu** : le plus simple est `nds.on_present` et `nds.pixel`, sans utiliser la mémoire vidéo du DS.
- **Changer une image** : agissez à la lecture du fichier ([fichiers](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/files.md)) ou dans `getNewPattern` (`0x0204e410`) (arg0 = numéro, arg1 = type).
- Toute image créée doit être libérée par la fonction jumelle : la mémoire vidéo est petite et le jeu ne vérifie pas toujours.

## Moteur 3D

Presque tout est dans `ov004`, écrit en C++ : textures (`Texture...`), palettes (`Palette...`), modèles (`ObjModel`, `SpriteModel`), couche matérielle (`GEngine_...`). Une fonction `X_Construct` fabrique l'objet, `X_Destruct` le nettoie, `X_DeleteDtor` le nettoie puis le libère. Le premier argument est toujours l'objet.

**Pour un mod**

- **Modifier l'image 3D sans toucher au jeu** : `nds.on_gx` (commandes) et `nds.on_polygon` (sommets).
- **Déplacer, tourner, agrandir un modèle** : fonctions `ObjModel_Set...` et `SpriteModel_Set...`.
- Les méthodes `Null...` sont des objets vides, utilisés quand une ressource manque : elles ne font rien, c'est normal.

## Animations

Le moteur sépare les **données** (`...Data`, lues dans un fichier par `..._Load`) et les **lecteurs** (`...Player`, qui avancent à chaque image). Les courbes (`FCurve`) donnent une valeur selon l'image : par clés (`Keying`), par enveloppe (`Envelope`) ou sinusoïde (`Sin`, qui rend toujours 0 dans ce jeu).

**Pour un mod**

- **Vitesse d'une animation de sprite** : `SpriteAnim_...` (image courante à +0x3C, numéro d'animation à +0x38).
- **Animation d'une unité** : `changeAnimationObj` (`0x02053878`) côté carte de bataille.
- Pour ralentir ou accélérer toute la bataille, voyez plutôt la vitesse de jeu, réglage du joueur (bits 0-2 à +0x108C du bloc de sauvegarde).

## Effets visuels

Effets de technique (`StockAikyoEffect` (`0x020776a4`) met en file, `GoAikyoEffect` (`0x02077180`) lance), projectiles (`SetOneFlyArmWork` (`0x02085cac`), `Move_FlyArms` (`0x02086960`)), nombres de dégâts (`PutOneDamageHpRecover` (`0x0205987c`)), impacts (`PutOneHITmark` (`0x0205a514`)) et fondus de transparence. Les 200 effets du moteur 3D sont dans la table `020ccb18` d'`ov004` (4 octets : entrée d'archive, blocage du jeu, bouclage).

**Pour un mod**

- **Changer l'effet d'une technique** : accrochez `StockAikyoEffect` (`0x020776a4`) (arg1 = numéro d'effet).
- **Afficher un nombre au-dessus d'une unité** : `PutOneDamageHpRecover` (`0x0205987c`).
- **Couper les effets** : `StopAllAikyoEffect` (`0x02076edc`). Attention, `EffectEndCallBackForAna` (`0x02076cfc`) applique les dégâts à la fin d'un effet : ne le supprimez pas.

## Fondus et couleurs

Fondus d'écran, teinte de tout l'écran et palettes qui bougent.

| Fonction | Arguments |
| --- | --- |
| `FadeOutScreenByCount` (`0x0204f630`) | écrans (1, 2 ou 3 = les deux), nombre d'images |
| `FadeInScreenByCount` (`0x0204f8ac`) | écrans, nombre d'images |
| `SetScreenRGB_AengineOn` (`0x02073f38`) | active la teinte de l'écran 3D |
| `SetScreenRGB_AengineChangeRGB` (`0x02074260`) | couleur 15 bits, durée en images |

**Pour un mod**

- **Nuit, coucher de soleil, brume** : activez la teinte puis changez couleur et intensité (`SetScreenRGB_AengineChangePower` (`0x0207430c`)) ; coupez avec `SetScreenRGB_AengineOff` (`0x02074164`).
- **Accélérer les transitions** : accrochez les fondus `...ByCount` et réduisez le nombre d'images.

## Caméra

La caméra de bataille est dans l'état de bataille (`[0x0204d468]`) :

| Champ | Sens |
| --- | --- |
| +0x1B4, +0x1B8, +0x1BC | point regardé (x, hauteur, z) |
| +0x1C0 à +0x1C8 | destination quand la caméra glisse |
| +0x1D4 à +0x1DA | limites de la carte |
| +0x1E0 | angle autour de la carte (1200 = un tour ; 750 au départ) |
| +0x1E4 | inclinaison (190 au départ) |
| +0x1E8 | distance (1000 au départ) |

`SetCameraPoint` (`0x0206fe74`) en tire la position, `SetCheckMtx` (`0x0206d5e4`) la matrice de vue. Les scripts utilisent `CameraMove` (`0x02095e14`) et `CameraMoveAndWait` (`0x02096064`) (vitesse, mode, cible...). Les scènes animées ont leur propre caméra (`SceneCamera_...`, `ov004`).

**Pour un mod**

```lua
nds.on_frame(function()
	local etat = nds.read32(0x0204d468)
	if etat >= 0x02000000 and etat < 0x02400000 then
		nds.write32(etat + 0x1E8, 1500)  -- caméra plus loin
	end
end)
```

Pour une caméra libre : bloquez-la avec `Routine_CameraFixed` (`0x020985fc`), écrivez angle, inclinaison et distance, puis rendez-la avec `Routine_CameraFree` (`0x02098640`). `SetCameraObject` (`0x02072cd0`) suit une unité.

## Textes et dialogues

`PutMessageStart` (`0x02046b04`) ouvre un message (écran, fichier, numéro), `SyncPutMessageOneChar` (`0x020479c4`) l'affiche lettre par lettre, `FaceSetInMessage` (`0x0204a7c0`) pose un portrait. Dans un script de scénario, `MessagePutAndWait` (`0x020961d4`) fait tout (`arg0` = numéro du texte, -1 = le suivant).

Codes dans les textes (valeur ≥ 0xE0) : `E0` ligne suivante, `E4`-`E7` choix, `E9` insérer un message, `EA` nom, `ED` portrait, `EF` effacer, `F0`/`F1` position de la fenêtre, `F6`-`F9` nombres, `FC` nom du joueur, `FF` fin. Les scènes de `event2.bin` ont leur propre lecteur, proche (`Event_StepMessageText` (`0x020e7d60`)).

**Pour un mod**

- **Remplacer un texte** : accrochez `ReadOneString` (`0x0204a630`) ou `MessageOneSet` (`0x02047028`) et donnez votre propre chaîne.
- **Afficher un dialogue** : `nds.call(0x020962f8, numero)`, depuis le code du jeu (dans une accroche de bataille), pas depuis `on_present`.
- **Lettres manquantes** : `ReadOneFontData` (`0x0204a554`) lit un glyphe, `setOneMojiChr` (`0x02049e10`) le dessine ; les largeurs viennent de `ReadFontheaderAndHaba` (`0x020466cc`).

## Menus et interface

Icônes de bataille, boutons, jauges et écrans de menu. Chaque écran a son préfixe : `Title_` (titre, ov113), `SaveSelect_` (ov114), `Option_` (ov115), `Result_` (ov116), `Memo_` (encyclopédie, ov117), `Story_` (ov118), `Event_` (scènes, ov119), `FreeBattle_` (ov120), `Sally_` (préparation, ov112), `Wireless_` (ov121), `Wifi_` (ov122).

Une icône de bataille porte un numéro (0xFF01 et plus) : `SearchComObjByComno` (`0x0207c6b8`) la retrouve, `getComIcon` (`0x0207ca78`) dit laquelle est sous un point.

**Pour un mod**

- **Cacher l'interface** : `HpBar_Status_IconOFF` (`0x0209a468`), et `HpBar_Status_IconON` (`0x0209a424`) pour la remettre.
- **Ajouter une option de menu** : accrochez la fonction de mise à jour de l'écran (`..._Update...`) et dessinez avec `nds.on_present`.
- Beaucoup d'écrans contiennent des copies presque identiques des mêmes fonctions (barres de défilement, listes) : il faut accrocher celle du bon écran.

## Carte de bataille

La carte fait 40 × 40 cases. `case = (position + 0x50000) >> 14` et, dans l'autre sens, `position = (case << 14) - 0x4E000` (`ObjAZtoAreaAZ` (`0x02056964`), `AreaAZtoObjAZ` (`0x020569c0`)). Le terrain est à +0x2E0 de l'état de bataille (bit 24 = eau, bit 26 = bloqué), le brouillard à +0x540, le numéro de carte à +0x258. La table des cartes est `data_ov003_020a9364`.

**Pour un mod**

```lua
-- carte toujours éclairée
nds.on_frame(function()
	local etat = nds.read32(0x0204d468)
	if etat >= 0x02000000 and etat < 0x02400000 then
		nds.write32(etat + 0x30, bit32.band(nds.read32(etat + 0x30), bit32.bnot(2)))
	end
end)
```

- **Savoir si une case est praticable** : `CheckCanIsTherePos` (`0x020614c8`) (type d'unité, x, y).
- **Hauteur du terrain** : `GetTakasaXZ` (`0x02054390`), `GetHighPlace` (`0x02058350`).
- **Lever le brouillard** : effacez le bit 1 du mot à +0x30 de l'état ; `CheckAreaMapMaskDot` (`0x0207552c`) répond alors toujours « visible ». `checkCanSeeUnitByUser` (`0x02068bfc`) décide si une unité est montrée au joueur.
- **Ajouter un décor** : `AddMap_Objects` (`0x0206a6b4`) ; **en retirer un** : `DeleteMap_ObjectOneByIDandOpt` (`0x0206a080`).

## Unités

Deux niveaux à ne pas confondre :

- la **fiche** (persistante, 0x34 octets, 88 au plus, table en `[0x02038538]+0x24`) : +0 bits 2-10 type, +4 bits 0-3 nation, +0xC à +0xE objets portés, +0x10 PV, +0x12 PV max ;
- l'**unité sur la carte** (0x110 octets, 66 au plus, table `0x020acb90`) : +0 bit 0 active, bits 3-5 sélection, +8 bits 23-26 camp, +0x40/+0x44/+0x48 position, +0x60/+0x61 case, +0xCC ordre, +0xE0 altérations, +0xE8 adresse de la fiche, +0xEC adresse du type.

**Pour un mod**

```lua
-- PV toujours pleins pour le camp 0
nds.on_frame(function()
	local etat = nds.read32(0x0204d468)
	if etat < 0x02000000 or etat >= 0x02400000 then return end
	for i = 0, 65 do
		local u = 0x020acb90 + i * 0x110
		if bit32.band(nds.read32(u), 1) == 1 then
			local fiche = nds.read32(u + 0xE8)
			if fiche >= 0x02000000 and fiche < 0x02400000 and bit32.band(nds.read32(fiche + 4), 15) == 0 then
				nds.write16(fiche + 0x10, nds.read16(fiche + 0x12))
			end
		end
	end
end)
```

Utiles aussi : `GetAooNoFromCharNo` (`0x02068198`) (index d'un personnage), `GetNowUnitKazu` (`0x02066900`) (compter un camp ; la limite est de 25), `SetUnitBaseNo` (`0x0205bed4`) (changer le type), `SetUnitStatus` (`0x02059be4`) (poser une altération), `MakeUnitOne` (`0x020664b4`) (produire, voir [bâtiments](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/buildings-resources.md)).

## Intelligence artificielle des unités

Chaque unité a un numéro de **logique**. `ReadUnitLogic` (`0x02072784`) charge `ov107` (histoire, événements sous 50) ou `ov108` (combats libres et événements 50 et plus). Une logique est une ligne de 5 adresses de fonctions (0x14 octets) dans la table `0x020dbef0` (`ov107`, 90 logiques) ou `0x020d54f0` (`ov108`, 28) :

| Partie du nom | Quand |
| --- | --- |
| `UnitLogic_ThinkNN_...` | décision régulière |
| `UnitLogic_OnHit...` | l'unité est touchée |
| `UnitLogic_OnNear...` | un ennemi est proche |
| `UnitLogic_OnBlocked...` | le chemin est bloqué |
| `UnitLogic_Skill...` | choix de la technique |

`UnitLogicB_` désigne `ov108`. Le camp ennemi (construction, production) suit en plus une fiche de 0x38 octets à `état+0x100[camp]`.

**Pour un mod**

- **Ennemis plus durs** : `GetGameLevelMode` (`0x0209baa4`) rend la difficulté (0 normale, 1 l'autre) ; les fonctions `Skill` décident de la chance d'utiliser la technique spéciale.
- **IA de construction d'un camp** : `SetLogicParaNoForShipIn` (`0x02099320`) choisit son réglage. **Donner un ordre à une unité depuis un scénario** : `ObjSet` (`0x02097c1c`).
- `ov107` et `ov108` occupent les mêmes adresses : avec une accroche, vérifiez que vous visez le bon (voir [Les overlays](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/README.md#adresses-et-overlays)).

## Déplacements et chemins

Un ordre du joueur passe par `objSetDistanceForOrder` (`0x02056cb0`), qui l'envoie aussi à l'autre console en partie à plusieurs, puis `objSetDistance` (`0x02056f14`) calcule le chemin et fait partir l'unité. Le chemin (« kiseki ») vient de `GetKisekiTable` (`0x0205dbf4`) : `OnStartcul2` (`0x0208f2d0`) au sol, `OnStartFly` (`0x020906a4`) en vol, `OnStartcul4onlyWater` sur l'eau.

**Pour un mod**

- **Envoyer une unité quelque part** : `SetDestination` (`0x0206247c`) (unité, x, y en cases) ; avec case occupée gérée : `SetToGoThere` (`0x0208d8b8`).
- **Vérifier avant** : `GetCanMoveDisPos` (`0x020615e8`) rend la case accessible la plus proche.
- Les recherches de chemin coûtent cher : n'en lancez pas pour toutes les unités à chaque image.

## Combat

`ActionWazaByLogic` (`0x02068300`) lance une attaque ; `calcHitRate` (`0x020934ec`) donne la réussite, `calcDamage` (`0x02093530`) les dégâts, `SetDamagePutWithID` les applique, `ObjToDeath` (`0x0205a814`) fait mourir l'unité. Dégâts = (puissance de l'attaque + de l'attaquant) × 75 à 124 %, puis bonus de métier, éléments (table `data_ov003_020a7e00`), altérations ; maximum 999.

**Pour un mod**

`calcDamage(attaquant, cible, attaque, résultat, ...)` : les deux premiers arguments sont des **fiches** d'unité ; le résultat est un mot dont les bits 4 à 17 sont les dégâts et les bits 18 à 25 l'altération.

```lua
nds.hook(0x02093530, function(attaquant, cible, attaque, resultat, original)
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
- **Régénération** : `AutoRecoveryHP` (`0x020620f4`), toutes les 60 images. **Altérations** : `UnitStatusEffect` (`0x0205a0d0`).
- **Bête divine** : `CallGodBeast` (`0x020738a8`).

## Bâtiments, production et ressources

Ressources d'une nation : un mot à +0x210 (bits 0-13 pierres de Gaïa, bits 14-27 graines de tréant). Bâtiments : 9 emplacements de 8 octets à +0x21C. Les nations (0x2D0 octets chacune) commencent à `[0x02038538]+0x28`.

**Pour un mod**

```lua
nds.on_frame(function()
	local base = nds.read32(0x02038538)
	if base < 0x02000000 or base >= 0x02400000 then return end
	local nation = nds.read32(base + 0x28)            -- nation 0 ; +0x2D0 pour la suivante
	if nation < 0x02000000 or nation >= 0x02400000 then return end
	local mot = nds.read32(nation + 0x210)
	nds.write32(nation + 0x210, bit32.bor(bit32.band(mot, 0xF0000000), 999, bit32.lshift(888, 14)))
end)
```

```lua
-- bâtiments gratuits, unités produites plus vite
nds.hook(0x020691c8, function() return 0, 0 end)
nds.hook(0x020692a8, function() return 1, 0 end)
```

| But | Fonction à accrocher |
| --- | --- |
| construire gratuitement | `GetHouseBuildCost` (`0x020691c8`) : rendre 0 |
| construire plus vite | `GetHouseBuildSpeed` (`0x0206922c`) : rendre une petite valeur |
| produire plus vite | `GetCreateUnitSpeed` (`0x020692a8`) (3 en temps normal, 1 avec la compétence) |
| construire ou produire par code | `BuildHouse` (`0x020658dc`), `MakeUnitOne` (`0x020664b4`) (nation, type) |
| limite de 25 unités | `checkMakeUnitKazu` (`0x020df96c`) : rendre 1 (la carte n'a que 66 places en tout) |

## Objets et équipement

Inventaire d'une nation : 256 cases de 16 bits à +0x10 (bits 0-8 numéro, bits 9-15 quantité, 99 au plus). Une unité porte 3 objets, à +0xC, +0xD et +0xE de sa fiche.

**Pour un mod**

```lua
local avant = false
nds.on_frame(function()
	local appui = nds.key_down(0x43)               -- touche F10, une fois la partie chargée
	local nouveau = appui and not avant
	avant = appui                                  -- avant les appels, voir la note
	if nouveau then
		nds.call(0x02099410, 1, 5)           -- donne 5 exemplaires de l'objet 1 au joueur
		nds.log("objet 1 :", (nds.call(0x02099470, 1)))
	end
end)
```

Note : une fonction du jeu appelée depuis `nds.on_frame` peut laisser passer une image, et votre fonction est alors rappelée **pendant** l'appel. Changez donc votre variable (`avant`) avant d'appeler le jeu, sinon le script tourne en rond et il est arrêté.

- **Retirer** : `DeleteItemOne` (`0x020995ac`). **Équiper** : `EquipItem` (`0x02099750`), `PutOnItem` (`0x020997dc`), `PutOffItem` (`0x02099864`).
- **Butin** : `DropItemBySetNoOne` (`0x020940c8`) tire un objet selon ses pourcentages ; `SetDropItemByNO` (`0x0209ab50`) impose un butin.
- **Bonus d'équipement** : `Units_RecalcEquipStats` (`0x0200273c`) les recalcule, à appeler si vous changez les objets à la main.

## Vaisseau

Le vaisseau est à la fois une unité de la carte (ancre, grappin, dégâts) et un écran : `IntoShipInner` (`0x020736a0`) ouvre l'intérieur (`ov109`, fonctions `...InShip`), où l'on place les bâtiments et commande les unités.

**Pour un mod**

- **À l'ouverture de l'intérieur** : `SetUpDataInShip` (`0x020ddd30`) alloue la zone de travail (`data_ov109_020e54c0`).
- **Temps de fabrication** : `CountingTimeInShip` (`0x0208d1cc`) fait avancer les 9 emplacements de chaque vaisseau.
- **Ancre** : `SetShipAnchor` (`0x0205fb78`), `IsThereHookCondition` (`0x0205f078`).
- Le vaisseau d'une nation est l'unité dont le numéro est à +0x2AE de la nation.

## Scénarios et scripts

Le scénario *n* est l'overlay *n* + 5 (`ov005` à `ov106`), lancé par `SetUpSenarioScript` (`0x02094e44`). Sa fonction `ScenarioNN_Main` est une suite d'étapes (`état+0xD4`) ; `EventDurringTitle` (`0x020968dc`) range un autre numéro d'étape.

Vocabulaire des scripts :

| Préfixe | Rôle | Exemples |
| --- | --- | --- |
| `MTG_` | déroulement de la mission | `MTG_StartEvent` (`0x0209e944`), `MTG_EndEvent` (`0x0209eac0`), `MTG_BattleStart` (`0x0209eb04`), `MTG_GameOver` (`0x0209ec14`) |
| `Routine_` | commandes simples | `Routine_SoundEffect` (`0x02098868`), `Routine_CameraFixed` (`0x020985fc`), `Routine_WorldMap2` (`0x02098710`) |
| `SG_`, `TG_` | contrôles pendant le combat | `SG_judgeAdvantage` (`0x0209e39c`) |
| `WaitSync...` | attendre | `WaitSyncCounter` (`0x02095aa4`), `WaitSyncMessageEnd` (`0x02096134`) |
| `ObjSet...` | créer et commander des unités | `ObjSet_allclear` (`0x02095d90`) |

Les scènes de dialogue plein écran (`Event_CmdXX_...`, `ov119`) et la carte du monde (`WorldMap_OpXX_...`, `ov111`) sont de petits langages : le nombre dans le nom est le numéro de la commande dans `event/event2.bin` et `event/event1.bin`.

Scénarios particuliers : 0 = écran de sortie avec tous les héros, 41-49 combats d'essai des développeurs, 50-80 cartes libres, 100 et 101 parties à plusieurs. Vides : 28, 29, 33, 35-39, 93-98.

**Pour un mod**

```lua
nds.hook(0x02094e44, function(numero, r1, r2, r3, original)
	if numero == 1 then numero = 3 end  -- le jeu lance la mission 3 au lieu de la 1
	return original(numero, r1, r2, r3)
end)
```

Pour changer une mission, accrochez son `ScenarioNN_Main` ou modifiez son C puis reconstruisez la ROM. Tous les scénarios partagent la même adresse de départ (`0x020cb260`) : lisez [Les overlays](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/README.md#adresses-et-overlays).

## Carte du monde

Écran `ov111` : `WorldMap_Run` (`0x020dc600`) est l'entrée. Il lit `event/event1.bin`, un petit langage de 0x52 commandes et 8 fils ; chaque commande est une fonction `WorldMap_OpXX_...` (table `0x020e7148`). La plupart sont rangées selon leur effet : [caméra](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/camera.md), [scénario](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/scenario.md), [déplacements](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/movement.md), [effets](../../../../H/heroes-of-mana/docs/fonctions/../../../../H/heroes-of-mana/docs/fonctions/effects.md).

**Pour un mod**

- Un script demande la carte du monde avec `Routine_WorldMap2` (`0x02098710`).
- Le jeu contient encore un éditeur de caméra des développeurs dans cet overlay.

## Partie à plusieurs sans fil

Une console est « parent », les autres « enfants ». Le salon est `ov121` (`Wireless_...`), la partie elle-même est dans `ov003` : les ordres (déplacement, attaque, construction) sont envoyés à l'autre console au lieu d'être appliqués tout de suite. Les scénarios 100 (parent) et 101 (enfant) en sont le script.

**Pour un mod**

- Un mod qui change les règles (dégâts, coûts, hasard) doit être installé **des deux côtés**, sinon les parties se désynchronisent.
- Passez toujours par les fonctions d'**ordre** (`objSetDistanceForOrder` (`0x02056cb0`)) plutôt que par celles qui agissent directement.

## Wi-Fi et jeu en ligne

`ov122` tient les écrans en ligne du jeu, `ov123` tout le réseau. Du bas vers le haut :

| Préfixe | Couche |
| --- | --- |
| `WCM_`, `WCMi_`, `Wcm...` | connexion au point d'accès |
| `CPS_`, `CPSi_`, `SOC_`, `SOCL_` | TCP/IP, DHCP, DNS, SSL, sockets |
| `gt2...`, `gti2...`, `qr2_...`, `SB...`, `gp...`, `NN...` | GameSpy : transport, annonce, recherche de parties, profils, traversée de NAT |
| `DWC_`, `DWCi_` | Nintendo Wi-Fi Connection |
| `WifiSetup...` | utilitaire de réglage et client en ligne du jeu (offres, scores, profil) |

**Pour un mod**

- **Serveur privé** : `DWC_SetAuthServer` (`0x020959b4`) choisit entre trois serveurs de connexion (0 test, 1 développement, 2 production), dont les adresses sont dans l'overlay ; les autres adresses sont des textes d'`ov123` (`%s.master.gs.nintendowifi.net` en `020db7e4`, `%s.ms%d.gs.nintendowifi.net`). Le serveur du jeu était `wf001.wifi.square-enix.com`, avec son certificat en `020ccb7c`. Les serveurs officiels sont fermés ; rien de tout cela n'a été essayé en ligne.
- Les fonctions de chiffrement et de paquets sont à laisser telles quelles : accrochez plutôt les fonctions `DWC_...`.

## Bibliothèque C et C++

La bibliothèque standard de Metrowerks (`printf`, `strlen`, `qsort`, calcul flottant logiciel `_dadd`, `_fmul`...) et le soutien du C++ (exceptions, `new`, `delete`, conteneurs). Elle n'a rien de propre au jeu.

**Pour un mod**

Rien à accrocher. Utiles à connaître quand on lit le code : `MSL_OperatorDelete` (`0x02031a80`) libère un objet, `_ZN...` est le nom codé d'une méthode C++, `_dadd`/`_dmul`/`_ddiv` sont des opérations sur des `double`.

## SDK Nintendo : système, matériel, 3D

NitroSDK et NitroSystem, communs à la plupart des jeux DS. Le préfixe donne le module : `OS_` système et fils, `MI_` copies et DMA, `FS_` fichiers, `CARD_` cartouche et sauvegarde, `GX_`/`GXS_`/`G2_`/`G3_` écrans et 3D, `MTX_`/`VEC_`/`FX_` calcul, `TP_` stylet, `PM_` alimentation, `RTC_` horloge, `WM_`/`MB_` sans fil, `CTRDG_` port GBA, `PXI_` dialogue avec l'autre processeur. Un `i` après le préfixe (`OSi_`, `FSi_`) marque une fonction interne.

**Pour un mod**

- **Tout ce qui est lu de la cartouche** : `FS_ReadFile`, mais `nds.on_rom_read` est plus simple.
- **Fonctions appelées des milliers de fois par image** (`MI_CpuCopy8`, `OS_DisableInterrupts`...) : ne les accrochez pas avec un script, le jeu ralentirait.
- Ces noms sont ceux d'autres décompilations de jeux DS et de la documentation publique : une recherche sur le web donne souvent leur mode d'emploi.
