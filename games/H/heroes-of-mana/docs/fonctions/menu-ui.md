# Menus et interface

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Icônes de bataille, boutons, jauges et écrans de menu. Chaque écran a son préfixe : `Title_` (titre, ov113), `SaveSelect_` (ov114), `Option_` (ov115), `Result_` (ov116), `Memo_` (encyclopédie, ov117), `Story_` (ov118), `Event_` (scènes, ov119), `FreeBattle_` (ov120), `Sally_` (préparation, ov112), `Wireless_` (ov121), `Wifi_` (ov122).

Une icône de bataille porte un numéro (0xFF01 et plus) : `SearchComObjByComno` (`0x020807f4`) la retrouve, `getComIcon` (`0x02080bb4`) dit laquelle est sous un point.

### Pour un mod

- **Cacher l'interface** : `HpBar_Status_IconOFF` (`0x0209e4f0`), et `HpBar_Status_IconON` (`0x0209e4ac`) pour la remettre.
- **Ajouter une option de menu** : accrochez la fonction de mise à jour de l'écran (`..._Update...`) et dessinez avec `nds.on_present`.
- Beaucoup d'écrans contiennent des copies presque identiques des mêmes fonctions (barres de défilement, listes) : il faut accrocher celle du bon écran.

## Toutes les fonctions

468 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov109](#ov109), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### ov000

Jeu, toujours chargé, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void CallMenuRoutine(void)` | `0x020442ec` | Lance le menu principal : charge l'overlay, exécute InShipRoutine, réapplique la configuration système ; rappelle un second overlay si le résultat vaut 1. | sûr, original |
| `void SetWinBGscrolOut(void)` | `0x0204a058` | Déclenche le défilement de sortie de la fenêtre (drapeau 0x40 à texte+0x338). | probable, original |
| `s32 CheckMoveWinBGscrol(void)` | `0x0204a0c4` | Lance la sortie de la fenêtre si besoin ; renvoie 1 quand le défilement est terminé, sinon 0. | probable, original |
| `s32 DoingScrolWindow(void)` | `0x0204a124` | Renvoie 1 si une fenêtre est en train de défiler, sinon 0. | sûr, original |
| `void winBGscrolControl(void)` | `0x0204a170` | Anime à chaque image le défilement vertical des fenêtres (registre BG1VOFS des deux écrans), entre 0 et -0x40. | sûr, original |

### ov003

Bataille, 145 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void changeHpUpDown(Unit *unit)` | `0x0205db6c` | Rafraîchit l'affichage des PV et icônes d'une unité (écran du bas, portrait cyan) après un changement. | sûr, original |
| `void InitNowSelectUnitInAreaMap(void)` | `0x02063e78` | Réinitialise l'icône de minimap de chaque unité à l'image de base et arrête son clignotement. | probable, original |
| `void releaseUnitIconWorkOne(Unit *unit)` | `0x02063f00` | Supprime l'icône de minimap d'une unité (pointeur en 0x7C). | sûr, original |
| `void SelectUnitInAreaMap(void)` | `0x02063f60` | Met à jour les icônes de minimap des unités sélectionnées (image et palette selon leur état). | sûr, original |
| `s32 GetAreaMapIcon(IconUnit *unit)` | `0x020640bc` | Renvoie le numéro d'icône de minimap d'une unité selon camp, type, PV et état (tables sAreaMapIconTable). | sûr, original |
| `void SetUnitIconByAreaMap(Unit *unit)` | `0x0206431c` | Crée l'icône de minimap d'une unité et dessine sa zone de vision ou de masquage (brouillard). | sûr, original |
| `void ChangeUnitIconOnBengine(IconUnit *unit)` | `0x0206442c` | Met à jour l'icône de minimap d'une unité (moteur B) si son apparence a changé. | sûr, original |
| `void SetPartysIconInAreaMap(void)` | `0x02064528` | Recrée les icônes de minimap de toutes les unités et le brouillard, puis supprime l'icône de drapeau. | sûr, original |
| `void PutOneAreaIcon(IconUnit *unit)` | `0x0206464c` | Crée l'icône de minimap d'une unité (objet 0xFFB2) à la position convertie de sa position monde. | sûr, original |
| `void MovePartysIconInAreaMapByMapXY(void)` | `0x02064800` | Déplace toutes les icônes de minimap selon la position actuelle des unités. | sûr, original |
| `void OneMovePartysIconInAreaMapByMapXY(Unit *unit)` | `0x020648a8` | Déplace l'icône de minimap d'une unité et met à jour le brouillard de guerre. | sûr, original |
| `void ChangeXYtoAreaMapScreenXY2(s32 *x, s32 *y)` | `0x020649d0` | Convertit une position monde en pixels de la minimap (192 px pour 0xA0000, centre 128, 96). | sûr, original |
| `void AreaMapScreenXYtoAreaXY(s32 *x, s32 *y)` | `0x02064a44` | Convertit des pixels de minimap (stylet) en numéro de case (40 cases sur 192 px). | sûr, original |
| `void SetHataXYfor3D(void)` | `0x02064ac0` | Place le curseur drapeau (« hata », 0x260) à la projection écran de sa position 3D. | sûr, original |
| `void ChangeSelObjIcon(void)` | `0x0206523c` | Met à jour le cadre de sélection des icônes des unités (bit 7 en 0x3E selon le mode 1). | probable, original |
| `Ov003Unit *GetNikoCyanIconNo(s32 idx, s32 *out)` | `0x02065a3c` | Renvoie l'unité et dans arg1 le numéro d'icône de portrait selon ses PV (81, 51, 21 %) et son type. | sûr, original |
| `int IsThereSomeChoice(void)` | `0x0206d6c8` | Renvoie 1 si au moins deux unités vivantes sont sélectionnées. | sûr, original |
| `s32 DoSameRaceChoice(void)` | `0x0206d764` | Renvoie le nombre d'unités sélectionnées si elles sont toutes de même catégorie, sinon 0. | sûr, original |
| `Unit *SelectOneRace(s32 race)` | `0x0206d9f0` | Sélectionne les unités du joueur de catégorie arg0 et renvoie celle de plus petit numéro de type. | probable, original |
| `s32 CanPutMagicIcon(Unit *unit)` | `0x0206dfb8` | Retourne 1 si l'icône de magie peut être affichée pour l'unité arg0 : type 5, points (+0x16) non nuls, pas de délai (+0x18), sort non bloqué, état différent de 15/16. | sûr, original |
| `StaticSprite *SetKazuByObj(s32 value, s32 x, s32 y, s32 font, u32 flags, s32 priority, s32 screen, s32 lifeTime)` | `0x0206f1f4` | Affiche le nombre arg0 en sprites à (arg1,arg2), police arg3, arg4 bits 0-3 = grands chiffres, écran arg6, durée arg7 ; retourne le sprite. | sûr, original |
| `void InitOfAreaMap(void)` | `0x02075b00` | Initialise les tuiles et la table d'écran de la mini-carte en VRAM (0x6204000) et efface le masque des ennemis. | sûr, original |
| `void SetTouchPosThere(void)` | `0x02076f84` | Affiche et déplace l'icône (0x26) sous le stylet quand on touche l'écran, avec un son ; la supprime au relâchement. | sûr, original |
| `void deleteTouchPosIcon(void)` | `0x020770b8` | Supprime l'icône affichée sous le stylet (+0x790), si elle existe. | sûr, original |
| `void PutTargetOnCameraObj(void)` | `0x02077108` | Affiche l'icône de cible (0x25) sur l'objet suivi par la caméra, ou la supprime s'il n'y en a plus. | sûr, original |
| `u32 VsParaUpDown(u32 button)` | `0x0207a944` | Modifie les réglages de partie multijoueur selon le bouton arg0 : carte, options cycliques, bascules (020b532c). | sûr, original |
| `void deleteComObj(s32 *a)` | `0x0208012c` | Supprime toute la liste d'icônes 2D dont la tête est à l'adresse arg0 et la met à zéro. | sûr, original |
| `void deleteComObjOne(Icon **list)` | `0x0208016c` | Détruit récursivement les icônes d'une liste (suivant à +0x7C). | sûr, original |
| `IconSprite *SetStatusIcon(s32 comNo, s32 animNo, s32 x, s32 y, s32 paletteNo, s32 priority, s32 behavior, s32 list, s32 objData, s32 screen)` | `0x020801c8` | Crée une icône 2D (0x80 octets) : numéro, animation, x, y, palette, priorité, comportement, liste, données AOB2, écran. | sûr, original |
| `void AddIconPutSt(void **a, void **b)` | `0x02080328` | Insère l'icône arg0 en tête de la liste arg1 (suivant à +0x7C). | sûr, original |
| `void AddObjForCom(ComObj *obj, s16 baseX, u16 flags, void *animeData, s32 unk2A, u16 engine)` | `0x02080360` | Initialise l'animation d'une icône : palette, numéro d'animation, priorité, écran et données AOB2. | sûr, original |
| `void deleteComObjByComnoOther(s32 comNo)` | `0x0208061c` | Supprime les icônes dont le numéro diffère de celui donné, selon un drapeau. | sûr, original |
| `void deleteComObjOneByComnoOther(Icon **list, int comNo, int flag)` | `0x02080640` | Parcourt la liste et détruit les icônes de numéro différent de arg1 dont le bit 4 de +0xC vaut arg2. | sûr, original |
| `void deleteComObjByComno(s32 comNo)` | `0x020806c4` | Supprime toutes les icônes d'une liste portant le numéro donné. | sûr, original |
| `void deleteComObjOneByComno(Icon **list, int comNo)` | `0x020806e8` | Parcourt la liste arg0 et détruit toutes les icônes de numéro arg1 (+0x70). | sûr, original |
| `void deleteComObjByComnoRect(s32 comNo)` | `0x02080758` | Supprime les icônes dont le numéro est dans un intervalle. | sûr, original |
| `void deleteComObjOneByComnoRect(Icon **list, s32 firstNo, s32 lastNo)` | `0x0208077c` | Détruit les icônes de la liste arg0 dont le numéro est entre arg1 et arg2 inclus. | sûr, original |
| `void SearchComObjByComno(s32 comNo)` | `0x020807f4` | Cherche dans une liste l'icône de numéro donné et la retourne. | sûr, original |
| `ComIcon *SearchComObjOneByComno(ComIcon **head, u32 comNo)` | `0x02080818` | Retourne la première icône de la liste arg0 dont le numéro (+0x70) vaut arg1, sinon 0. | sûr, original |
| `void DeleteOneObj(IconObj **link)` | `0x0208086c` | Détache et détruit une icône : libère VRAM, palette (sauf si partagée) et remet à zéro le pointeur lié. | sûr, original |
| `void ChangeComObjByFunc(s32 iconList)` | `0x020808f0` | Applique une fonction à toutes les icônes d'une liste. | sûr, original |
| `void ChangeComObjOneByFunc(u8 **pp, void (*fn)(void *))` | `0x02080914` | Appelle arg1 sur chaque icône de la liste arg0 dont le bit 25 de +0xC est nul. | sûr, original |
| `void ChangeComObjByFuncAndNo(s32 iconList)` | `0x02080984` | Applique une fonction aux icônes d'un numéro donné. | sûr, original |
| `void ChangeComObjOneByFuncAndNo(ComObj **link, s32 comNo, void (*func)(ComObj *))` | `0x020809a8` | Appelle arg2 sur les icônes de numéro arg1 dont le bit 25 de +0xC est nul. | sûr, original |
| `void deleteComObjByPutflag(s32 iconList)` | `0x02080a28` | Supprime les icônes d'une liste qui ne sont pas marquées permanentes. | sûr, original |
| `void deleteComObjOneByPutflag(Icon **list)` | `0x02080a4c` | Détruit les icônes de la liste arg0 dont le bit 0 de +0xC est nul. | sûr, original |
| `void deleteComObjBySt(s32 icon)` | `0x02080abc` | Supprime d'une liste l'icône désignée par son pointeur. | sûr, original |
| `s32 deleteComObjOneBySt(void **list, void *target)` | `0x02080ae0` | Cherche l'icône arg1 dans la liste arg0 et la détruit ; retourne 1 si trouvée. | sûr, original |
| `ComIcon *IsThereIconByComno(ComIcon *icon, u16 comNo)` | `0x02080b64` | Retourne la première icône de la liste arg0 de numéro arg1, sinon 0. | sûr, original |
| `void ComIcomPut(IconNode **link, s32 minX, s32 maxX, s32 offsetY)` | `0x02080dbc` | Met à jour et dessine les icônes d'une liste : glissement, rebond, clignotement, durée limitée, brouillard, sprites AOB2. | sûr, original |
| `void ComIcomMoveOnly(IconNode **link, s32 minX, s32 maxX)` | `0x02081798` | Comme ComIcomPut mais ne fait qu'avancer l'état des icônes, sans les dessiner (console refermée probablement). | sûr, original |
| `s32 MomentTouchPanelActionByGameOver(void)` | `0x02081f0c` | Surligne celui des trois boutons de fin de partie (0xFFA6 à 0xFFA8) touché et mémorise le choix (+0x18). | sûr, original |
| `s32 LeaveTouchPanelActionByGameOver(void)` | `0x02082298` | Retourne 1 au relâchement si un bouton de fin de partie est choisi. | sûr, original |
| `void PutIconInit(s32 screen, s32 flag)` | `0x020844e4` | Charge sur l'écran arg0 les caractères communs des icônes et, si arg1 = 0, affiche boussole, changement d'écran et jauge de guerre. | sûr, original |
| `void setHataPat3D(s32 idx, s32 x, s32 z, ...)` | `0x02084658` | Choisit l'animation du drapeau de destination selon la cible sous la case : déplacement, attaque, avantage ou désavantage, grappin. | sûr, original |
| `void ChgIconsAnime_Aengine(ComIcon *icon, u16 animNo)` | `0x0208488c` | Change l'animation de l'icône arg0 pour le numéro arg1 et la redémarre si différente. | sûr, original |
| `void PutCompasIcon(s32 n)` | `0x020849e0` | Affiche l'icône de boussole (0xFFB5) en (0x10,0x10) selon l'orientation de la caméra. | sûr, original |
| `void ChangeCompasIcon(s32 direction)` | `0x02084af0` | Recrée l'icône de boussole après un changement d'orientation. | sûr, original |
| `void deleteCompasIcon(void)` | `0x02084b1c` | Supprime l'icône de boussole (0xFFB5) de la liste d'icônes +0x78C. | sûr, original |
| `void deleteUPDOWNIcon(void)` | `0x02084b5c` | Supprime l'icône d'échange des écrans (0xFFA3) de la liste +0x78C. | sûr, original |
| `void PutChangeUpDownIcon(s32 n)` | `0x02084b9c` | Affiche l'icône d'échange des écrans haut et bas (0xFFA3) en (0xF0,0x10) sur l'écran arg0. | sûr, original |
| `void redrawUnitConditionHpKazu(int a)` | `0x02084c4c` | Redessine au même endroit le nombre de points de vie arg0 de l'unité affichée. | sûr, original |
| `void SetUnitConditionHpKazu(void *obj)` | `0x02084cc0` | Affiche le nombre de points de vie arg0 dans la fiche d'unité (sprite mémorisé à +0x1EC). | sûr, original |
| `void MakeIconSetScreenOnVBlank(void)` | `0x02084f60` | Traite la demande de reconstruction de l'interface (+0x14 bits 15-19) : échange des écrans, liste d'unités, fiche. | sûr, original |
| `void SetNow3Dhata(s32 unitNo)` | `0x02085258` | Place le drapeau de destination 3D et 2D de l'unité arg0 (+0x60 ou destination +0x66) et mémorise sa position. | sûr, original |
| `void DelCheckWindowByGunUnit(u32 id)` | `0x02085454` | Si la fenêtre de confirmation en cours concerne l'unité arg0, la marque à fermer. | probable, original |
| `IconSprite *SetUpUnitSymbol(s32 comNo, s32 x, s32 y, u32 screen, s32 unitId, s32 grayed, s32 color)` | `0x02085524` | Affiche le symbole (portrait) de l'unité de numéro arg4 depuis les fichiers (4,6,1), grisé si arg5, et retourne l'icône. | sûr, original |
| `void PutTouchWaitIcon(s32 screen, s32 x, s32 y)` | `0x02085d90` | Affiche l'icône d'attente du stylet (0xFFBC) en (arg1,arg2), en bataille ou à l'intérieur du vaisseau. | sûr, original |
| `void deleteTouchWaitIcon(void)` | `0x02085e54` | Supprime l'icône d'attente du stylet (0xFFBC), en bataille ou dans le vaisseau. | sûr, original |
| `void PutSelectCancelBtn(void)` | `0x02085eac` | Affiche le bouton d'annulation de sélection (0xFFBB) en bas à gauche. | sûr, original |
| `void deleteSelectCancelBtn(void)` | `0x02085f3c` | Supprime le bouton d'annulation de sélection (0xFFBB) de la liste +0x78C. | sûr, original |
| `void PutGetRECTIcon(s32 idx, s32 x, s32 y)` | `0x0208624c` | Affiche le bouton de sélection par rectangle (0xFFB4) en (arg1,arg2) sur l'écran arg0. | sûr, original |
| `void deleteGetRECTIcon(void)` | `0x020862e8` | Supprime le bouton de sélection par rectangle (0xFFB4). | sûr, original |
| `void changePosByPos(ComIcon *icon)` | `0x02086328` | Comportement d'icône : place le repère de caméra sur la mini-carte et l'oriente selon le lacet. | sûr, original |
| `void PutSituationGageIcon(s32 screen, s32 x, s32 y)` | `0x02086404` | Affiche la jauge de situation de guerre, les icônes des camps et le repère de caméra sur la mini-carte. | sûr, original |
| `void deleteSituationGageIcon(void)` | `0x0208669c` | Supprime la jauge de situation de guerre (0xFFA1). | sûr, original |
| `void deleteHataIcon(void)` | `0x020866dc` | Supprime le drapeau de destination (0xFFA2) et annule le mode de pose. | sûr, original |
| `void PutHataIconFor3D(s32 x, s32 y)` | `0x02086748` | Affiche le drapeau de destination (0xFFA2) au point écran (arg0,arg1). | sûr, original |
| `void newHPbarMake(u16 *hp, u16 *prev, HpBarBuf *bar)` | `0x02086830` | Redessine la barre de PV du vaisseau quand les PV changent : arg0 = PV actuels et maximum, 32 pixels. | sûr, original |
| `void SituationbarMake(u8 *percent, u8 *shown, u8 *gfx)` | `0x020869f8` | Redessine la jauge de guerre (160 pixels) quand le pourcentage arg0 change. | sûr, original |
| `void PutF_AllUnit(s32 unused)` | `0x02086b18` | Construit l'écran de liste des unités : portraits ou races, ressources, vaisseau et boutons. | sûr, original |
| `void SetUpNikoChanIcon(void)` | `0x02086d24` | Charge palette et animations des petites icônes d'unités (« niko »). | sûr, original |
| `void PutNikoCyanIcon(void)` | `0x02086f18` | Affiche les petites icônes des unités vivantes du camp courant (0xFFB1), type 5 en premier, sur deux rangées. | sûr, original |
| `void DeleteUnitStatusParam(void)` | `0x02087290` | Supprime les nombres de la fiche d'unité (+0x1EC, +0x1F0). | sûr, original |
| `void PutK_UNITstatus(s32 screen)` | `0x02087494` | Affiche la fiche de l'unité sélectionnée : nom, portrait, PV, valeur, race, états, boutons magie et vaisseau. | sûr, original |
| `s32 IsThereMagicIcom(void)` | `0x02087b6c` | Retourne 1 si le bouton de magie (0xFFB6) est affiché. | sûr, original |
| `void DeleteMagicIcom(void)` | `0x02087bb4` | Supprime le bouton de magie (0xFFB6) de la liste d'icônes +0x78C. | sûr, original |
| `void MagicIcomPut(void)` | `0x02087bf4` | Affiche le bouton de magie (0xFFB6) en (0xD4,0x64). | sûr, original |
| `s32 IsThereInShipIcom(void)` | `0x02087ca8` | Retourne 1 si le bouton d'entrée dans le vaisseau (0xFFB7) est affiché. | sûr, original |
| `void DeleteInShipIcom(void)` | `0x02087cf0` | Supprime le bouton d'entrée dans le vaisseau (0xFFB7). | sûr, original |
| `void InShipIcomPut(void)` | `0x02087d30` | Affiche le bouton d'entrée dans le vaisseau (0xFFB7) en (0xD4,0x64). | sûr, original |
| `void PutYesNoIcon(s32 screen, s32 yesX, s32 yesY, s32 noX, s32 noY)` | `0x02087f14` | Crée les boutons oui (0xFFA9) et non (0xFFAA) aux positions (arg1,arg2) et (arg3,arg4). | sûr, original |
| `void DeleteYesNoIcon(void)` | `0x02088098` | Supprime les boutons oui (0xFFA9) et non (0xFFAA) de la fenêtre. | sûr, original |
| `void ChgYesNoButton(s32 mode, s32 pressed)` | `0x020880f4` | Change l'apparence des boutons oui/non : arg0 = 0 les deux, 1 oui, 2 non ; arg1 = enfoncé. | sûr, original |
| `void ChgIconButton(s32 comNo, s32 animNo)` | `0x02088204` | Change l'animation de l'icône de numéro arg0 (arg1, 0 = animation d'origine). | sûr, original |
| `s32 CloseNowInputScMode(void)` | `0x0208837c` | Ferme la fiche ou la liste d'unités en cours et supprime toutes ses icônes et ressources. | sûr, original |
| `void ChangeNikoOrRace(void)` | `0x02088518` | Bascule l'affichage des unités entre portraits individuels et icônes de race. | sûr, original |
| `void PutUnitRaceIcon(void)` | `0x020895c0` | Affiche une icône (0xFFA4) par race présente parmi les unités vivantes du camp courant. | sûr, original |
| `void DeleteUnitRaceIcon(void)` | `0x02089840` | Supprime toutes les icônes de race (0xFFA4) de la liste +0x78C. | sûr, original |
| `void ChgRaceIconOff(void)` | `0x02089880` | Remet toutes les icônes de race à l'état non sélectionné. | sûr, original |
| `void ChgRaceIconOffOne(unsigned char *a)` | `0x020898c8` | Remet une icône de race à l'état non sélectionné. | sûr, original |
| `void DeleteTimerOnScreen(void)` | `0x02089908` | Supprime le nombre du chronomètre affiché à l'écran (+0x1FC), s'il existe. | sûr, original |
| `void PutTimerOnScreen(void)` | `0x02089954` | Affiche le temps restant (limite +0xE0 moins temps écoulé) en (0xD0,0x10) si le chronomètre est actif. | sûr, original |
| `void PaintScreenOutRect(void)` | `0x0208eaec` | Remplit l'extérieur du tracé de sélection, affiche l'effet 30 images puis sélectionne les unités entourées. | sûr, original |
| `void PutEventTitle(s32 eventNo, s32 step)` | `0x0209a590` | Charge les images du titre d'événement arg0 (étape arg1) depuis l'archive sur les deux écrans. | sûr, original |
| `void SelectCarisumaChar(void)` | `0x0209df24` | Commande de script : ouvre la sélection des héros (code 3 en +0xd0). | sûr, original |
| `void cameraTargetIconON(void)` | `0x0209e004` | Réaffiche l'icône de cible de la caméra (efface le bit 0x400 de +0xd0). | sûr, original |
| `void cameraTargetIconOFF(void)` | `0x0209e048` | Masque l'icône de cible de la caméra et supprime son objet graphique. | sûr, original |
| `ComIcon *PutTutorialIcon(s32 x, s32 y)` | `0x0209e1bc` | Affiche l'icône de tutoriel à (arg0, arg1), dans la vue navire ou sur le champ de bataille. | sûr, original |
| `void DeleteTutorialIcon(void)` | `0x0209e2dc` | Supprime l'icône de tutoriel affichée, dans la vue navire ou sur le champ de bataille. | sûr, original |
| `void HpBar_Status_IconON(void)` | `0x0209e4ac` | Réaffiche les barres de PV et icônes d'état (efface le bit 0x800 de +0xd0). | sûr, original |
| `void HpBar_Status_IconOFF(void)` | `0x0209e4f0` | Masque les barres de PV et icônes d'état (bit 0x800 de +0xd0). | sûr, original |
| `void PutBtlResult(s32 unused)` | `0x0209e6d8` | Affiche le bilan de fin de mission (code 4) après remise à l'état normal des unités. | sûr, original |
| `void PutBtlResultForFree(s32 unused)` | `0x0209e788` | Affiche le bilan d'un combat libre (code 0xD). | sûr, original |
| `void PutBtlResultForFreeWithoutSave(s32 unused)` | `0x0209e838` | Affiche le bilan d'un combat libre sans sauvegarde (code 0xE). | sûr, original |
| `void PutOnOffTimer(s32 isOn)` | `0x0209eb20` | Affiche ou masque le chronomètre à l'écran selon arg0 (bit 21 de +0xd8). | probable, original |
| `void Put__MISSION_START(void)` | `0x0209ec40` | Affiche la bannière de début de mission (type 0). | sûr, original |
| `void Put__MISSION_COMPLETE(void)` | `0x0209ec68` | Affiche la bannière de mission accomplie (type 2). | sûr, original |
| `void Put__MISSION_WIN(void)` | `0x0209ec90` | Compte une victoire (max 99) dans les statistiques et affiche la bannière de victoire (type 5). | sûr, original |
| `void Put__MISSION_LOSE(void)` | `0x0209edac` | Compte une défaite (max 99) et affiche la bannière de défaite (type 6). | sûr, original |
| `void Put__MISSION_DRAW(void)` | `0x0209eec8` | Compte un match nul (max 99) et affiche la bannière d'égalité (type 7). | sûr, original |
| `void Put__MISSION_TIMEUP(void)` | `0x0209ef88` | Affiche la bannière de temps écoulé (type 8). | sûr, original |
| `void delete__MISSION_START(s32 unused, s32 unused2)` | `0x0209efb0` | Fait sortir la bannière de mission, attend la fin de l'animation puis la supprime. | sûr, original |
| `void delete__MISSION_COMPLETE(s32 unused)` | `0x0209f048` | Supprime la bannière de mission accomplie, avec son animation de sortie. | sûr, original |
| `void delete__MISSION_WINLOSEDRAW(s32 unused)` | `0x0209f06c` | Supprime la bannière de victoire, défaite ou égalité. | sûr, original |
| `void Put__MISSION_GAMEOVER(s32 unused)` | `0x0209f090` | Affiche l'écran de fin de partie (Game Over). | sûr, original |
| `void delete__MISSION_GAMEOVER(s32 unused)` | `0x0209f0b4` | Supprime l'écran Game Over puis attend une image. | sûr, original |
| `void WaitSyncSelectForGameOver(s32 unused)` | `0x0209f0e0` | Attend que le joueur ait choisi une option sur l'écran Game Over. | sûr, original |
| `s32 GetNumberChoicePos(void)` | `0x0209f26c` | Renvoie le choix fait sur l'écran (bits 18-19 de +0x18 : 1 à 3). | sûr, original |
| `void PutHaibokuJouken(s32 missionNo)` | `0x0209f3e4` | Affiche à l'écran le panneau de la condition de défaite de la mission. | sûr, original |
| `void PutSyouriJouken(s32 missionNo)` | `0x0209f408` | Affiche à l'écran le panneau de la condition de victoire de la mission. | sûr, original |
| `void Put_Any_SyouriHaibokuJouken(int kind, int textNo0, int textNo1, int textNo2, int textNo3)` | `0x0209f42c` | Affiche un panneau de conditions personnalisé (arg0 = type, arg1 à arg4 = numéros de texte). | sûr, original |
| `void delete_SyouriHaibokuJouken(s32 unused)` | `0x0209f4a4` | Ferme le panneau des conditions de victoire ou de défaite. | sûr, original |
| `void PutOnePlanePicUP_LCD(s32 pictureNo)` | `0x0209fae4` | Affiche l'image plein écran arg0 sur l'écran du haut. | probable, original |
| `s32 Routine_GetPosNoInShisetuIconList(void *shisetu)` | `0x0209ff0c` | Renvoie la position du bâtiment arg0 dans la liste d'icônes de la vue navire, -1 hors navire. | sûr, original |
| `EncyclopediaEntry *Search_UNIT_INFO(u32 id)` | `0x020a030c` | Cherche l'entrée d'encyclopédie du personnage arg0 parmi 240 (sauvegarde +0xac8). | sûr, original |
| `EncyclopediaEntry *GetBlank_UNIT_INFO(void)` | `0x020a0388` | Renvoie une entrée libre de l'encyclopédie des personnages, sinon 0. | sûr, original |
| `void MemoPersonFlag(int id, int level)` | `0x020a03f4` | Ajoute le personnage arg0 à l'encyclopédie et règle son niveau de fiche à arg1. | sûr, original |
| `void MemoPersonChange(int a, int b)` | `0x020a0498` | Remplace dans l'encyclopédie la fiche arg0 par arg1 en conservant sa place. | sûr, original |
| `void MemoStoryFlag(u32 idx, s32 set)` | `0x020a0534` | Marque le chapitre arg0 de l'encyclopédie comme ajouté (arg1 = 0) ou déjà lu. | sûr, original |
| `KeywordInfo *Search_KEYWORD_INFO(s32 key)` | `0x020a0610` | Cherche le mot-clé arg0 de l'encyclopédie parmi 100 entrées (sauvegarde +0xa00). | sûr, original |
| `KeywordInfo *GetBlank_KEYWORD_INFO(void)` | `0x020a0688` | Renvoie une entrée libre de mot-clé de l'encyclopédie, sinon 0. | sûr, original |
| `void MemoKeywordFlag(int id, int level)` | `0x020a06f0` | Ajoute le mot-clé arg0 à l'encyclopédie et règle son niveau à arg1. | sûr, original |
| `void MemoKeywordChange(int a, int b)` | `0x020a078c` | Remplace le mot-clé arg0 par arg1 dans l'encyclopédie en conservant sa place. | sûr, original |
| `void SystemHelpMessageMaxSet(s32 messageCount)` | `0x020a0828` | Fixe à arg0 le nombre de messages d'aide disponibles (sauvegarde +0x108c). | probable, original |

### ov109

Intérieur du vaisseau, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ResetIconBright(s32 n)` | `0x020e89cc` | Remet l'icône arg0 du vaisseau à son animation normale. | sûr, original |
| `s32 LeaveTouchPanelActionInShip(void)` | `0x020e8a24` | Au relâchement : valide l'action (construire, produire, ressusciter, supprimer, retour) ; refuse au-delà de 25 unités. | sûr, original |
| `void PutOffButton(void)` | `0x020e9734` | Désélectionne le bouton enfoncé et lui remet son animation normale. | sûr, original |

### ov111

Carte du monde, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WorldMap_IsButtonSelected(s32 buttonId)` | `0x020e2c00` | Renvoie 1 si le bouton arg0 est le bouton pressé (bits 11-18 de +0x410). | sûr |
| `s32 WorldMap_WaitButtonRelease(void *buttonId)` | `0x020e4c68` | Attend le relâchement du stylet : renvoie 1 si toujours sur le bouton arg0, 0 si le stylet en sort. | sûr |
| `s32 WorldMap_TouchInputLoop(void)` | `0x020e4cfc` | Boucle principale tactile : boutons 0 à 3, et éditeur de caméra de débogage (zones 4 à 15) ; renvoie le bouton 1 à 3 ou 0 à la fin. | sûr |
| `s32 WorldMap_HitTestButtons(s32 touchX, s32 touchY, s32 i, s32 end, s32 type)` | `0x020e571c` | Cherche dans la table de zones tactiles (data 0x020ebf04, 8 octets) celle contenant (x,y) ; renvoie son id ou -1. | sûr |
| `void WorldMap_Op39_FadeMenuButtons(void)` | `0x020e7634` | Opcode 0x39 : affiche ou masque les boutons tactiles avec fondu alpha (bit 19 de +0x410). | probable |

### ov112

Préparation (Sally), 40 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_RunScreenReviewMode(s32 nationIndex)` | `0x020e1500` | Lance l'écran de sortie avec la musique 0x26 en mode 1 (consultation probable), puis restaure la musique précédente ; arg0 = nation. | probable |
| `void Sally_RunScreen(s32 nationIndex)` | `0x020e15a8` | Point d'entrée de l'écran de sortie : musique 0x28, mode 0 (sélection des unités), puis restaure la musique ; arg0 = nation. | sûr |
| `s32 Sally_RunMain(u16 nationNo, u8 mode)` | `0x020e1708` | Corps de l'écran de sortie : initialise vidéo, mémoire et fonds, vérifie que la nation arg0 est active, lance la boucle et libère. arg1 = mode. | sûr |
| `int Sally_HasSelectedUnit(void)` | `0x020e264c` | Renvoie 1 en mode consultation, ou si au moins un des 11 emplacements est sélectionné (état 1 ou 2) ; sinon 0. | sûr |
| `void Sally_ShowIntroMessage(void)` | `0x020e2b28` | Affiche la fenêtre de message d'ouverture de l'écran de sortie (popup principale en mode 9). | probable |
| `s32 Sally_MainLoop(void)` | `0x020e2b3c` | Boucle tactile de l'écran : sélection des unités, onglets d'objets et de compétences, popups d'aide et validation ; renvoie le résultat. | sûr |
| `void Sally_DrawListEdgeStrip(s32 x, s32 pal, s32 tile)` | `0x020e4188` | Dessine quatre grands sprites semi-transparents côte à côte (bande de bord de liste) à y = arg1, tuile de base arg2. | probable |
| `void Sally_ShowInfoPopupSub(s32 infoIndex, u32 infoKind)` | `0x020e52c4` | Fenêtre d'information sur l'écran secondaire pour l'unité sélectionnée : aide, objet équipé, traits, compétence ou type (arg1 = sorte). | sûr |
| `void Sally_ShowInfoPopupMain(s32 a, s32 mode)` | `0x020e55e4` | Fenêtre d'information sur l'écran principal : objet, élément, compétence ou message (arg1 = mode 6 à 10, arg0 = ligne). | sûr |
| `void Sally_RedrawItemRowNames(s32 firstRow, s32 redrawMode)` | `0x020e5980` | Redessine les noms des lignes visibles de la liste d'objets (arg0 + 5 lignes). | sûr |
| `void Sally_RenderItemRowName(s32 row, s32 redrawMode, s32 screenFlags)` | `0x020e59bc` | Prépare en sprites le nom de l'objet de la ligne visible arg0, seulement s'il a changé (cache de 6 lignes). | sûr |
| `s32 Sally_ScrollItemListStep(s32 a)` | `0x020e5aa4` | Fait défiler la liste d'objets d'une ligne (0x45 = haut, 0x46 = bas) avec animation ; renvoie 0 en butée. | sûr |
| `void Sally_DrawItemList(void)` | `0x020e5be0` | Dessine les lignes d'objets : nom, icône de catégorie, quantité, marque de nouveauté et état équipé. | sûr |
| `void Sally_DrawItemTabScreen(void)` | `0x020e64bc` | Compose l'écran principal d'un onglet d'objets : boutons d'onglets et de tri, liste, barre de défilement et titre. | sûr |
| `void Sally_DrawListScrollbar(void)` | `0x020e6cc8` | Dessine l'ascenseur (hauteur proportionnelle aux lignes visibles, 64 pixels max) à x = 0xF4. | sûr |
| `void Sally_OpenItemListView(void)` | `0x020e6e40` | Passe à la vue liste d'objets : charge la tilemap de fond, efface le texte, réinitialise tri et onglet, reconstruit la liste. | probable |
| `void Sally_ReloadItemListView(void)` | `0x020e6ebc` | Recharge la tilemap de la liste, efface les emplacements affichés, remet le tri à zéro et reconstruit la liste. | probable |
| `void Sally_ToggleItemInfo(int row)` | `0x020e7b40` | Sélectionne ou désélectionne la fiche de l'objet de la ligne arg0 et efface sa marque de nouveauté. | probable |
| `s32 Sally_IsButtonHighlighted(s32 selectedButton, s32 buttonId)` | `0x020e7bd8` | Renvoie 1 si l'écran courant est un onglet (états 2 à 32) et si le bouton arg1 est celui sélectionné (arg0). | probable |
| `s32 Sally_IsItemRowMarked(s32 row)` | `0x020e7c34` | Renvoie 1 si l'objet de la ligne arg0 est équipé ou si la ligne est celle touchée (+0xD57). | sûr |
| `s32 Sally_IsScrollArrowPressed(s32 arrowId, s32 buttonId)` | `0x020e7c68` | Renvoie 1 si une flèche de défilement est active (états 1 ou 2) et correspond à arg1. | probable |
| `void Sally_HideSkillRowSprites(s32 row)` | `0x020e7c9c` | Désactive les six entrées OAM des deux noms (élément et compétence) de la ligne arg0. | probable |
| `void Sally_RedrawSkillRowNames(s32 firstRow, s32 redrawMode)` | `0x020e7ce4` | Redessine les noms des lignes visibles de la liste des compétences (arg0 + 2 lignes). | sûr |
| `void Sally_RenderSkillRowNames(int row, s32 skipRedraw, s32 mode)` | `0x020e7d20` | Prépare en sprites les noms d'élément et de compétence de la ligne arg0, seulement s'ils ont changé (cache de 3 lignes). | sûr |
| `s32 Sally_ScrollSkillListStep(s32 buttonId)` | `0x020e81a4` | Fait défiler la liste des compétences d'une ligne (0x57 = haut, 0x58 = bas) avec animation ; renvoie 0 en butée. | sûr |
| `void Sally_DrawSkillList(void)` | `0x020e8330` | Dessine les lignes de compétences : noms, icônes d'élément, état sélectionné ou équipé et boutons. | sûr |
| `void Sally_DrawSkillTabScreen(void)` | `0x020e86f4` | Compose l'écran de l'onglet compétences : fenêtres, onglets, liste, ascenseur, titre et fiche sélectionnée. | sûr |
| `s32 Sally_IsSkillRowMarked(s32 row)` | `0x020e8cc0` | Renvoie 1 si l'élément de la ligne arg0 est celui de l'unité (+8, 4 bits bas) ou si la ligne est touchée (+0xD58). | sûr |
| `void Sally_ToggleSkillTypeInfo(s32 row)` | `0x020e8f9c` | Sélectionne ou désélectionne la fiche de l'élément de la ligne arg0 et efface ses marques de nouveauté. | probable |
| `void Sally_ToggleSkillInfo(s32 row)` | `0x020e9094` | Sélectionne ou désélectionne la fiche de la compétence de la ligne arg0 et efface ses marques de nouveauté. | probable |
| `s32 Sally_GetSlotStateIcon(s32 slotIndex)` | `0x020e919c` | Renvoie 0, 1 ou 2 selon l'état (bits 0-1 à +0x202) de l'emplacement d'unité arg0, pour choisir l'icône. | probable |
| `s32 Sally_IsSlotDeployed(s32 slotIndex)` | `0x020e91f8` | Renvoie 1 si l'emplacement d'unité arg0 est à l'état 1 ou 2 (unité choisie pour la sortie). | probable |
| `void Sally_DrawUnitSelectScreen(void)` | `0x020e92ac` | Dessine l'écran de choix des unités : sprites, marques d'état, bouton de départ et compteur choisies/maximum. | sûr |
| `void Sally_RedrawMainScreen(void)` | `0x020e9abc` | Redessine l'écran principal selon l'état : 1 = choix des unités, 2 à 8 = onglets d'objets, 16 ou 32 = compétences. | sûr |
| `s32 Sally_IsStatusEntrySelected(s32 entryId)` | `0x020e9b54` | Renvoie 1 si arg0 est l'entrée en surbrillance (+0x483) du panneau de fiche d'unité. | probable |
| `s32 Sally_IsStatusButtonPressed(s32 buttonId)` | `0x020e9b70` | Renvoie 1 si arg0 est le bouton d'aide actif (+0x484) du panneau de fiche d'unité. | probable |
| `s32 Sally_GetStatusTextStyle(s32 buttonId)` | `0x020e9b8c` | Renvoie 2 (texte mis en évidence) si arg0 est l'entrée active (+0x484), sinon 0. | probable |
| `void Sally_DrawUnitStatusScreen(void)` | `0x020e9ba8` | Dessine sur l'écran secondaire la fiche de l'unité : portrait, objets, compétence, traits et les 4 statistiques avec aperçu. | sûr |
| `void Sally_OpenUnitSelectView(void)` | `0x020ea514` | Revient au choix des unités : recharge le fond, efface le texte, remet le défilement et les sélections à zéro. | sûr |
| `void Sally_ClearSlotPressedBits(void)` | `0x020ea5fc` | Efface les bits 2 et 3 (+0x202, boutons enfoncés) des 11 emplacements d'unités. | probable |

### ov113

Titre, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Title_RunSecondMenu(void)` | `0x020e1500` | Lance l'écran titre directement sur le second menu (mode 2, animation sautée), musique 3 ; renvoie le choix ou -1 si mémoire insuffisante. | probable |
| `s32 Title_Run(void)` | `0x020e15ec` | Point d'entrée de l'écran titre : musique 3, chargement de title.dat, menu principal ; renvoie le choix du joueur ou -1. | sûr |
| `void Title_InitMenuState(void)` | `0x020e16c8` | Réinitialise les drapeaux et l'état d'animation ; commence à l'état 20 (intro sautée) si l'intro a déjà été vue. | probable |
| `u32 Title_MenuLoop(void)` | `0x020e24bc` | Boucle tactile du menu titre : attend un bouton confirmé et renvoie son numéro 0 à 7. | sûr |
| `s32 Title_IsButtonPressed(u32 buttonId)` | `0x020e2c08` | Renvoie 1 si le bouton arg0 (0 à 7) est actuellement enfoncé. | sûr |
| `void Title_UpdateSubScreenMain(void)` | `0x020e2c90` | Mise à jour de l'écran secondaire en mode 1 (menu principal) : sprites et automate d'animation du titre. | probable |
| `void Title_UpdateSubScreenSecond(void)` | `0x020e2cac` | Mise à jour de l'écran secondaire en mode 2 (second menu) ; corps identique à celui du mode 1. | probable |
| `void Title_DrawMainMenuButtons(void)` | `0x020e2cc8` | Dessine les cinq boutons du menu titre à leur position glissante (+0xA38 à +0xA48, y = 0x20 à 0xA0). | sûr |
| `void Title_DrawSecondMenuButtons(void)` | `0x020e2dfc` | Dessine les trois boutons (5, 6, 7) du second menu du titre. | probable |
| `void Title_UpdateSubScreenByMode(void)` | `0x020e2e68` | Aiguille la mise à jour de l'écran secondaire selon le mode (1 ou 2) lu à +0x410. | sûr |
| `void Title_DrawMenuByMode(void)` | `0x020e2ea0` | Aiguille le dessin des boutons sur l'écran principal : mode 1 = menu principal, mode 2 = second menu. | sûr |
| `void Title_IntroStateMachine(void)` | `0x020e2fe0` | Automate de l'intro du titre : apparition du logo, fondus, invite à toucher l'écran puis arrivée des boutons. | sûr |

### ov114

Choix de la sauvegarde, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 SaveSelect_MainLoop(void)` | `0x020e282c` | Boucle de l'écran : choix d'un des 3 emplacements, résumé défilant, chargement, confirmation ; renvoie le code de sortie. | sûr |
| `void SaveSelect_InitState(void)` | `0x020e2f58` | Remet à zéro les drapeaux, boutons enfoncés, défilement et mode (liste des emplacements) de l'écran. | sûr |
| `s32 SaveSelect_IsButtonPressed(u32 n)` | `0x020e3d20` | Renvoie 1 si le bouton arg0 (0 à 13) est actuellement enfoncé. | sûr |
| `void SaveSelect_DrawSummaryScrollbar(void)` | `0x020e415c` | Dessine l'ascenseur du résumé à x = 0xF4, proportionnel au nombre de lignes au-delà de 8. | sûr |
| `s32 SaveSelect_ScrollSummaryLine(s32 mode)` | `0x020e4300` | Fait défiler le résumé d'une ligne (0 = haut, 1 = bas) avec animation ; renvoie 0 en butée. | sûr |
| `void SaveSelect_DrawDetailScreen(void)` | `0x020e43e8` | Dessine sur l'écran secondaire le résumé de l'emplacement choisi : fenêtre, flèches, ascenseur et défilement. | sûr |
| `void SaveSelect_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds)` | `0x020e45ac` | Affiche une durée de jeu heures:minutes:secondes (arg2, arg3, arg4) en (arg0, arg1). | sûr |
| `void SaveSelect_DrawChoiceScreen(void)` | `0x020e468c` | Dessine l'écran à deux choix (boutons 12 et 13) proposé pour une sauvegarde au scénario 0x36. | probable |
| `void SaveSelect_DrawSlotList(void)` | `0x020e4724` | Dessine les 3 emplacements : boutons, temps de jeu, marque 'terminé', cadres vides et libellés. | sûr |
| `void SaveSelect_DrawMainByMode(void)` | `0x020e4aa8` | Dessine l'écran principal selon le mode : 1 = liste des emplacements, 2 = double choix, 4 = vide. | sûr |
| `void SaveSelect_DrawSubByMode(void)` | `0x020e4af4` | Dessine l'écran secondaire selon le mode : 1 ou 2 = détails, 4 = vide. | sûr |
| `void SaveSelect_EnterMode(void)` | `0x020e4b40` | Recharge fonds, textes, résumé, vignette et noms de boutons pour le mode courant (liste ou double choix). | sûr |

### ov115

Options, 31 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Option_Run(u32 openType, u16 *objectiveMsgs)` | `0x020e1500` | Point d'entrée de l'écran système (musique 0x26) ; arg0 = contexte, arg1 = 6 identifiants de textes ; relance les événements choisis. | sûr |
| `void Option_ResetScrollbar(Scrollbar *scrollbar)` | `0x020e216c` | Remet à zéro une structure d'ascenseur/liste (compteur, position, défilement) ; état de bouton 0x34 = aucun. | probable |
| `void Option_BuildEventList(s32 keepMarks)` | `0x020e21b4` | Construit la liste des événements revoyables (table 020e7f20) et marque les nouveaux ; arg0 = conserver les marques. | probable |
| `void Option_InitState(void)` | `0x020e2358` | Initialise l'état de l'écran : page de départ selon CheckSavePossible, configuration et rappel de sauvegarde. | probable |
| `s32 Option_MainLoop(void)` | `0x020e2a80` | Boucle tactile : onglets, sauvegarde, réglages, liste d'événements, bouton B ; renvoie 1 pour rejouer un événement. | sûr |
| `void Option_DrawListEdgeStrip(s32 x, s32 pal, s32 tile)` | `0x020e3990` | Dessine quatre grands sprites côte à côte (bande de bord de liste) à y = arg1, tuile de base arg2. | probable |
| `u32 Option_IsButtonPressed(u32 buttonId)` | `0x020e3a2c` | Renvoie l'état d'affichage du bouton arg0 (0 à 45) : enfoncé, niveau allumé ou choix actif. | sûr |
| `s32 Option_IsPageTabActive(s32 tabPage)` | `0x020e3ca0` | Renvoie 1 si l'onglet arg0 correspond à la page courante (pages 1, 2 et 0x20 regroupées). | probable |
| `void Option_HideEventRowSprites(s32 row)` | `0x020e3d78` | Désactive les huit entrées OAM du nom de la ligne d'événement arg0. | probable |
| `void Option_RedrawEventRowNames(s32 extraRows, s32 param2, s32 param3)` | `0x020e3db0` | Redessine les noms des lignes visibles de la liste d'événements (arg0 + 11 lignes). | sûr |
| `void Option_RenderEventRowName(s32 row, s32 update, s32 mode)` | `0x020e3dec` | Prépare en sprites le nom de l'événement de la ligne arg0, seulement s'il a changé (cache de 12 lignes). | sûr |
| `void Option_DrawScrollbar(Scrollbar *bar)` | `0x020e43a8` | Dessine l'ascenseur d'une liste (arg0 = état) à x = 0xF4, hauteur proportionnelle au nombre de lignes visibles. | sûr |
| `s32 Option_ScrollListLine(s32 button, Scrollbar *bar)` | `0x020e4520` | Fait défiler d'une ligne : 0x2B/0x2C = événements, 0/1 = résumé ; renvoie 0 en butée. | sûr |
| `void Option_DrawSaveDetailScreen(void)` | `0x020e475c` | Dessine sur l'écran secondaire le détail de l'emplacement choisi : résumé, flèches et ascenseur. | sûr |
| `void Option_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds)` | `0x020e492c` | Affiche une durée de jeu heures:minutes:secondes (arg2, arg3, arg4) en (arg0, arg1). | sûr |
| `void Option_DrawPageHeader(void)` | `0x020e49f4` | Dessine le titre et les onglets communs aux pages (l'onglet sauvegarde selon CheckSavePossible). | sûr |
| `void Option_ClearSubForObjectives(void)` | `0x020e4b50` | Vide les sprites de l'écran secondaire pour la page 0x18. | probable |
| `void Option_DrawObjectivePage(void)` | `0x020e4c64` | Dessine la page 0x18 : en-tête, puces des 2 et 4 entrées (probablement objectifs de mission) et textes. | probable |
| `void Option_DrawEventList(void)` | `0x020e4d68` | Dessine les lignes d'événements : marque nouveauté, numéro, nom en sprites et surbrillance. | sûr |
| `void Option_ClearSubForEvents(void)` | `0x020e4fc0` | Vide les sprites de l'écran secondaire pour la page des événements (0x40). | probable |
| `void Option_DrawEventPage(void)` | `0x020e5008` | Dessine la page des événements (0x40) : en-tête, flèches, ascenseur, liste et capture d'écran. | sûr |
| `void Option_ClearSubForConfig(void)` | `0x020e50dc` | Vide les sprites de l'écran secondaire pour la page des réglages (4). | probable |
| `void Option_DrawConfigPage(void)` | `0x020e51c8` | Dessine les réglages : flèches, trois jauges à 5 crans, choix à deux états et redessin des libellés. | sûr |
| `void Option_DrawSaveSlotPage(void)` | `0x020e54ac` | Dessine la page de sauvegarde : 3 emplacements avec temps de jeu, cadres vides et boutons oui/non. | sûr |
| `void Option_DrawSubByPage(void)` | `0x020e57e4` | Aiguille le dessin de l'écran secondaire selon la page (octet 1 de +0x858 : 1, 2, 4, 0x18, 0x20, 0x40, 0x80). | sûr |
| `void Option_DrawMainByPage(void)` | `0x020e5870` | Aiguille le dessin de l'écran principal selon la page courante (sauvegarde, réglages, objectifs, événements). | sûr |
| `void Option_EnterPage(void)` | `0x020e58fc` | Prépare la page courante en remettant les marques d'événements (Option_SetupPage(0)). | probable |
| `void Option_ReenterPage(void)` | `0x020e590c` | Prépare la page au retour d'un événement en conservant les marques (Option_SetupPage(1)). | probable |
| `void Option_SetupPage(s32 keepMarks)` | `0x020e591c` | Charge fonds, textes, listes et défilements de la page courante (1, 2, 4, 0x18, 0x40). | sûr |
| `s32 Option_AskYesNo(void)` | `0x020e6004` | Boucle de confirmation : renvoie 1 (bouton 0x29) ou 0 (bouton 0x2A). | sûr |
| `void Option_ShowMessagePopup(s32 messageNo)` | `0x020e629c` | Affiche dans une fenêtre le message arg0, attend un toucher puis restaure l'écran. | sûr |

### ov116

Résultats, 15 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_Run(MissionResult *result)` | `0x020e1500` | Point d'entrée de l'écran de résultats : charge result.dat, calcule les notes, enregistre le record de mission (0x14 octets) puis lance la boucle tactile. | sûr |
| `s32 Result_IsButtonActive(s32 a0)` | `0x020e2bac` | Retourne 1 si le bouton arg0 (0 à 15 : onglets, OK, flèches, lignes) doit être affiché en surbrillance. | sûr |
| `void Result_UpdateRewardPageStub(void)` | `0x020e2e58` | Fonction vide : mise à jour propre à la page récompenses, sans effet. | sûr |
| `void Result_DrawRewardPage(void)` | `0x020e2e5c` | Dessine la page rang et récompenses : onglets, icônes des quatre objets, animation du rang global et palette animée. | sûr |
| `void Result_HighlightStatRow(s32 row)` | `0x020e32c0` | Surligne la ligne de statistique arg0 (palette 9, deux lignes de 31 tuiles) après avoir réinitialisé les autres. | sûr |
| `void Result_UpdateStatsPageStub(void)` | `0x020e3354` | Fonction vide : mise à jour propre à la page statistiques, sans effet. | sûr |
| `void Result_DrawStatsTable(s32 tileX, s32 columnCount)` | `0x020e3468` | Écrit le tableau des statistiques (temps, compteurs du record, notes) ; arg1 = nombre de lignes de libellés, 6 masque deux catégories. | sûr |
| `void Result_DrawStatsPage(void)` | `0x020e37bc` | Dessine la page des statistiques : défilement, fenêtre masque, onglets, lignes sélectionnables, barre de défilement et capture. | sûr |
| `void Result_UpdateActivePage(void)` | `0x020e3ad4` | Appelle la mise à jour (vide) de la page active : 1 récompenses, 2 statistiques. | sûr |
| `void Result_DrawActivePage(void)` | `0x020e3b10` | Appelle le dessin de la page active selon l'octet de page : 1 récompenses, 2 statistiques. | sûr |
| `void Result_DragScrollbar(TPData *touch)` | `0x020e3b4c` | Glissement au stylet de la barre de défilement des statistiques, puis recalage animé sur la ligne la plus proche. | sûr |
| `void Result_DrawScrollbar(void)` | `0x020e3eb4` | Dessine la barre de défilement (6 lignes visibles sur le total), taille et position calculées en virgule fixe. | sûr |
| `s32 Result_ScrollOneLine(s32 mode)` | `0x020e4050` | Défile d'une ligne avec animation (arg0 = 3 haut, 4 bas) ; retourne 0 si la limite est atteinte. | sûr |
| `void Result_SwitchPage(void)` | `0x020e4180` | Initialise la page choisie (1 récompenses, 2 statistiques) : remet le défilement à zéro et redessine textes et tilemaps. | sûr |
| `void Result_ShowDetailPopup(s32 index, s32 mode)` | `0x020e43f8` | Fenêtre d'information assombrie : mode 1 = description de l'objet arg0, mode 2 = aide de catégorie ; attend un toucher. | sûr |

### ov117

Encyclopédie, 54 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_Run(void)` | `0x020e1500` | Point d'entrée de l'encyclopédie : musique 0x26, chargement de memo.dat, boucle tactile puis restauration de la musique. | sûr |
| `void Memo_ResetScrollState(Scrollbar *scroll)` | `0x020e2460` | Remet à zéro la structure d'une barre de défilement (sélection = 0x65, aucune). | probable |
| `void Memo_ClearMissionMarks(void)` | `0x020e24a8` | Efface les bits 2, 3 et 4 des 128 lignes de la liste des missions (surbrillance et indicateurs). | probable |
| `void Memo_ClearCharacterMarks(void)` | `0x020e24e8` | Efface le bit de sélection (bit 2) des 100 lignes de la liste des personnages. | probable |
| `void Memo_ClearTopicMarks(void)` | `0x020e2510` | Efface le bit de sélection (bit 2) des 100 lignes de la liste des fiches sans image. | probable |
| `void Memo_ClearMonsterMarks(void)` | `0x020e2538` | Efface le bit de sélection (bit 2) des 240 lignes de la liste des monstres. | probable |
| `void Memo_BuildMonsterList(void)` | `0x020e2560` | Construit la liste des monstres débloqués (drapeaux base+0xAC8, 240 entrées, type 1 de la table d'encyclopédie) et la position des images. | sûr |
| `void Memo_BuildTopicList(void)` | `0x020e2784` | Construit la liste des fiches débloquées de la table base+0xA00 (100 entrées : présent, nouveau, id), sans image. | probable |
| `void Memo_BuildCharacterList(void)` | `0x020e2970` | Construit la liste des personnages débloqués (base+0xAC8, type 0 de la table d'encyclopédie, 100 lignes). | sûr |
| `void Memo_MarkMissionRead(s32 idx)` | `0x020e2ba8` | Retire la marque « nouveau » de la mission de la ligne arg0, à l'écran et dans la sauvegarde. | sûr |
| `void Memo_MarkMonsterRead(s32 monsterId)` | `0x020e2c38` | Retire la marque « nouveau » du monstre arg0 dans les listes et la sauvegarde (base+0xAC8). | sûr |
| `void Memo_MarkTopicRead(u32 topicId)` | `0x020e2d30` | Retire la marque « nouveau » de la fiche arg0 dans les listes et la sauvegarde (base+0xA00). | probable |
| `void Memo_MarkCharacterRead(s32 characterId)` | `0x020e2e08` | Retire la marque « nouveau » du personnage arg0 dans les listes et la sauvegarde (base+0xAC8). | sûr |
| `void Memo_BuildMissionList(void)` | `0x020e30d8` | Construit la liste des missions jouées (records de 0x14 octets, index 0-49, 100-127 puis 50-99) avec leurs notes. | sûr |
| `void Memo_InitFirstPage(void)` | `0x020e3468` | Initialise les états de l'encyclopédie (onglet de départ 7, aucune sélection) puis affiche la première page. | sûr |
| `void Memo_Shutdown(void)` | `0x020e3730` | Libère tous les tampons et efface les marques « nouveau » (bit 1) des trois tables de la sauvegarde. | sûr |
| `s32 Memo_IsButtonActive(s32 button)` | `0x020e57a4` | Retourne 1 si le bouton arg0 (onglets, flèches, tris, lignes 0x5F-0x64) doit être en surbrillance. | sûr |
| `s32 Memo_GetUnitTraitSprite(s32 traitSlot, u32 *unitType)` | `0x020e5c88` | Retourne le numéro de sprite d'un attribut d'unité lu dans sa fiche (arg0 = 0x34 ou 0x35), variante si sélectionné. | probable |
| `s32 Memo_GetStatLabelSprite(s32 labelId)` | `0x020e5db0` | Retourne le sprite du libellé de statistique arg0 (0x2D à 0x33), normal ou surligné. | probable |
| `void Memo_DragScrollbar(TPData *touch, Scrollbar *bar)` | `0x020e5f50` | Glissement au stylet d'une barre de défilement de liste ou de texte, puis recalage animé sur une ligne. | sûr |
| `void Memo_RedrawMissionNames(s32 firstRow, s32 redrawMode, s32 screenFlags)` | `0x020e6554` | Redessine les noms des lignes visibles de la liste des missions (arg0 + 11 lignes). | sûr |
| `void Memo_RedrawCharacterNames(s32 firstRow, s32 redrawMode, s32 screenFlags)` | `0x020e66bc` | Redessine les noms des lignes visibles de la liste des personnages. | sûr |
| `void Memo_RedrawMonsterNames(s32 firstRow, s32 redrawMode, s32 screenFlags)` | `0x020e6820` | Redessine les noms des lignes visibles de la liste des monstres. | sûr |
| `void Memo_RedrawTopicNames(s32 firstRow, s32 redrawMode, s32 screenFlags)` | `0x020e698c` | Redessine les noms des lignes visibles de la liste des fiches sans image. | probable |
| `void Memo_DrawScrollbar(Scrollbar *bar)` | `0x020e6af8` | Dessine la barre de défilement décrite par la structure arg0 (total, position, hauteur), à x = 0xF4. | sûr |
| `s32 Memo_ScrollOneStep(s32 button, Scrollbar *bar)` | `0x020e6c70` | Défile d'un cran avec animation selon le bouton arg0 (listes ou texte) ; retourne 0 à la limite. | sûr |
| `void Memo_DrawHeaderTabs(void)` | `0x020e7274` | Dessine l'en-tête de l'écran haut : bouton retour, titre et quatre onglets avec leur surbrillance. | sûr |
| `void Memo_HighlightStatRow(s32 row)` | `0x020e74b8` | Surligne la ligne de statistique arg0 (palette 9) après réinitialisation. | sûr |
| `void Memo_DrawMissionStatsTable(s32 tileX, s32 flags)` | `0x020e754c` | Écrit les statistiques et notes du record de mission sélectionné (temps et huit compteurs). | sûr |
| `void Memo_DrawMissionRows(void)` | `0x020e7b80` | Dessine les lignes de la liste des missions : marque nouveau, rang global, cadre, nom et indicateurs. | sûr |
| `void Memo_DrawEmptySubScreen(void)` | `0x020e7e78` | Écran bas vide : efface l'OAM, dessine éventuellement le bouton retour. | sûr |
| `void Memo_DrawMissionStatsPage(void)` | `0x020e7ecc` | Page statistiques d'une mission (écran bas) : six lignes défilantes, fenêtre masque, flèches et barre. | sûr |
| `void Memo_DrawMissionRankPage(void)` | `0x020e81a0` | Page rang et récompenses d'une mission : icônes des quatre objets, animation de rang et palette animée. | sûr |
| `void Memo_DrawMissionInfoPage(void)` | `0x020e85ec` | Page description d'une mission : texte défilant dans une fenêtre, flèches et barre de défilement. | probable |
| `void Memo_DrawMissionListScreen(void)` | `0x020e8758` | Dessine l'écran haut de l'onglet missions : en-tête, flèches, barre et lignes. | sûr |
| `void Memo_DrawCharacterDetail(void)` | `0x020e8828` | Écran bas d'une fiche personnage : texte défilant, portrait animé et flèches ; vide si aucune sélection. | sûr |
| `void Memo_DrawCharacterRows(void)` | `0x020e8a40` | Dessine les lignes de la liste des personnages : marque nouveau, numéro, icône de type et nom. | sûr |
| `void Memo_DrawCharacterListScreen(void)` | `0x020e8cd4` | Écran haut de l'onglet personnages : en-tête, boutons de tri, barre et lignes. | sûr |
| `void Memo_DrawMonsterRows(void)` | `0x020e8df8` | Dessine les lignes de la liste des monstres : marque nouveau, numéro, icône de type et nom. | sûr |
| `void Memo_DrawTopicRows(void)` | `0x020e908c` | Dessine les lignes de la liste des fiches sans image : marque nouveau, numéro, icône et nom. | probable |
| `void Memo_DrawTopicDetail(void)` | `0x020e92e4` | Écran bas d'une fiche sans image : texte défilant avec flèches et barre. | probable |
| `void Memo_DrawTopicListScreen(void)` | `0x020e9468` | Écran haut de l'onglet des fiches sans image : en-tête, boutons de tri, barre et lignes. | probable |
| `void Memo_DrawMonsterDetail(void)` | `0x020e958c` | Fiche d'un monstre : sprite animé, PV ou valeur, coût, compteurs de la partie et attributs de l'unité. | sûr |
| `void Memo_DrawMonsterListScreen(void)` | `0x020e9bac` | Écran haut de l'onglet monstres : en-tête, boutons de tri, barre et lignes. | sûr |
| `void Memo_DrawMainScreen(void)` | `0x020e9cd0` | Dessine l'écran haut selon le mode : 1,2,4,7 missions ; 8,16 personnages ; 32,64 fiches ; 128,256 monstres. | sûr |
| `void Memo_DrawSubScreen(void)` | `0x020e9d74` | Dessine l'écran bas selon le mode courant : page mission, personnage, fiche, monstre ou vide. | sûr |
| `void Memo_CloseOtherDetails(s32 keepMask)` | `0x020e9f30` | Efface le drapeau « chargé » des pages de détail absentes du masque arg0 (bits 0 à 8). | probable |
| `void Memo_ClearAllListMarks(void)` | `0x020ea04c` | Efface les marques de sélection des quatre listes (missions, personnages, fiches, monstres). | probable |
| `void Memo_OpenCurrentPage(void)` | `0x020ea064` | Ouvre ou redessine l'onglet ou la page du mode courant : construit la liste, charge images et textes, trie. | sûr |
| `s32 Memo_CompareById(s32 *rowA, s32 *rowB)` | `0x020eb370` | Comparateur de tri par identifiant (bits 12-20), les entrées vides (0) placées à la fin. | sûr |
| `s32 Memo_CompareByCharacterOrder(s32 *rowA, s32 *rowB)` | `0x020eb3b8` | Comparateur de tri selon la table d'ordre data_ov117_020efee4 indexée par identifiant ; vides à la fin. | probable |
| `s32 Memo_CompareByTopicOrder(s32 *rowA, s32 *rowB)` | `0x020eb414` | Comparateur de tri selon la table d'ordre data_ov117_020efc58 indexée par identifiant ; vides à la fin. | probable |
| `void Memo_SortList(s32 mode)` | `0x020eb470` | Trie une liste selon arg0 (0-2 personnages, 3-5 fiches, 6-8 monstres) : débloqués d'abord, par id ou ordre spécial. | sûr |
| `void Memo_ShowDetailPopup(s32 detailId, u32 detailKind)` | `0x020ebabc` | Fenêtre assombrie sur l'écran bas : arg1 = type (nom, coûts, objet, aide de note), arg0 = id ; attend un toucher. | sûr |

### ov119

Scènes de dialogue, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_Cmd45_ShowContinueCursor(void)` | `0x020f04bc` | Commande 0x45 valeur (2 octets) : active ou cache le curseur « continuer ». | probable |

### ov120

Combat libre, 23 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_ResetScrollbar(ListScrollbar *scrollbar)` | `0x020ea1a8` | Initialise la structure de barre de défilement : champs à zéro et bouton pressé à la valeur « aucun » (0x23). | probable |
| `void FreeBattle_InitMenuState(void)` | `0x020ea634` | Initialise le menu : appelle SetMissonFlag pour les cartes 0x32-0x5C selon le déblocage, construit les listes puis dessine le premier écran. | probable |
| `void FreeBattle_FrameHookStub(void)` | `0x020eb208` | Fonction vide appelée à chaque image ; elle ne fait rien. | sûr |
| `void FreeBattle_RefreshChangedSelection(void)` | `0x020eb40c` | Si rien n'est pressé et que l'enregistrement survolé a changé, redessine la page (mode 2 à +0xA10). | probable |
| `s32 FreeBattle_RunMenuLoop(void)` | `0x020eb63c` | Boucle principale du menu : stylet et boutons (confirmation, retour, flèches, barre, aide, lignes, choix de mode renvoyant 0 à 2). | probable |
| `s32 FreeBattle_IsButtonHighlighted(u32 buttonId)` | `0x020ed6ac` | Renvoie 1 si le bouton arg0 est pressé ou sélectionné d'après les variables d'état du menu. | probable |
| `void FreeBattle_DragScrollbar(TouchPoint *touch, ListScrollbar *scrollbar)` | `0x020ed920` | Gère le glissement de la barre de défilement : position, pouce, plage, pas, maximum et nombre de lignes visibles de la structure. | sûr |
| `s32 FreeBattle_ScrollByArrow(s32 buttonId, ListScrollbar *scrollbar)` | `0x020edd8c` | Défile d'un cran avec les flèches (7/8 : 24 pixels, 10/11 : 64 pixels) ; renvoie 0 en butée. | sûr |
| `void FreeBattle_DrawScrollbar(ScrollbarView *scrollbar)` | `0x020edfc4` | Dessine le curseur de la barre de défilement avec les sprites 0x16 à 0x18 à x=0xF4. | sûr |
| `void FreeBattle_DrawResultVsBest(s32 rowOffset, s32 flags)` | `0x020ee458` | Affiche les statistiques du résultat courant (temps en images/60, champs de bits) à côté du meilleur enregistrement. | probable |
| `void FreeBattle_DrawRecordDetails(s32 rowOffset, s32 flags)` | `0x020ee8ec` | Affiche le détail de l'enregistrement choisi : temps, sept statistiques et lettres de rang. | probable |
| `void FreeBattle_DrawMapSelectSprites(void)` | `0x020eeba4` | Dessine les sprites de la sélection de carte : étoiles de niveau selon gFreeBattleMapParamTable, flèches et boutons 0x13/0x14. | probable |
| `void FreeBattle_DrawMapListScreen(void)` | `0x020ef164` | Dessine sur l'écran secondaire la liste des cartes, lignes de 0x40 pixels avec noms (textes à partir de 0x5E). | probable |
| `void FreeBattle_DrawRecordListScreen(void)` | `0x020ef4ec` | Dessine sur l'écran secondaire la liste des enregistrements, six lignes visibles de 0x18 pixels. | probable |
| `void FreeBattle_DrawRecordDetailScreen(void)` | `0x020ef8cc` | Dessine le détail d'un enregistrement : icônes, quatre boutons d'esprit (table base+0xC), portrait à palette animée et nombre. | probable |
| `void FreeBattle_DrawModeChoiceScreen(void)` | `0x020efdb4` | Dessine les trois boutons de choix de mode (0x20 à 0x22) avec leur état, écran du mode 0x80. | probable |
| `void FreeBattle_DrawConfirmScreen(void)` | `0x020efed8` | Dessine les boutons oui/non (0x1E/0x1F) ou l'icône 0x7C des modes 0x40 et 0x100. | probable |
| `void FreeBattle_DrawMainScreenByMode(void)` | `0x020f0044` | Aiguille le dessin de l'écran principal selon le mode (+0xA10) : 1, 2, 4 sélection de carte ; autres vides. | sûr |
| `void FreeBattle_DrawSubScreenByMode(void)` | `0x020f00d8` | Aiguille le dessin de l'écran secondaire selon le mode courant du menu (+0xA10). | sûr |
| `void FreeBattle_ClearRedrawFlags(s32 mode)` | `0x020f01dc` | Efface les drapeaux de rafraîchissement correspondant au mode courant. | probable |
| `void FreeBattle_EnterScreenMode(void)` | `0x020f02b8` | Prépare l'écran du mode demandé (1, 2/8, 4/16, 32, 64, 128, 256) : textes, cartes d'écran et aperçu. | probable |
| `s32 FreeBattle_ShowQuitConfirm(void)` | `0x020f110c` | Affiche la confirmation pour quitter (message 0x2A), assombrit l'écran et renvoie la réponse. | sûr |
| `void FreeBattle_ShowHelpPopup(s32 a, s32 mode)` | `0x020f136c` | Ouvre sur l'écran secondaire une bulle d'aide (mode 1 : objet ou esprit, 2 : colonne du tableau) et attend un toucher. | probable |

### ov121

Salon sans fil, 27 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_ResetScrollbar(ListScrollbar *scrollbar)` | `0x020ea080` | Initialise la structure de barre de défilement avec « aucun bouton pressé » (0x31). | probable |
| `s32 Wireless_IsButtonHighlighted(u32 buttonId)` | `0x020ee218` | Renvoie 1 si le bouton donné doit être affiché enfoncé ou sélectionné. | probable |
| `void Wireless_DragScrollbar(TouchPoint *touch, ListScrollbar *scrollbar)` | `0x020ee8a0` | Gère le glissement de la barre de défilement de la liste. | sûr |
| `s32 Wireless_ScrollByArrow(s32 direction, ListScrollbar *scrollbar)` | `0x020eed34` | Défile la liste d'un cran avec les flèches, arrêt en butée. | sûr |
| `void Wireless_DrawScrollbar(ScrollbarView *scrollbar)` | `0x020eee60` | Dessine le curseur de la barre de défilement. | sûr |
| `void Wireless_DrawSubScreenLinkOnly(void)` | `0x020eeff0` | Affiche sur l'écran secondaire seulement l'indicateur de liaison. | probable |
| `void Wireless_DrawPeerListScreen(void)` | `0x020ef00c` | Dessine la liste des parties avec le panneau détaillé de l'hôte et au moins trois lignes (modes 1 à 0x10, 0x4000). | probable |
| `void Wireless_DrawWaitingScreen(void)` | `0x020ef9dc` | Écran d'attente avec titre et un bouton, pour les modes 0x800, 0x1000, 0x2000 et 0x8000. | probable |
| `void Wireless_DrawSettingsSummary(void)` | `0x020efb3c` | Dessine le récapitulatif des réglages (mode 0x200) : numéro 5, sprites flottants et nombre d'esprits. | probable |
| `void Wireless_DrawSetupPage4(void)` | `0x020efd60` | Dessine la quatrième étape des réglages de combat (mode 0x100, boutons 0x18 à 0x1B). | probable |
| `void Wireless_DrawSetupPage3(void)` | `0x020efff8` | Dessine la troisième étape des réglages de combat (mode 0x80, boutons 0x14 à 0x17). | probable |
| `void Wireless_DrawSetupPage2(void)` | `0x020f0290` | Dessine la deuxième étape des réglages de combat (mode 0x40, boutons 0x10 à 0x13). | probable |
| `void Wireless_DrawSetupPage1(void)` | `0x020f0528` | Dessine la première étape des réglages (modes 0x20/0x400) : valeurs des paramètres de combat, boutons 0xC à 0xF. | probable |
| `void Wireless_DrawVersusInfoSubScreen(void)` | `0x020f07dc` | Affiche sur l'écran secondaire les deux joueurs : noms, victoires et défaites plafonnées, esprits. | probable |
| `void Wireless_DrawBlankModeMainScreen(void)` | `0x020f0fb4` | Affiche un écran principal vide pour les modes sans éléments. | probable |
| `void Wireless_DrawNoticeScreen(void)` | `0x020f0fe0` | Écran de message du mode 0x10000 avec l'icône 0x70 si le bit 27 de +0xA48 est actif. | à vérifier |
| `void Wireless_DrawFourChoiceScreen(void)` | `0x020f10c8` | Dessine un écran à quatre boutons de choix (0x2A à 0x2D), mode 0x20000. | probable |
| `void Wireless_DrawThreeChoiceScreen(void)` | `0x020f11f8` | Dessine un écran à trois boutons de choix (0x27 à 0x29), mode 0x40000. | probable |
| `void Wireless_DrawMainScreenByMode(void)` | `0x020f130c` | Aiguille le dessin de l'écran principal selon le mode (sWirelessWork+0xA40). | sûr |
| `void Wireless_DrawSubScreenByMode(void)` | `0x020f1490` | Aiguille le dessin de l'écran secondaire selon le mode courant. | sûr |
| `void Wireless_ClearRedrawFlags(s32 mode)` | `0x020f15c4` | Efface les drapeaux de rafraîchissement du mode courant. | probable |
| `void Wireless_EnterScreenMode(void)` | `0x020f166c` | Prépare l'écran du mode demandé (1 liste, 0x20 réglages, 0x20000 et plus : messages) avec textes et cartes. | probable |
| `s32 Wireless_ShowQuitConfirm(void)` | `0x020f30bc` | Affiche la confirmation pour quitter le salon (message 0x2A) et renvoie la réponse. | sûr |
| `void Wireless_CloseScreen(void)` | `0x020f34dc` | Ferme l'écran courant du salon avec un fondu de sortie. | sûr |
| `void Wireless_OpenPopupDialog(s32 mode, s32 messageId)` | `0x020f3524` | Ouvre par-dessus l'écran une fenêtre de dialogue (mode 0 à 3, message arg1). | probable |
| `void Wireless_ClosePopupDialog(void)` | `0x020f3af8` | Ferme la fenêtre de dialogue et restaure l'affichage. | probable |
| `s32 Wireless_UpdatePopupDialog(void)` | `0x020f3c60` | Lit sans bloquer les appuis de la fenêtre et renvoie un code 4 à 7, ou 0xE si la liaison est perdue. | probable |

### ov122

Écrans en ligne, 58 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_ResetScrollbar(ListScrollbar *scrollbar)` | `0x02051a20` | Initialise la structure de barre de défilement avec « aucun bouton pressé » (0x34). | probable |
| `s32 Wifi_IsButtonHighlighted(s32 k)` | `0x02056af8` | Renvoie 1 si le bouton donné doit être affiché enfoncé ou sélectionné. | probable |
| `void Wifi_DrawList5Rows(s32 extraRows, s32 waitFrame)` | `0x02056f58` | Dessine arg0+2 lignes de la liste de type 5. | à vérifier |
| `void Wifi_DrawList5Row(s32 row, s32 waitFrame, s32 flags)` | `0x02056f94` | Dessine une ligne de la liste 5 : nom de carte (table gWifiMapMessageTable, carte-50) et deux valeurs. | à vérifier |
| `void Wifi_DrawList3Rows(s32 extraRows, s32 waitFrame)` | `0x020571c0` | Dessine arg0+5 lignes de la liste de type 3. | à vérifier |
| `void Wifi_DrawList3Row(s32 row, s32 waitFrame, s32 flags)` | `0x020571fc` | Dessine le texte d'une ligne de la liste de type 3. | à vérifier |
| `void Wifi_DrawList4Rows(s32 extraRows, s32 waitFrame)` | `0x020573b8` | Dessine les lignes visibles de la liste de type 4. | à vérifier |
| `void Wifi_DrawList4Row(s32 row, s32 waitFrame, s32 flags)` | `0x020573f4` | Dessine le texte d'une ligne de la liste de type 4. | à vérifier |
| `void Wifi_DrawRewardRows(s32 extraRows, s32 waitFrame)` | `0x02057540` | Dessine arg0+11 lignes de la liste des récompenses. | probable |
| `void Wifi_DrawRewardRow(s32 row, s32 updateFrame)` | `0x02057574` | Dessine une ligne de récompense selon son type : texte du groupe 8, groupe 24, ou message 0x8D. | probable |
| `void Wifi_DragScrollbar(TouchPoint *touch, ListScrollbar *scrollbar)` | `0x02057794` | Gère le glissement de la barre de défilement et redessine la liste correspondante. | sûr |
| `s32 Wifi_ScrollByArrow(s32 buttonId, ListScrollbar *scrollbar)` | `0x02057d84` | Défile d'un cran avec les flèches (boutons 23/24, 31/32, 38/39, 44/45 selon la liste). | sûr |
| `void Wifi_DrawScrollbar(ScrollbarView *scrollbar)` | `0x02058248` | Dessine le curseur de la barre de défilement. | sûr |
| `void Wifi_DrawHeaderSprites(void)` | `0x02058710` | Dessine les 12 sprites communs d'en-tête (sWifiHeaderTextSprites) décalés selon +0xDD0. | probable |
| `void Wifi_DrawScrollingPageScreen(void)` | `0x020587b0` | Écran principal à onglets du mode 0x2000 : deux lignes d'en-tête, texte défilant, flèches 20/21 et retour 22. | probable |
| `void Wifi_DrawRetryCancelScreen(void)` | `0x020589cc` | Écran du mode 0x2000000 avec les boutons 0x2F et 0x30, probablement réessayer ou quitter après une erreur. | probable |
| `void Wifi_DrawSendingScreen(void)` | `0x02058a20` | Écran du mode 0x4000000 affichant l'icône d'attente 0x7C pendant l'envoi. | probable |
| `void Wifi_DrawSendDoneScreen(void)` | `0x02058a50` | Écran du mode 0x8000000 avec le bouton 0x31 affiché à la fin de l'envoi. | probable |
| `void Wifi_DrawYesNoBoxScreen(void)` | `0x02058a88` | Fenêtre de message du mode 1 avec les boutons 0 et 1 et un nombre. | probable |
| `void Wifi_DrawButton2BoxScreen(void)` | `0x02058adc` | Fenêtre de message du mode 0x400000 avec un seul bouton (numéro 2). | probable |
| `void Wifi_DrawButton3BoxScreen(void)` | `0x02058b14` | Fenêtre de message du mode 0x800000 avec un seul bouton (numéro 3). | probable |
| `void Wifi_DrawButton50Screen(void)` | `0x02058b4c` | Écran du mode 0x20000000 avec le bouton 0x32. | à vérifier |
| `void Wifi_DrawNoticeScreenByState(void)` | `0x02058b80` | Écran de notification du mode 0x40000000 dont les éléments dépendent de l'état +0xE30. | à vérifier |
| `void Wifi_DrawNoButtonBoxScreen(void)` | `0x02058c38` | Fenêtre de message sans bouton propre, mode 0x1000000. | probable |
| `void Wifi_DrawQuestionScreenMode2(void)` | `0x02058c54` | Écran principal du mode 2 (question de connexion, message 0x39). | à vérifier |
| `void Wifi_DrawScreenMode4(void)` | `0x02058c9c` | Écran principal du mode 4 : boîte de message selon l'état +0xE30. | à vérifier |
| `void Wifi_DrawFatalErrorScreen(void)` | `0x02058cd0` | Écran vide du mode 0x100000, utilisé après une erreur bloquante (message 0x3D). | probable |
| `void Wifi_DrawDownloadWaitScreen(void)` | `0x02058ce8` | Écran d'attente du mode 0x200000 pendant un téléchargement. | à vérifier |
| `void Wifi_DrawConfirmOverwriteScreen(void)` | `0x02058d14` | Écran du mode 8 avec boutons 6 et 7, confirmation avant d'écraser des enregistrements (message 0x71). | probable |
| `void Wifi_DrawProgressScreen(void)` | `0x02058d68` | Écran du mode 0x10 affiché pendant l'opération confirmée. | à vérifier |
| `void Wifi_DrawPointsGainedScreen(void)` | `0x02058d98` | Écran du mode 0x20 : grand nombre de points gagnés (sWifiOnlineData+8) et bouton 8. | probable |
| `void Wifi_DrawRankUpScreen(void)` | `0x02058e0c` | Écran du mode 0x40 : annonce d'un nouveau rang avec les icônes 0x53 et le bouton 8. | probable |
| `void Wifi_DrawMapUnlockScreen(void)` | `0x02058ef8` | Écran du mode 0x100 annonçant une carte libre débloquée (icône 0x62). | probable |
| `void Wifi_DrawItemRewardScreen(void)` | `0x02058fe4` | Écran du mode 0x80 : récompense obtenue avec icône d'élément d'esprit (0x7D, 0x7F ou 0x81). | probable |
| `void Wifi_DrawFourButtonMenu(void)` | `0x0205914c` | Menu des modes 0x400/0x800 : quatre boutons (12 à 15) et retour (16). | probable |
| `void Wifi_DrawPageNavScreen(void)` | `0x020591f4` | Écran du mode 0x1000 avec page précédente (18), suivante (19) et retour (17). | probable |
| `void Wifi_DrawListSubScreen(void)` | `0x0205929c` | Écran secondaire : liste de 5 lignes de joueurs ou cartes selon les drapeaux à sWifiOnlineData+0xCC. | à vérifier |
| `void Wifi_DrawProfileSubScreen(void)` | `0x02059450` | Écran secondaire : fiche du joueur avec icône, points plafonnés à 999999 et bilan. | probable |
| `void Wifi_DrawListSubScreenB(void)` | `0x02059678` | Seconde variante de la liste de l'écran secondaire, pour les modes 8 et 0x10. | à vérifier |
| `void Wifi_DrawSubScreenLinkOnly(void)` | `0x0205982c` | Affiche sur l'écran secondaire seulement l'indicateur de qualité de la liaison. | probable |
| `void Wifi_DrawSavingScreen(void)` | `0x02059848` | Écran du mode 0x200 affiché pendant la sauvegarde, avec l'icône 0x7C. | probable |
| `void Wifi_DrawList3Items(void)` | `0x02059890` | Dessine sur l'écran principal les éléments visibles (2 à 3 lignes) de la liste de type 3. | à vérifier |
| `void Wifi_DrawList4Items(void)` | `0x02059c50` | Dessine sur l'écran principal les éléments visibles de la liste de type 4. | à vérifier |
| `void Wifi_DrawRewardRowSprites(void)` | `0x02059eac` | Dessine les sprites des lignes de récompenses : icônes d'élément, points requis et coche. | probable |
| `void Wifi_DrawRewardListScreen(void)` | `0x0205a198` | Écran principal de la liste des récompenses (mode 0x4000). | probable |
| `void Wifi_DrawRankingEntries(void)` | `0x0205a274` | Dessine les entrées de classement (0x20 octets à sWifiOnlineData+0xD8) : score, temps et statistiques. | probable |
| `void Wifi_DrawTabHeader(void)` | `0x0205a850` | Dessine les onglets d'en-tête des écrans de listes (boutons 27 à 30). | probable |
| `void Wifi_DrawRankingListScreen(void)` | `0x0205a8e0` | Écran principal du classement (mode 0x8000) avec onglets, défilement et entrées. | probable |
| `void Wifi_DrawRankingSubScreen(void)` | `0x0205a9a0` | Écran secondaire de classement : cinq entrées et la ligne du joueur avec nom, temps ou score. | probable |
| `void Wifi_DrawList3Screen(void)` | `0x0205adac` | Écran principal de la liste 3 (modes 0x10000/0x20000) avec flèches, barre de défilement et onglets. | à vérifier |
| `void Wifi_DrawList4Screen(void)` | `0x0205ae6c` | Écran principal de la liste 4 (modes 0x40000/0x80000) avec flèches, barre de défilement et onglets. | à vérifier |
| `void Wifi_DrawMainScreenByMode(void)` | `0x0205af2c` | Aiguille le dessin de l'écran principal selon le mode à sWifiWork+0xDD4. | sûr |
| `void Wifi_DrawSubScreenByMode(void)` | `0x0205b190` | Aiguille le dessin de l'écran secondaire selon le mode à +0xDD4. | sûr |
| `void Wifi_ClearFlagForMode(s32 mode)` | `0x0205b364` | Sauf en mode 0x2000, efface le bit 0x10000 du mot sWifiPreview+4. | à vérifier |
| `void Wifi_EnterScreenMode(void)` | `0x0205b384` | Prépare l'écran du mode courant (+0xDD4) : cartes BG, messages, noms et listes ; grande table de tous les écrans Wi-Fi. | probable |
| `void Wifi_ChangeScreen(s32 newMode, s32 midMode, s32 skipFadeOut)` | `0x0205cd90` | Change d'écran : fondu de sortie (sauf arg2), prépare le mode arg0, dessine puis fondu d'entrée ; arg1 = mode précédent. | probable |
| `void Wifi_ChangeScreenAfterFadeOut(s32 newMode, s32 midMode)` | `0x0205ce50` | Change d'écran sans refaire le fondu de sortie, déjà effectué. | probable |
| `void Wifi_ChangeScreenWithFade(s32 newMode, s32 midMode)` | `0x0205ce60` | Change d'écran avec fondus : arg0 = nouveau mode, arg1 = mode intermédiaire (0x80000000 = aucun). | sûr |

### ov123

Réseau, 37 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WifiSetupScrollBar_GetPartRect(u32 part, O *out)` | `0x020c1e24` | Donne le rectangle d'une partie de la barre : curseur, flèche haut, flèche bas ou rail. | sûr |
| `s32 WifiSetupScrollBar_GetHeldArrow(void)` | `0x020c1f04` | Indique quelle flèche de la barre de défilement est maintenue (2, 3 ou 0). | probable |
| `s32 WifiSetupScrollBar_GetTouchedPart(void)` | `0x020c1f50` | Indique quelle partie de la barre de défilement vient d'être touchée. | sûr |
| `void WifiSetupScrollBar_JumpToTouch(void)` | `0x020c1fdc` | Place le curseur de la barre au point touché sur le rail. | sûr |
| `void WifiSetupScrollBar_DragThumb(void)` | `0x020c20f8` | Met à jour la position du curseur pendant le glissement au stylet. | sûr |
| `void WifiSetupScrollBar_Task(void)` | `0x020c21c8` | Machine à états de la barre de défilement (flèches, rail, glissement). | sûr |
| `void WifiSetupScrollBar_SetPosition(void)` | `0x020c23b4` | Enveloppe qui modifie la position du curseur de la barre. | probable |
| `void WifiSetupScrollBar_Destroy(void)` | `0x020c23e8` | Détruit la barre de défilement (tâche, sprites, mémoire). | sûr |
| `void WifiSetupScrollBar_Create(u8 type2, u8 trackLength, s32 x, s32 y, s32 thumbPos2)` | `0x020c2428` | Crée la barre de défilement : type, longueur du rail, x, y, position initiale. | sûr |
| `void WifiSetupStepBanner_Load(s32 step)` | `0x020c37f4` | Charge la bannière d'étape (cinq blocs de sprites). | probable |
| `void WifiSetupStepBanner_SlideOutAll(s32 task)` | `0x020c3870` | Fait sortir la bannière vers la gauche puis la libère. | probable |
| `void WifiSetupStepBanner_SlideOutPhase4(void *arg)` | `0x020c3944` | Phase de sortie animée des morceaux de la bannière d'étape. | à vérifier |
| `void WifiSetupStepBanner_SlideOutPhase3(void *arg)` | `0x020c3a1c` | Phase suivante de sortie animée de la bannière d'étape. | à vérifier |
| `void WifiSetupStepBanner_SlideOutPhase2(void *arg)` | `0x020c3af4` | Phase intermédiaire de sortie animée de la bannière d'étape. | à vérifier |
| `void WifiSetupStepBanner_SlideOutPhase1(s32 task)` | `0x020c3bcc` | Dernière phase de sortie animée de la bannière d'étape. | à vérifier |
| `s32 WifiSetupStepBanner_IsBusy(void)` | `0x020c3c70` | Indique si l'animation de la bannière d'étape est en cours. | probable |
| `void WifiSetupStepBanner_Change(s32 step)` | `0x020c3c90` | Change la bannière d'étape affichée dans l’utilitaire de configuration Wi-Fi. | probable |
| `void WifiSetupStepBanner_StartSlideOut(void)` | `0x020c3d78` | Démarre la sortie animée de la bannière d'étape. | probable |
| `void WifiSetupStepBanner_SlideInEnd(s32 task)` | `0x020c3dc0` | Termine l'entrée animée de la bannière. | probable |
| `void WifiSetupStepBanner_SlideInPiece0(void *task)` | `0x020c3df0` | Entrée animée (pas de 8 pixels) du morceau 0 de la bannière. | à vérifier |
| `void WifiSetupStepBanner_SlideInPiece1(s32 task)` | `0x020c3ea0` | Entrée animée (pas de 8 pixels) du morceau 1 de la bannière. | à vérifier |
| `void WifiSetupStepBanner_SlideInPiece2(s32 task)` | `0x020c3f84` | Entrée animée (pas de 8 pixels) du morceau 2 de la bannière. | à vérifier |
| `void WifiSetupStepBanner_SlideInPiece3(s32 task)` | `0x020c4068` | Entrée animée (pas de 8 pixels) du morceau 3 de la bannière. | à vérifier |
| `void WifiSetupStepBanner_SlideInPiece4(s32 task)` | `0x020c414c` | Entrée animée (pas de 8 pixels) du morceau 4 de la bannière. | à vérifier |
| `void WifiSetupStepBanner_Create(int a)` | `0x020c4230` | Crée la bannière d'étape et lance son entrée. | probable |
| `void WifiSetupDialog_SlideOut(void *task)` | `0x020c4c04` | Fait glisser la boîte de dialogue hors de l'écran par le bas. | probable |
| `void WifiSetupDialog_WaitSlideOut(s32 task)` | `0x020c4c94` | Attend 8 images puis fait sortir la boîte de dialogue. | probable |
| `void WifiSetupDialog_ClipObjects(s32 screen, s32 clipY)` | `0x020c4d9c` | Cache les sprites au-dessus d'un y donné ou sous l'écran. | probable |
| `void WifiSetupDialog_SetY(s32 a)` | `0x020c4e28` | Place la boîte de dialogue à la hauteur voulue et ajuste le masque de fenêtre. | sûr |
| `void WifiSetupDialog_AutoClose(s32 a)` | `0x020c4fdc` | Ferme automatiquement la boîte de dialogue après 120 images. | sûr |
| `void WifiSetupDialog_HandleInput(void)` | `0x020c5054` | Gère stylet, bouton A et bouton B dans la boîte de dialogue. | sûr |
| `s32 WifiSetupDialog_IsOpen(void)` | `0x020c52f0` | Indique si une boîte de dialogue est ouverte. | sûr |
| `void WifiSetupDialog_Close(void)` | `0x020c5320` | Ferme la boîte de dialogue dans l’utilitaire de configuration Wi-Fi. | sûr |
| `void WifiSetupDialog_Open(int msg, int type, u8 dark, int n, int num)` | `0x020c536c` | Ouvre une boîte de dialogue : message, type et paramètres. | sûr |
| `void DWCi_Coord2Rect(void *rect, void *pos, void *size)` | `0x020ca080` | Construit un rectangle à partir d'une position et d'une taille. | probable, bibliothèque |
| `void DWCi_InputRect(s16 left, s16 top, s16 right, s16 bottom, void *rect)` | `0x020ca0b4` | Remplit un rectangle avec quatre coordonnées. | probable, bibliothèque |
| `void DWCi_InputCoord(s16 x, s16 y, void *point)` | `0x020ca0cc` | Remplit un point x,y dans l’utilitaire de configuration Wi-Fi. | probable, bibliothèque |
