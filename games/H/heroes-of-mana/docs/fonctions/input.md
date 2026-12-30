# Boutons et stylet

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

`GetKeyAndTouch` (`0x02046038`) lit une fois par image le stylet (`GetPanelTouch` (`0x02046060`)) puis les boutons (`ana_ReadKey` (`0x02045fac`)). Le résultat est dans la zone de travail pointée par `[0x02051544]+8` : boutons nouvellement appuyés à +0x146, maintenus à +0x148, point du stylet à +0x20. En bataille, le stylet passe par `MomentTouchPanelAction` (`0x020822e4`) (contact), `KeepTouchPanelAction` (`0x02083064`) (maintien) et `LeaveTouchPanelAction` (`0x02083870`) (relâchement).

### Pour un mod

- **Ajouter une touche** : lisez `nds.input()` ou `nds.key_down(code)` (clavier du PC), sans toucher aux boutons du jeu.
- **Simuler un bouton** : accrochez `ana_ReadKey` (`0x02045fac`), appelez `original`, puis ajoutez vos bits à +0x146 et +0x148.
- **Trouver l'unité sous le stylet** : `SearchXYforObj` (`0x0205a4e4`) ; **sélection au lasso** : `SelectUnitByDrawRect` (`0x0208e624`).

## Toutes les fonctions

99 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov109](#ov109), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### main

Module principal, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sys_WaitLidOpen(void)` | `0x020035ec` | Couvercle fermé : éteint les écrans, attend la réouverture (bit 15 de 0x027FFFA8) puis les rallume. | sûr |

### ov000

Jeu, toujours chargé, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ana_ReadKey(void)` | `0x02045fac` | Lit les boutons (dont X/Y) : touches maintenues à travail+0x148, nouvellement pressées à +0x146. Bits PAD standard (A=1, B=2). | sûr, original |
| `void GetKeyAndTouch(s32 unused)` | `0x02046038` | Lit en une fois l'écran tactile puis les boutons ; à appeler une fois par image. | sûr, original |
| `void GetPanelTouch(void)` | `0x02046060` | Lit le point tactile calibré (travail+0x20, contact à +0x24) et calcule le nouveau contact à +0x140, état précédent à +0x13C. | sûr, original |
| `void SetTouchPadCali(void)` | `0x020460f0` | Applique le calibrage tactile de la console puis lit les entrées et vide l'état tactile. | sûr, original |
| `void TouchWorkClear(void)` | `0x02046138` | Efface l'état tactile : position enregistrée (+0x28), précédent (+0x13C) et nouveau contact (+0x140). | sûr, original |
| `s32 GetTouchPanelStatus(void)` | `0x0204618c` | Renvoie l'état du tactile : 3 = nouveau contact, 1 = maintenu, 0 = relâché depuis peu, 2 = rien. | probable, original |
| `s32 CheckTouchMesFrame(s32 idx, s32 x, s32 y)` | `0x0204fc1c` | Renvoie 1 si le point tactile (arg1, arg2) touche une tuile de la fenêtre de l'écran arg0. | sûr, original |

### ov003

Bataille, 18 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SearchXYforObj(void *x, void *y)` | `0x0205a4e4` | Trouve l'unité affichée sous le stylet aux coordonnées (arg0, arg1) en parcourant la liste d'affichage. | sûr, original |
| `Unit *SearchXYforObjSub(Node *node, int x, int y)` | `0x0205a524` | Teste récursivement le rectangle écran de chaque sprite ; renvoie l'unité touchée et la mémorise en 0x1B0. | sûr, original |
| `s32 SearchAXAZnowTouch(s32 x, s32 y)` | `0x02072e08` | Convertit le point tactile (arg0,arg1) en rayon 3D et cherche le terrain touché ; case résultat à +0x458/+0x45A, retourne 1 si trouvé. | sûr, original |
| `s32 SearchXZinCutModel(u32 *commands, s32 rayX, s32 rayY, s32 rayZ)` | `0x02072f30` | Teste l'intersection du rayon tactile avec les triangles d'une liste 3D et garde le point le plus proche (case +0x458/+0x45A, hauteur +0x45C). | sûr, original |
| `void MapScrolByKey(s32 unused)` | `0x0207506c` | Fait défiler la carte avec la croix directionnelle ; simple appel de MapScrolByPress. | sûr, original |
| `void Ana_TPRecvCallback(s32 command, s32 errorFlag, s32 sampleNo)` | `0x02078930` | Rappel de l'échantillonnage tactile automatique : empile jusqu'à 32 positions calibrées du stylet (+0x30, pas 8). | sûr, original |
| `void changeToModeOfGetSomeUNIT(void)` | `0x02078a2c` | Mode de sélection de plusieurs unités au stylet : boucle dédiée qui remplace l'affichage, traite les tracés puis restaure l'écran. | sûr, original |
| `u16 getComIcon(ComIcon *icon, s32 x, s32 y)` | `0x02080bb4` | Retourne le numéro de l'icône active située sous le point (arg1,arg2), sinon 0xFFFF. | sûr, original |
| `u16 getComIconRect(ComIcon *p, s32 x, s32 y, u32 lo, u32 hi)` | `0x02080cb0` | Comme getComIcon, limité aux numéros entre arg3 et arg4. | sûr, original |
| `s32 iconCommandEffect(void)` | `0x02081d98` | Aiguille l'entrée tactile : icônes, sélection par rectangle, ou appui, maintien et relâchement ; retourne le résultat. | sûr, original |
| `s32 SelectByGameOver(void)` | `0x02081eb8` | Gère le tactile sur l'écran de fin de partie ; retourne 1 quand un choix est validé. | sûr, original |
| `s32 MomentTouchPanelAction(void)` | `0x020822e4` | Premier contact du stylet en bataille : boutons, portraits d'unités, sélection, ordres de déplacement ou d'attaque, mini-carte. | probable, original |
| `s32 KeepTouchPanelAction(void)` | `0x02083064` | Stylet maintenu : suit selon le mode (+0x10) les portraits, boutons, oui/non, drapeau de destination et défilement. | sûr, original |
| `s32 LeaveTouchPanelAction(void)` | `0x02083870` | Relâchement du stylet selon le mode (+0x10) : confirme technique, attaque, entrée au vaisseau, grappin ou bouton. | probable, original |
| `s32 ScrollCheckScreenEdge(void)` | `0x020848d8` | Si le stylet est à moins de 0x14 pixels d'un bord, remplit les directions de défilement (+0x148) et retourne 1. | sûr, original |
| `void ResetUnitSelect(s32 unused)` | `0x020854c0` | Annule la sélection : drapeau, curseur, mini-carte, fiche d'unité, icônes de race et mode des modèles. | sûr, original |
| `s32 SelectUnitByDrawRect(void)` | `0x0208e624` | Sélection d'unités au stylet : trace le contour dessiné sur l'écran tactile puis le remplit au relâchement. | sûr, original |
| `void CancelUnitSelect(s32 unused)` | `0x0209f5bc` | Annule la sélection d'unités en cours, commande utilisable depuis les scripts. | sûr, original |

### ov109

Intérieur du vaisseau, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SetTouchPosThereInShip(void)` | `0x020e794c` | Affiche un curseur sous le stylet dans le vaisseau et joue le son 0x65 au premier contact. | sûr, original |
| `void deleteTouchPosIconInShip(void)` | `0x020e7a3c` | Retire le curseur tactile affiché sous le stylet dans le vaisseau. | sûr, original |
| `void touchIconEffectInShip(s32 unused)` | `0x020e7a8c` | Traite le tactile du vaisseau et lève le drapeau 0x4000 (état+0x20) si une action a eu lieu. | sûr, original |
| `s32 touchIconEffectInShipCom(void)` | `0x020e7ad0` | Aiguille vers les traitements appui, maintien ou relâchement selon GetTouchPanelStatus. | sûr, original |
| `s32 MomentTouchPanelActionInShip(void)` | `0x020e7bec` | Au premier contact : identifie l'icône touchée (0xFF01 à 0xFF70) et note le type de bouton. | sûr, original |
| `s32 KeepTouchPanelActionInShip(s32 unused)` | `0x020e7f88` | Pendant l'appui : surbrillance, aide, coût et fiche de l'icône visée ; défilement des listes. | sûr, original |
| `s32 GetShisetuBoardPos(s32 x, s32 y)` | `0x020e98d0` | Renvoie l'emplacement de bâtiment (1 à 8) sous le point (arg0, arg1), sinon 0. | sûr, original |

### ov111

Carte du monde, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_SleepIfLidClosed(void)` | `0x020e4878` | Met la console en veille si le capot est fermé (bit 15 de 0x027FFFA8). | sûr |
| `s32 WorldMap_IsScreenTouched(void)` | `0x020e4c28` | Lit l'écran tactile et renvoie 1 pour un contact valide. | probable |
| `s32 WorldMap_WaitMessageAdvance(s32 windowNo)` | `0x020ea7f8` | Attend le relâchement puis un appui A/B ou un toucher ; joue le son 0x65 et renvoie 1. | sûr |

### ov112

Préparation (Sally), 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Sally_WaitButtonRelease(u32 buttonId)` | `0x020e29ac` | Attend que le stylet soit relevé sur le bouton arg0 : renvoie 1 si confirmé, 0 si le stylet glisse hors du bouton. | sûr |
| `void Sally_WaitPopupTap(s32 autoClose)` | `0x020e2a4c` | Attend la fermeture d'une fenêtre par un toucher (son 0x66) ; si arg0 non nul, abandonne après environ 300 images. | sûr |
| `s32 Sally_HitTestButtons(s32 x, s32 y, s32 i, s32 end, u32 screen, u32 groupMask)` | `0x020e5174` | Cherche dans la table de boutons (020ebd84) celui sous le point (x, y) selon l'écran et l'état ; renvoie son numéro ou -1. | sûr |
| `void Sally_DragItemScrollbar(u16 *start)` | `0x020e6940` | Gère le glissement de l'ascenseur de la liste d'objets au stylet et cale la liste sur la ligne la plus proche. | sûr |
| `void Sally_DragSkillScrollbar(TouchSample *start)` | `0x020e7ecc` | Gère le glissement de l'ascenseur de la liste des compétences (table de positions 020ec4c4) et cale la liste. | sûr |

### ov113

Titre, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Title_WaitButtonRelease(u32 buttonId)` | `0x020e23e4` | Attend le relâchement du stylet sur le bouton arg0 : renvoie 1 si confirmé, 0 s'il glisse hors du bouton. | sûr |
| `s32 Title_IsScreenTouched(void)` | `0x020e2484` | Lit l'écran tactile et renvoie 1 si le stylet est posé, sinon 0. | sûr |
| `s32 Title_HitTestButtons(s32 x, s32 y, s32 firstButton, s32 endButton, s32 screen, s32 mask)` | `0x020e2b64` | Cherche dans la table 020e3ec4 (12 octets par bouton) celui sous (x, y) selon écran et masque ; renvoie son numéro ou -1. | sûr |

### ov114

Choix de la sauvegarde, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 SaveSelect_HitTestButtons(s32 x, s32 y, s32 first, s32 end, u32 screen, u32 mask)` | `0x020e2438` | Cherche dans la table 020e5680 le bouton sous (x, y) selon écran et masque ; renvoie son numéro ou -1. | sûr |
| `int SaveSelect_WaitButtonRelease(int buttonId)` | `0x020e2734` | Attend le relâchement du stylet sur le bouton arg0 : renvoie 1 si confirmé, 0 s'il glisse ailleurs. | sûr |
| `int SaveSelect_PollStylusTouch(void)` | `0x020e27d8` | Fait tourner une image puis renvoie 0 si le stylet touche l'écran, 1 sinon. | sûr |
| `void SaveSelect_DragSummaryScrollbar(u16 *touch)` | `0x020e3df0` | Gère le glissement au stylet de l'ascenseur du résumé (8 lignes visibles de 16 pixels). | sûr |

### ov115

Options, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `int Option_WaitButtonRelease(int buttonId)` | `0x020e2980` | Attend le relâchement du stylet sur le bouton arg0 : renvoie 1 si confirmé, 0 s'il glisse ailleurs. | sûr |
| `s32 Option_PressTabButton(u32 a)` | `0x020e2a24` | Joue le son 0x66, affiche le bouton arg0 enfoncé et renvoie 1 si le joueur le confirme. | sûr |
| `s32 Option_HitTestButtons(s32 x, s32 y, s32 first, s32 end, s32 screen, s32 mask)` | `0x020e35b4` | Cherche dans la table 020e7f50 le bouton sous (x, y) selon écran et masque ; renvoie son numéro ou -1. | sûr |
| `void Option_DragScrollbar(TPData *touch, Scrollbar *bar)` | `0x020e3f0c` | Gère le glissement d'un ascenseur au stylet (arg0 = toucher, arg1 = état de liste) et cale la position. | sûr |
| `void Option_WaitTouch(void)` | `0x020e625c` | Fait tourner l'écran jusqu'à ce que le stylet touche l'écran. | sûr |

### ov116

Résultats, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_SleepIfLidClosed(void)` | `0x020e2170` | Met la console en veille (PM_GoSleepMode) quand le bit de couvercle fermé (0x027FFFA8 bit 15) est actif. | sûr |
| `int Result_WaitButtonRelease(int buttonId)` | `0x020e2330` | Attend le relâchement du stylet ; retourne 1 s'il reste sur le bouton arg0, 0 s'il en sort. | sûr |
| `s32 Result_TouchLoop(void)` | `0x020e23d4` | Boucle tactile principale : boutons OK, onglets, flèches, barre de défilement, objets et catégories ; retourne quand OK est validé. | sûr |
| `int Result_HitTestButtons(int px, int py, int start, int end, int kind, int mask)` | `0x020e2764` | Cherche dans la table de zones tactiles (index arg2 à arg3, type et masque) celle qui contient le point ; retourne son id ou -1. | sûr |
| `void Result_WaitTap(void)` | `0x020e4304` | Attend le relâchement puis un nouveau toucher de l'écran tactile et joue le son 0x66. | sûr |

### ov117

Encyclopédie, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_SleepIfLidClosed(void)` | `0x020e3854` | Met la console en veille quand le couvercle est fermé (0x027FFFA8 bit 15). | sûr |
| `void Memo_WaitTap(s32 useTimeout)` | `0x020e3a74` | Attend un toucher (son 0x66) ; si arg0 est non nul, abandonne après 300 images. | sûr |
| `int Memo_WaitButtonRelease(int buttonId)` | `0x020e3b24` | Attend le relâchement du stylet ; retourne 1 s'il est resté sur le bouton arg0, sinon 0. | sûr |
| `void Memo_TouchLoop(void)` | `0x020e3bc8` | Boucle principale : touche B (bit 3 du pad) ou bouton retour pour quitter, onglets, listes, défilement, tris et fenêtres de détail. | sûr |
| `s32 Memo_HitTestButtons(s32 x, s32 y, s32 first, s32 end, u32 screen, u32 mask)` | `0x020e4ecc` | Cherche la zone tactile (table de 101 rectangles, type et masque d'onglet) contenant le point ; retourne l'id ou -1. | sûr |

### ov118

Histoire (chapitres), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_SleepIfLidClosed(void)` | `0x020e1adc` | Met la console en veille quand le couvercle est fermé. | sûr |
| `s32 Story_WaitForInput(void)` | `0x020e1cd4` | Boucle d'attente : une fois l'animation en phase 2, quitte après 300 images, A ou B, ou un toucher. | sûr |

### ov119

Scènes de dialogue, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_SleepIfLidClosed(void)` | `0x020eb170` | Met la console en veille quand le couvercle est fermé. | sûr |
| `s32 Event_IsScreenTouched(void)` | `0x020eba5c` | Retourne 1 si un nouveau contact stylet valide est détecté. | sûr |
| `s32 Event_WaitPageInput(s32 boxNo)` | `0x020ece18` | Attente de page : retourne 1 après un nouvel appui A, B ou stylet (son 0x65). | sûr |
| `void Event_Cmd31_TouchAreaPrompt(void)` | `0x020efcd0` | Commande 0x31 touches x y largeur hauteur (11 octets) : attend un toucher de la zone ou une touche du masque. | probable |
| `void Event_Cmd32_WaitInput(void)` | `0x020efe68` | Commande 0x32 état masque (4 octets) : attend stylet ou touches du masque ; état non nul = attend le relâchement. | sûr |

### ov120

Combat libre, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 FreeBattle_HitTestButtons(s32 touchX, s32 touchY, s32 firstIndex, s32 endIndex, s32 group, s32 modeMask)` | `0x020eaff4` | Cherche le bouton tactile contenant (x,y) entre les indices donnés, filtré par groupe et masque (table gFreeBattleButtonTable, 12 octets) ; renvoie id ou -1. | sûr |
| `void FreeBattle_SleepIfLidClosed(void)` | `0x020eb098` | Si la console est refermée, met en veille avec PM_GoSleepMode(0xC). | sûr |
| `int FreeBattle_WaitTouchRelease(int buttonId)` | `0x020eb2b8` | Attend que le stylet soit levé ; renvoie 1 si relâché sur le bouton arg0, 0 si le stylet en est sorti. | sûr |
| `void FreeBattle_WaitTapToClose(s32 useTimeout)` | `0x020eb35c` | Attend le relâchement puis un nouveau toucher (arg0 non nul : expiration après 300 images) et joue le son 0x66. | sûr |
| `s32 FreeBattle_WaitYesNo(void)` | `0x020f0f78` | Attend un choix : boutons 22/30 renvoient 1 (oui), 23/31 renvoient 0 (non). | sûr |

### ov121

Salon sans fil, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wireless_HitTestButtons(s32 touchX, s32 touchY, s32 firstIndex, s32 endIndex, s32 group, s32 modeMask)` | `0x020ead78` | Cherche le bouton tactile sous (x,y) dans la table gWirelessButtonTable, filtré par groupe et masque ; renvoie id ou -1. | sûr |
| `void Wireless_CheckSoftResetKeys(void)` | `0x020ec734` | Redémarre le jeu (GameSoftReset) si la combinaison L+R+Start+Select (masque 0x30C) est pressée. | sûr |
| `s32 Wireless_WaitTouchRelease(s32 buttonId)` | `0x020ec828` | Attend le relâchement du stylet ; renvoie 1 s'il est sur le même bouton, 0 s'il en est sorti. | sûr |
| `s32 Wireless_WaitTouchReleaseOrAbort(s32 buttonId)` | `0x020ec8c4` | Comme l'attente de relâchement, mais renvoie 0 si l'état de la partie (gBattle) a changé. | probable |
| `s32 Wireless_WaitDialogChoice(s32 arg)` | `0x020f2c54` | Attend le choix dans une fenêtre (boutons 8 à 11, 0x24 à 0x26) et renvoie 0, 1 ou -1 ; arrêt possible selon le mode. | probable |

### ov122

Écrans en ligne, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wifi_HitTestButtons(s32 touchX, s32 touchY, s32 firstIndex, s32 endIndex, s32 group, s32 modeMask)` | `0x020535e0` | Cherche le bouton tactile sous (x,y) dans la table gWifiButtonTable, filtré par groupe et masque ; renvoie id ou -1. | sûr |
| `u32 Wifi_SleepIfLidClosed(void)` | `0x02055590` | Met la console en veille quand elle est refermée, sauf si un drapeau l'interdit. | probable |
| `s32 Wifi_WaitTouchRelease(s32 buttonId)` | `0x020558b0` | Attend le relâchement du stylet et indique s'il est resté sur le même bouton. | sûr |

### ov123

Réseau, 16 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WifiSetup_IsLidClosed(void)` | `0x020c1ba0` | Indique si la console est repliée (bit 0x8000 à 0x027FFFA8). | sûr |
| `void DWCi_IPTlCheckFold(void)` | `0x020ca5c8` | Gère la fermeture du couvercle : éteint puis rallume les écrans. | sûr, bibliothèque |
| `int DWCi_TPlGet(struct P *o)` | `0x020ca658` | Renvoie les coordonnées du stylet dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void DWCi_TPlCheckATrigger(R *a)` | `0x020ca6a0` | Vérifie qu'une zone vient d'être touchée. | sûr, bibliothèque |
| `s32 DWCi_TPlCheckRelease(void *rect)` | `0x020ca6e8` | Vérifie le relâchement du stylet dans une zone. | sûr, bibliothèque |
| `s32 DWCi_TPlCheckRepeat(void *rect)` | `0x020ca754` | Vérifie la répétition d'appui du stylet dans une zone. | sûr, bibliothèque |
| `s32 DWCi_TPlCheckTrigger(void *rect)` | `0x020ca7c0` | Vérifie un nouvel appui du stylet dans une zone. | sûr, bibliothèque |
| `s32 DWCi_TPlCheck(void *rect)` | `0x020ca82c` | Vérifie que le stylet touche une zone. | sûr, bibliothèque |
| `s32 DWCi_IPTlCheckRelease(s32 keys)` | `0x020ca898` | Vérifie qu'une touche vient d'être relâchée. | sûr, bibliothèque |
| `s32 DWCi_IPTlCheckRepeat(s32 keys)` | `0x020ca8bc` | Vérifie la répétition d'une touche maintenue. | sûr, bibliothèque |
| `s32 DWCi_IPTlCheckTrigger(s32 keys)` | `0x020ca8e0` | Vérifie qu'une touche vient d'être pressée. | sûr, bibliothèque |
| `void DWCi_IPTl_ReadTouch(void)` | `0x020ca904` | Lit l'écran tactile : appui, relâchement, répétition après 40 images puis toutes les 7. | sûr, bibliothèque |
| `void DWCi_IPTl_ReadKey(void)` | `0x020caaac` | Lit les boutons et calcule appui, relâchement et répétition. | sûr, bibliothèque |
| `void DWCi_IPTlUpdate(void)` | `0x020cabb4` | Met à jour les boutons et le tactile à chaque image. | sûr, bibliothèque |
| `void DWCi_IPTlEnd(void)` | `0x020cabcc` | Arrête la gestion des entrées dans l’utilitaire de configuration Wi-Fi. | sûr, bibliothèque |
| `void DWCi_IPTlInit(void)` | `0x020cac00` | Initialise la gestion des boutons et du tactile. | sûr, bibliothèque |
