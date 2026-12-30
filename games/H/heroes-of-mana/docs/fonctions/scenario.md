# Scénarios et scripts

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Le scénario *n* est l'overlay *n* + 5 (`ov005` à `ov106`), lancé par `SetUpSenarioScript` (`0x02098ec8`). Sa fonction `ScenarioNN_Main` est une suite d'étapes (`état+0xD4`) ; `EventDurringTitle` (`0x0209a964`) range un autre numéro d'étape.

Vocabulaire des scripts :

| Préfixe | Rôle | Exemples |
| --- | --- | --- |
| `MTG_` | déroulement de la mission | `MTG_StartEvent` (`0x020a2a88`), `MTG_EndEvent` (`0x020a2c04`), `MTG_BattleStart` (`0x020a2c48`), `MTG_GameOver` (`0x020a2d58`) |
| `Routine_` | commandes simples | `Routine_SoundEffect` (`0x0209c8f0`), `Routine_CameraFixed` (`0x0209c684`), `Routine_WorldMap2` (`0x0209c798`) |
| `SG_`, `TG_` | contrôles pendant le combat | `SG_judgeAdvantage` (`0x020a24e0`) |
| `WaitSync...` | attendre | `WaitSyncCounter` (`0x02099b2c`), `WaitSyncMessageEnd` (`0x0209a1bc`) |
| `ObjSet...` | créer et commander des unités | `ObjSet_allclear` (`0x02099e18`) |

Les scènes de dialogue plein écran (`Event_CmdXX_...`, `ov119`) et la carte du monde (`WorldMap_OpXX_...`, `ov111`) sont de petits langages : le nombre dans le nom est le numéro de la commande dans `event/event2.bin` et `event/event1.bin`.

Scénarios particuliers : 0 = écran de sortie avec tous les héros, 41-49 combats d'essai des développeurs, 50-80 cartes libres, 100 et 101 parties à plusieurs. Vides : 28, 29, 33, 35-39, 93-98.

### Pour un mod

```lua
nds.hook(0x02098ec8, function(numero, r1, r2, r3, original)
	if numero == 1 then numero = 3 end  -- le jeu lance la mission 3 au lieu de la 1
	return original(numero, r1, r2, r3)
end)
```

Pour changer une mission, accrochez son `ScenarioNN_Main` ou modifiez son C puis reconstruisez la ROM. Tous les scénarios partagent la même adresse de départ (`0x020d0160`) : lisez [Les overlays](README.md#adresses-et-overlays).

## Toutes les fonctions

786 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov004](#ov004), [ov005](#ov005), [ov006](#ov006), [ov007](#ov007), [ov008](#ov008), [ov009](#ov009), [ov010](#ov010), [ov011](#ov011), [ov012](#ov012), [ov013](#ov013), [ov014](#ov014), [ov015](#ov015), [ov016](#ov016), [ov017](#ov017), [ov018](#ov018), [ov019](#ov019), [ov020](#ov020), [ov021](#ov021), [ov022](#ov022), [ov023](#ov023), [ov024](#ov024), [ov025](#ov025), [ov026](#ov026), [ov027](#ov027), [ov028](#ov028), [ov029](#ov029), [ov030](#ov030), [ov031](#ov031), [ov032](#ov032), [ov033](#ov033), [ov034](#ov034), [ov035](#ov035), [ov036](#ov036), [ov037](#ov037), [ov038](#ov038), [ov039](#ov039), [ov040](#ov040), [ov041](#ov041), [ov042](#ov042), [ov043](#ov043), [ov044](#ov044), [ov045](#ov045), [ov046](#ov046), [ov047](#ov047), [ov048](#ov048), [ov049](#ov049), [ov050](#ov050), [ov051](#ov051), [ov052](#ov052), [ov053](#ov053), [ov054](#ov054), [ov055](#ov055), [ov056](#ov056), [ov057](#ov057), [ov058](#ov058), [ov059](#ov059), [ov060](#ov060), [ov061](#ov061), [ov062](#ov062), [ov063](#ov063), [ov064](#ov064), [ov065](#ov065), [ov066](#ov066), [ov067](#ov067), [ov068](#ov068), [ov069](#ov069), [ov070](#ov070), [ov071](#ov071), [ov072](#ov072), [ov073](#ov073), [ov074](#ov074), [ov075](#ov075), [ov076](#ov076), [ov077](#ov077), [ov078](#ov078), [ov079](#ov079), [ov080](#ov080), [ov081](#ov081), [ov082](#ov082), [ov083](#ov083), [ov084](#ov084), [ov085](#ov085), [ov086](#ov086), [ov087](#ov087), [ov088](#ov088), [ov089](#ov089), [ov090](#ov090), [ov091](#ov091), [ov092](#ov092), [ov093](#ov093), [ov094](#ov094), [ov095](#ov095), [ov096](#ov096), [ov097](#ov097), [ov098](#ov098), [ov099](#ov099), [ov100](#ov100), [ov101](#ov101), [ov102](#ov102), [ov103](#ov103), [ov104](#ov104), [ov111](#ov111), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov122](#ov122).

### main

Module principal, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Units_ResetForRetry(void)` | `0x020015cc` | Remet à zéro les nations 1 à 3, supprime leurs unités, restaure les PV et les états des unités du joueur avant une nouvelle tentative. | probable |
| `void Kuni_InitAllNations(void)` | `0x020018b8` | Réinitialise les 4 nations (0x2D0 octets : listes d’unités, inventaire, bâtiments) et efface le tableau des unités et le bloc de résultats. | sûr |
| `void Kuni_LoadInitialNations(void)` | `0x02001ba0` | Charge la table 8 de skana.dat (12 octets par nation) et initialise chaque nation présente : drapeaux, liste de bâtiments, liste d’unités vide. | sûr |
| `void Scenario_PlaceInitialUnits(s32 unused, s32 onlyPlayer)` | `0x02001d60` | Lit le fichier de placement (5, 4, 0) et crée unités et chefs de chaque nation avec PV et position ; arg1 non nul = joueur seulement. | sûr |

### ov000

Jeu, toujours chargé, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ReleaseSenarioScript(void)` | `0x02045600` | Arrête le thread du script de scénario (état+0x698), décharge son overlay (senario n° à +0x38, overlay +0x16) et remet les paramètres à zéro. | sûr, original |
| `s32 CountSetUpEventOccur(void)` | `0x02049440` | Compte les événements en attente dans la liste chaînée de l'état de bataille (+0x1AC). | sûr, original |

### ov003

Bataille, 116 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ObjInitializeByFirstPara(s32 fileNo, u32 *nationLimit)` | `0x0205f6c0` | Charge le fichier de placement (arg0, archive 5/3) et crée unités, objets de carte et vaisseaux d'après chaque enregistrement ; arg1 limite les camps. | sûr, original |
| `void MakeKYOTEN_SET_GND_ByKyotenNo(int kyotenNo, KyotenSetGround *set)` | `0x02061598` | Remplit une structure de placement de base (kyoten) avec les valeurs fixes 2, 0, 1 ; arg0 ignoré. | probable, original |
| `void countDeathByCharNo(s32 unit)` | `0x0206c1dc` | Compte en 0xC4 les morts du personnage dont le numéro est noté en 0xC2 (condition de mission). | sûr, original |
| `void StartForFreeBattle(void)` | `0x0207ad50` | Démarre un combat libre : charge la logique des unités et le script de scénario +0x38. | sûr, original |
| `void Put_MissionStartCompleteWinLose(int variant)` | `0x0208862c` | Affiche le grand bandeau animé de mission (début, réussie, victoire, défaite…), variante arg0. | sûr, original |
| `void Delete_MissionStartCompleteWinLose(void)` | `0x02088740` | Retire le bandeau de mission et libère ses graphismes. | sûr, original |
| `void MoveOut_MissionStartAndComplete(void)` | `0x020887a0` | Fait glisser le bandeau de mission hors de l'écran (vers x = -0x100). | sûr, original |
| `void Put_MissionGameOver(void)` | `0x02088800` | Affiche l'écran de fin de partie avec ses trois boutons et leurs textes (7/0xC à 0xE). | sûr, original |
| `void Delete_MissionGameOver(void)` | `0x02088ae8` | Retire l'écran de fin de partie, ses textes et ses palettes. | sûr, original |
| `void PutAll_HaibokuJouken(void)` | `0x02088f08` | Affiche jusqu'à 4 conditions de défaite de la mission courante. | sûr, original |
| `void PutAll_SyouriJouken(void)` | `0x02088fe4` | Affiche jusqu'à 2 conditions de victoire de la mission courante. | sûr, original |
| `void PutAll_Anything_SyouriHaibokuJouken(s32 mode, s32 *list)` | `0x020890c0` | Affiche des conditions fournies par le script : arg0 = victoire (0) ou défaite, arg1 = 4 numéros de texte. | sûr, original |
| `void DeleteAll_SyouriHaibokuJouken(void)` | `0x02089194` | Retire le panneau des conditions de victoire ou de défaite. | sûr, original |
| `void PutSyouriHaibokuBoard(s32 resultKind, s32 *textNos, s32 count)` | `0x02089228` | Dessine le panneau des conditions : titre (7/0xF ou 0x10) puis une ligne par condition (textes 0xC ou 0xD). | sûr, original |
| `void SetSyouriHaibokuMesNo(s32 scenarioNo, u32 missionNo, s32 *messageNos)` | `0x020894d0` | Lit dans l'archive (3, {5,2,arg0+0xA}) les numéros de messages de la mission arg1 vers arg2 (4 octets). | sûr, original |
| `void SetUpSenarioScript(int n)` | `0x02098ec8` | Lance le script de scénario numéro arg0 (inférieur à 0x66) dans un thread dédié (pile 0x1400 octets). | sûr, original |
| `void scscstParameterInit(void)` | `0x02098fdc` | Remet à zéro les paramètres de l'état de script : numéro courant -1, compteurs, drapeaux et pointeur de pile. | sûr, original |
| `void DummyCallScript(void)` | `0x0209908c` | Fonction vide appelée pendant l'attente que le thread de script rende la main. | sûr, original |
| `s32 ScenarioScriptMove(void)` | `0x020990b8` | Réveille le thread de script pour une image puis exécute la demande (+0xd0) : menus, changement de script, fin ; renvoie 0 pour quitter. | sûr, original |
| `void Routine_FadeOutAll(void)` | `0x0209968c` | Commande de script : fondu au noir des deux écrans (masque 3). | sûr, original |
| `void Routine_FadeInAll(void)` | `0x020996b4` | Commande de script : fondu d'ouverture des deux écrans (masque 3). | sûr, original |
| `void Routine_FadeOutAllByCount(s32 stepCount)` | `0x020996dc` | Commande de script : fondu au noir des deux écrans en arg0 pas. | sûr, original |
| `void Routine_FadeInAllByCount(s32 stepCount)` | `0x0209970c` | Commande de script : fondu d'ouverture des deux écrans en arg0 pas. | sûr, original |
| `void Routine_FadeOutAllWithMoveByCount(s32 stepCount)` | `0x0209973c` | Commande de script : fondu au noir en arg0 pas, avec la scène qui continue d'avancer. | sûr, original |
| `void Routine_FadeInAllWithMoveByCount(s32 stepCount)` | `0x0209976c` | Commande de script : fondu d'ouverture en arg0 pas, avec la scène qui continue d'avancer. | sûr, original |
| `void Routine_FadeOutAllWithUpDown(s32 screenMask)` | `0x0209979c` | Commande de script : fondu au noir de l'écran désigné par le masque arg0. | sûr, original |
| `void Routine_FadeInAllWithUpDown(s32 screenMask)` | `0x020997c0` | Commande de script : fondu d'ouverture de l'écran désigné par le masque arg0. | sûr, original |
| `void Routine_PutEventTitle(s32 a, s32 b)` | `0x020997e4` | Commande de script : affiche le titre d'événement numéro arg0, étape arg1. | sûr, original |
| `void WaitSyncUnit(void)` | `0x0209981c` | Attente de script : rend la main tant que l'unité visée reste active avec une action en cours. | sûr, original |
| `void WaitSyncAikyoEffect(void *effectNo, void *unitNo, s32 unused)` | `0x0209989c` | Attente de script : rend la main tant que l'effet d'émotion (arg0, arg1) est à l'écran. | sûr, original |
| `void WaitSyncTouch(void)` | `0x02099910` | Attente de script d'un appui stylet ou bouton A, icône placée au centre bas (128,96). | sûr, original |
| `void WaitSyncTouchXY(s32 x, s32 y)` | `0x0209993c` | Attente de script d'un appui ou du bouton A avec icône à (arg0, arg1), puis son 0x66. | sûr, original |
| `void WaitSyncCounterTouch(u16 n)` | `0x02099a08` | Attente de script de arg0 unités de temps, interrompue par un appui stylet ou bouton A. | sûr, original |
| `void WaitSyncCounter(u16 duration)` | `0x02099b2c` | Attente de script de arg0 unités de temps (compteur +0x3c), la partie continue pendant ce temps. | sûr, original |
| `void WaitSyncCase(s32 (*fn)(void))` | `0x02099be8` | Attente de script jusqu'à ce que la fonction arg0 renvoie une valeur non nulle. | sûr, original |
| `void WaitSyncCaseWithTwoPara(s32 (*fn)(s32), s32 arg)` | `0x02099c50` | Attente de script jusqu'à ce que la fonction arg0(arg1) renvoie une valeur non nulle. | sûr, original |
| `void Routine_KyotenChange(s16 x)` | `0x02099cc0` | Commande de script : change de carte ou de base (arg0), en supprimant les unités puis en mémorisant la caméra. | sûr, original |
| `void Routine_MessageRect(short x, short y, short width, short height)` | `0x0209a134` | Commande de script : définit le rectangle (x, y, largeur, hauteur) de la fenêtre de message. | sûr, original |
| `void Routine_MessageRectForInShip(u16 x, u16 y, u16 width, u16 height)` | `0x0209a178` | Commande de script : définit le rectangle de la fenêtre de message dans la vue navire. | sûr, original |
| `void WaitSyncBattle(void)` | `0x0209a2f0` | Attend qu'il ne reste plus aucune unité ennemie, puis positionne les drapeaux de fin de combat. | sûr, original |
| `s32 SearchSetUpEventOccur(s32 id, s32 type)` | `0x0209a4e8` | Cherche dans la liste +0x1ac l'événement (arg0, type arg1), le retire et renvoie sa valeur, sinon -1. | probable, original |
| `void EventDurringTitle(s32 a)` | `0x0209a964` | Stocke arg0 dans les 16 bits bas de +0xd4 (événement pendant le titre) et remet le compteur à zéro. | probable, original |
| `void SetTitleNameNo(s32 titleNo)` | `0x0209a9c4` | Enregistre le numéro de nom de titre arg0 dans les bits de +0x14 et remet le compteur à zéro. | probable, original |
| `void Routine_BattleStart(void)` | `0x0209aa18` | Commande de script : démarre le combat (icônes, caméra sur le chef du joueur, compétences du navire). | sûr, original |
| `void StopMovingGame(void)` | `0x0209aab0` | Fige la partie pour un événement : ferme fenêtres et icônes, supprime les projectiles, pose le drapeau +0x24 bit 8. | sûr, original |
| `void MovingGameGo(void)` | `0x0209abec` | Relance la partie après un événement : compétences, ordres en cours, sélection d'une unité du joueur et interface. | sûr, original |
| `void Routine_SetEvPos(s32 groupId)` | `0x0209ae64` | Commande de script : fait apparaître le groupe d'unités d'événement numéro arg0. | sûr, original |
| `void SetEventObjPos(s32 arg)` | `0x0209ae88` | Lit le fichier de placement de la carte courante (+0x38) et crée les unités du groupe arg0. | sûr, original |
| `void SetEventObjPosOne(EventUnitList *list, u32 groupNo)` | `0x0209af28` | Pour chaque entrée (16 octets) du groupe arg1, crée l'unité si elle n'existe pas encore. | sûr, original |
| `void Routine_DeleteEvPos(s32 groupId)` | `0x0209b6c0` | Commande de script : retire les unités du groupe d'événement arg0. | sûr, original |
| `void DeleteEventObjPos(s32 arg)` | `0x0209b6e4` | Relit le fichier de placement de la carte courante et supprime les unités du groupe arg0. | sûr, original |
| `void DeleteEventObjPosOne(u8 *eventData, u32 groupId)` | `0x0209b784` | Supprime chaque unité du groupe arg1 (identifiant + 0xF00 si le bit est posé). | sûr, original |
| `void UnitSelCanOrNot(void *charNo, void *canSelect)` | `0x0209b898` | Commande de script : autorise ou interdit la sélection de l'unité arg0 (bit 30 de la fiche +4). | probable, original |
| `void ShipUnitSelCanOrNot(s32 allow)` | `0x0209b8f4` | Commande de script : autorise ou interdit la sélection des unités du navire (+0xd4 bit 17). | probable, original |
| `void ObjSet(s32 charno, s32 cmd, s32 arg1, s32 arg2)` | `0x0209bca4` | Commande de script sur l'unité arg0 : arg1 = action (déplacer, orienter, animer, supprimer, attaquer...), arg2/arg3 paramètres. | sûr, original |
| `void Routine_DownLCD_Is3DMap(void)` | `0x0209c9d8` | Commande de script : affiche la carte 3D sur l'écran du bas (+0x7ac = 1), puis attend trois images. | probable, original |
| `s32 GetUnitStatus(s32 n)` | `0x0209cb30` | État de l'unité arg0 pour les scripts : 0 absente, 1 morte, 3 inactive (0, 9 ou 10), 2 en action. | sûr, original |
| `s32 GetUnitStatusRect(s32 lo, s32 hi)` | `0x0209cbac` | Même code d'état (0, 2 ou 3) pour la première unité active dont le champ +0x1e est entre arg0 et arg1. | probable, original |
| `s32 CheckAllDeathStatusRect(s32 lo, s32 hi)` | `0x0209cc34` | Renvoie 1 si toutes les unités dont le numéro (+0x1e) est entre arg0 et arg1 sont mortes. | sûr, original |
| `s32 checkCanSeeUnit(s32 charNo)` | `0x0209ccc0` | Renvoie 1 si l'unité de personnage arg0 existe et est visible par le joueur. | sûr, original |
| `s32 checkRectPosUnit(s32 charNo, s32 x0, s32 y0, s32 x1, s32 y1)` | `0x0209ccf4` | Renvoie 1 si l'unité arg0 se trouve dans le rectangle de cases (arg1,arg2)-(arg3,arg4). | sûr, original |
| `s32 checkRectPosCamp(s32 kuniNo, s32 left, s32 top, s32 right, s32 bottom)` | `0x0209cd70` | Compte les unités vivantes du camp arg0 dans le rectangle de cases (arg1,arg2)-(arg3,arg4). | sûr, original |
| `void Routine_SetEvPosMode(s32 mode)` | `0x0209ded8` | Commande de script : règle le mode de placement des unités d'événement (bits 6-8 de +0xd0). | probable, original |
| `s32 WaitInShipMode(s32 unused)` | `0x0209e154` | Attente de script jusqu'à l'ouverture de la vue intérieure du navire. | sûr, original |
| `void SetTutorialModeON(void)` | `0x0209e344` | Active le mode tutoriel (bit 0x2000 de +0x20). | sûr, original |
| `void SetTutorialModeOFF(void)` | `0x0209e388` | Désactive le mode tutoriel (bit 0x2000 de +0x20). | sûr, original |
| `s32 WaitSyncTouchOrder(s32 unused)` | `0x0209e3cc` | Attente de script jusqu'à ce que le joueur ait donné l'ordre tactile demandé (bit 0x4000 de +0x20). | probable, original |
| `s32 WaitShipInnerToBtlField(s32 unused)` | `0x0209e444` | Attente de script jusqu'à la fermeture de la vue navire et au retour sur la carte. | sûr, original |
| `void InitResultData(s32 unused)` | `0x0209e534` | Remet à zéro les statistiques de résultat de mission (données +0x30) et arrête le chrono. | sûr, original |
| `void SetScenarioNoForResult(s32 scenarioNo)` | `0x0209e688` | Enregistre le numéro de scénario arg0 dans les données de résultat (+0x30). | sûr, original |
| `void MoveOnClearTimer(void)` | `0x0209e8e8` | Démarre le chrono de temps de mission (bit 0x1000 de +0xd0). | sûr, original |
| `void StopClearTimer(void)` | `0x0209e92c` | Arrête le chrono de temps de mission (efface le bit 0x1000 de +0xd0). | sûr, original |
| `u32 GetClearTimer(void)` | `0x0209e970` | Renvoie le temps de mission écoulé en secondes (compteur d'images divisé par 60). | sûr, original |
| `void MoveOnPlanTimer(void)` | `0x0209e9c0` | Démarre le minuteur de scénario (bit 0x10000 de +0xd4). | sûr, original |
| `void StopPlanTimer(void)` | `0x0209ea04` | Arrête le minuteur de scénario (efface le bit 0x10000 de +0xd4). | sûr, original |
| `void SetPlanTimer(s32 seconds)` | `0x0209ea48` | Règle le minuteur de scénario à arg0 secondes (stocké en images, +0xdc). | sûr, original |
| `u32 GetPlanTimer(void)` | `0x0209ea8c` | Renvoie la valeur du minuteur de scénario en secondes. | sûr, original |
| `void SetGameTimeMax(s32 timeLimit2)` | `0x0209ead8` | Fixe la limite de temps de la partie (+0xe0) et remet à zéro le compteur +0x208. | sûr, original |
| `void Routine_SetEvPosFadeIn(void)` | `0x0209ebfc` | Commande de script : les prochaines unités d'événement apparaissent en fondu (bit 0x10000 de +0x20). | sûr, original |
| `void GotoTitleScreen(void)` | `0x0209f1e0` | Demande le retour à l'écran titre (code 6 en +0xd0). | sûr, original |
| `void EndScriptRoutine(void)` | `0x0209f2b0` | Commande de script : marque le script terminé (bit 0 de +0xc8) et laisse passer trois images. | sûr, original |
| `void SetHaibokuJouken(s32 textNo)` | `0x0209f33c` | Définit le numéro de texte de la condition de défaite (+0xd4). | sûr, original |
| `void SetSyouriJouken(s32 textNo)` | `0x0209f390` | Définit le numéro de texte de la condition de victoire (10 bits bas de +0xd8). | sûr, original |
| `void Goto_EventNoAndTitleNo(s16 eventNo, s32 titleNo)` | `0x0209f610` | Restaure les données de réessai puis relance le script arg0 avec le titre arg1. | sûr, original |
| `void StartPictureEvent(s32 pictureNo)` | `0x0209f884` | Commande de script : affiche l'image d'événement numéro arg0 (code 0xA en +0xd0). | sûr, original |
| `s32 GetDireOfUnit(s32 c)` | `0x0209f9e4` | Renvoie la direction (0 à 7) de l'unité du personnage arg0, ou -1. | sûr, original |
| `s32 GetXZOfUnit(s32 charNo, s32 *x, s32 *z)` | `0x0209fa20` | Écrit dans arg1 et arg2 la case (x, z) du personnage arg0 ; renvoie 0 s'il est absent. | sûr, original |
| `s32 GetGameLevelMode(void)` | `0x0209fb2c` | Renvoie le niveau de difficulté (bit 18 de +0xd8 : 0 normal, 1 alternatif). | sûr, original |
| `void SetFreeScenarioOnOff(s32 no, s32 on)` | `0x0209fb70` | Débloque ou verrouille le scénario libre arg0 (moins de 50) dans la sauvegarde. | sûr, original |
| `s32 GetFreeScenarioOnOff(s32 idx)` | `0x0209fc10` | Renvoie 1 si le scénario libre arg0 est débloqué. | sûr, original |
| `void WaitSyncAlphaChange(void)` | `0x020a01d4` | Attente de script jusqu'à la fin du fondu de transparence de l'unité. | sûr, original |
| `void TG_eventTitle(void *titleNo)` | `0x020a0b40` | Fondu au noir, change la musique (0x2E) et affiche le titre d'événement arg0. | sûr, original |
| `void TG_BattleRestart(void *winCondition, void *loseCondition, s32 unused)` | `0x020a0b8c` | Reprise de combat : montre les conditions de victoire et de défaite, la bannière de départ et relance la partie. | sûr, original |
| `void TG_setObjDirection_withRelay(s32 unit, s32 direction)` | `0x020a0c7c` | Fait pivoter progressivement l'unité arg0 jusqu'à la direction arg1 (0 à 7), avec images intermédiaires. | sûr, original |
| `void TG_objLookObj_withRelay(void *a, void *b)` | `0x020a1bd4` | Fait tourner progressivement l'unité arg0 vers l'unité arg1. | sûr, original |
| `void TG_partyLookObj(s32 obj)` | `0x020a1ca8` | Tourne immédiatement les héros 0 à 10 présents vers l'unité arg0. | sûr, original |
| `void TG_partyLookObj_withRelay(s32 obj)` | `0x020a1d34` | Tourne progressivement les héros 0 à 10 présents vers l'unité arg0, l'un après l'autre. | sûr, original |
| `void TG_setPartyDirection(int d)` | `0x020a1db8` | Oriente tous les héros 0 à 10 présents dans la direction arg0. | sûr, original |
| `void TG_setPartyDirection_withRelay(s32 dir)` | `0x020a1e38` | Oriente progressivement les héros présents dans la direction arg0, l'un après l'autre. | sûr, original |
| `void TG_deadMotionForEvent(void *charNo)` | `0x020a1eb4` | Séquence de mort scénarisée du personnage arg0 : animations, son 0x6C puis suppression. | sûr, original |
| `void TG_setPartyBeforeWorldmap(s32 lv)` | `0x020a1f58` | Compose l'équipe de héros d'après la progression arg0 avant la carte du monde. | sûr, original |
| `void TG_setElementsBeforeWorldmap(s32 n)` | `0x020a2060` | Débloque les bâtiments 8 à 15 (drapeaux) selon la progression arg0. | sûr, original |
| `void SG_setParty(void)` | `0x020a2134` | Compose l'équipe de héros d'après la progression courante (+0x90). | sûr, original |
| `void ScCommonTestRoutine(void)` | `0x020a26bc` | Fonction vide appelée par les scripts, probablement un reste de test. | sûr, original |
| `void MTG_SaveParaReset(void)` | `0x020a26e8` | Remet à zéro les variables de script (tableau à +0x40) avant une mission. | sûr, original |
| `void MTG_CarisumaPosArrange(s32 *xList, s32 *zList)` | `0x020a278c` | Place les héros inactifs présents (0 à 10) aux cases des tableaux arg0 (x) et arg1 (z). | sûr, original |
| `void MTG_BecomeDarkScreen(s32 layers)` | `0x020a29e8` | Assombrit l'écran avec le filtre noir sur 0x3C images (arg0 = couches). | sûr, original |
| `void MTG_ReturnDarkScreen(void)` | `0x020a2a38` | Retire l'assombrissement de l'écran sur 0x3C images puis désactive le filtre. | sûr, original |
| `void MTG_StartEvent(s32 unused)` | `0x020a2a88` | Entre en cinématique : fige la partie, ferme la vue navire, mémorise la caméra, masque l'interface. | sûr, original |
| `void MTG_StartLastEvent(void *scenarioNo, s32 unused)` | `0x020a2ae4` | Fin de mission réussie : bannière, musique, bilan et débloquage du scénario libre arg0-2. | sûr, original |
| `void MTG_EndEvent(s32 unused)` | `0x020a2c04` | Sort de la cinématique : restaure interface et caméra puis relance la partie. | sûr, original |
| `void MTG_BattleStart(void *winCondition, void *loseCondition, s32 unused)` | `0x020a2c48` | Début de mission : conditions de victoire (arg0) et de défaite (arg1), bannière, initialisation et départ. | sûr, original |
| `void MTG_GameOver(void *scriptNo, void *titleNo, s32 unused)` | `0x020a2d58` | Écran Game Over : réessayer (script arg0, titre arg1), charger une sauvegarde ou retour au titre. | sûr, original |
| `s32 MTG_Check_Live_No(s32 a, s32 b)` | `0x020a2e54` | Renvoie le nombre de personnages encore en vie dans l'intervalle arg0 à arg1. | sûr, original |
| `void MTG_FreeBattleEnd1(s32 unused)` | `0x020a2ec0` | Première partie de la fin d'un combat libre : fige la partie et affiche la mission accomplie. | sûr, original |
| `void MTG_FreeBattleEnd2(void *scenarioNo)` | `0x020a2f4c` | Seconde partie : fondu, musique 0x25, puis bilan du combat libre pour le scénario arg0. | sûr, original |

### ov004

Moteur 3D et scènes, 153 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `BattleScene_Construct` | `0x020c1b34` | Constructeur de la scène 3D (vtable 020ce584) : charge les événements, crée caméra, unité principale et unités en liste. | sûr |
| `BattleScene *BattleScene_Destruct(BattleScene *scene)` | `0x020c1d5c` | Destructeur de la scène 3D : relâche les unités, détruit caméra, événements en cours et liste. | sûr |
| `BattleScene *BattleScene_DeleteDtor(BattleScene *scene)` | `0x020c1e74` | Destructeur avec libération de la scène 3D. Classe BattleScene du moteur 3D. | sûr |
| `s32 BattleScene_GetField4(BattleScene *self)` | `0x020c1f94` | Lit le champ +4 de la scène (identifiant ou paramètre de création) ; rôle exact inconnu. | à vérifier |
| `s32 BattleScene_GetCamera(BattleScene *self)` | `0x020c1f9c` | Renvoie la caméra de la scène (+0x14). Classe BattleScene du moteur 3D. | sûr |
| `s32 BattleScene_GetMainUnit(BattleScene *self)` | `0x020c1fa4` | Renvoie l'unité principale de la scène (+0x18). Classe BattleScene du moteur 3D. | sûr |
| `s32 BattleScene_GetUnitList(s32 self)` | `0x020c1fac` | Renvoie l'adresse de la liste des autres unités (+0x1C : capacité, nombre, tableau). | sûr |
| `void BattleScene_GetOrigin(Vec3 *outOrigin, BattleSceneView *self)` | `0x020c1fb4` | Copie la position de référence de la scène (+0x28). | sûr |
| `s32 BattleScene_GetActiveEventList(s32 self)` | `0x020c1fd0` | Renvoie l'adresse de la liste d'événements en cours (+0x44). | probable |
| `void BattleScene_SetVisible(void *self, s8 visible)` | `0x020c1fd8` | Écrit le drapeau +0x34 qui autorise le dessin de la scène. | probable |
| `u8 BattleScene_IsVisible(BattleScene *self)` | `0x020c1fe0` | Lit le drapeau +0x34 (dessin autorisé). Classe BattleScene du moteur 3D. | probable |
| `void BattleScene_SetLoopEnabled(void *self, s8 enabled)` | `0x020c1fe8` | Écrit le drapeau +0x35 : la scène recommence quand elle est finie. | sûr |
| `u8 BattleScene_IsLoopEnabled(BattleScene *self)` | `0x020c1ff0` | Lit le drapeau +0x35 (scène en boucle). Classe BattleScene du moteur 3D. | sûr |
| `void BattleScene_SetLoopCount(BattleScene *self, s32 loopCount)` | `0x020c1ff8` | Écrit +0x38, nombre de répétitions de la boucle. | probable |
| `void BattleScene_QueueEventStart(EventQueue *self, s32 eventData, s8 flag, s32 eventArg)` | `0x020c2000` | Ajoute à la file +0x50 un événement à démarrer à la prochaine mise à jour (objet, drapeau, argument). | sûr |
| `void BattleScene_Update(BattleScene *scene)` | `0x020c20c8` | Avance la scène d'une image : déclenche les événements, retire les finis, met à jour unités et caméra, gère la boucle. | sûr |
| `void BattleScene_StartEventsAtFrame(SceneView *scene, s32 frame)` | `0x020c2378` | Démarre les événements à déclenchement de type 0 dont l'image (+0xC) égale arg1. | sûr |
| `void BattleScene_StartEventsOnStart(BattleScene *scene, SceneEvent *event)` | `0x020c23f0` | Démarre les événements à déclenchement de type 1 liés au numéro de l'événement qui vient de commencer. | sûr |
| `void BattleScene_StartEventsOnEnd(BattleScene *scene, SceneEvent *event)` | `0x020c2494` | Démarre les événements à déclenchement de type 2 liés au numéro de l'événement qui vient de finir. | sûr |
| `BattleScene_StartEvent` | `0x020c2538` | Crée l'instance d'un événement à partir de ses données, l'ajoute à la liste active et chaîne les suivants. | sûr |
| `s32 BattleScene_IsFinished(s32 self)` | `0x020c25e4` | Renvoie 1 si la scène ne boucle pas et que tous ses événements sont terminés. | sûr |
| `s32 BattleScene_AllEventsDone(SceneView *scene)` | `0x020c2608` | Renvoie 1 quand plus aucun événement planifié n'est à venir et que la liste active est vide. | sûr |
| `void BattleScene_Draw(SceneView *scene, void *engine)` | `0x020c2688` | Si visible, dessine les événements actifs puis le voile de la caméra. | sûr |
| `BattleScene_HideUnits` | `0x020c26f0` | Appelle la méthode +0x64 de l'unité principale puis de toutes les unités (effet exact inconnu). | à vérifier |
| `BattleScene_ShowUnits` | `0x020c2748` | Appelle la méthode +0x68 de l'unité principale puis de toutes les unités (effet exact inconnu). | à vérifier |
| `void SceneEvent_Construct(SceneEvent *self, s32 data, s32 scene, s8 flag, s32 eventArg)` | `0x020c28fc` | Constructeur de base d'un événement actif : type (+4), numéro (+8), drapeau (+0xC), argument (+0x10). | sûr |
| `void SceneEvent_Destruct(void)` | `0x020c2920` | Destructeur vide d'un événement actif de base. Classe SceneEvent du moteur 3D. | sûr |
| `s32 SceneEvent_DeleteDtor(s32 self)` | `0x020c2924` | Destructeur avec libération d'un événement actif de base. | sûr |
| `void SceneEvent_NoopHook(void)` | `0x020c2938` | Méthode vide appelée par de nombreux événements (crochet de base sans effet). | probable |
| `s32 SceneEvent_GetType(SceneEvent *self)` | `0x020c293c` | Lit le champ +4 de l'événement actif (type probable). | probable |
| `s32 SceneEvent_GetId(SceneEvent *self)` | `0x020c2944` | Numéro de l'événement (+8), utilisé pour les déclenchements en chaîne. | sûr |
| `u8 SceneEvent_GetFlag(void *self)` | `0x020c294c` | Lit l'octet +0xC de l'événement actif ; rôle exact inconnu. | à vérifier |
| `s32 SceneEvent_GetArg(SceneEvent *self)` | `0x020c2954` | Lit le champ +0x10 de l'événement actif ; rôle exact inconnu. | à vérifier |
| `void SceneEventData_Construct(s32 **self)` | `0x020c295c` | Constructeur de base des données d'événement (vtable 020ce6b8). | sûr |
| `void SceneEventData_Destruct(void)` | `0x020c296c` | Destructeur vide des données d'événement de base. Classe SceneEventData du moteur 3D. | sûr |
| `s32 SceneEventData_DeleteDtor(s32 self)` | `0x020c2970` | Destructeur avec libération des données d'événement de base. | sûr |
| `void SceneEventData_NoopDtor(void)` | `0x020c2984` | Destructeur de base vide appelé par les destructeurs des données d'événement. | probable |
| `s32 SceneEventData_GetTriggerType(SceneEventData *self)` | `0x020c2988` | Type de déclenchement (+4) : 0 image donnée, 1 début d'un événement, 2 fin d'un événement. | sûr |
| `s32 SceneEventData_GetTriggerEventId(SceneEventData *self)` | `0x020c2990` | Numéro de l'événement qui déclenche celui-ci (+8). Classe SceneEventData du moteur 3D. | sûr |
| `s32 SceneEventData_GetTriggerFrame(SceneEventData *self)` | `0x020c2998` | Image de déclenchement (+0xC) pour le type 0. | sûr |
| `void SceneEventData_LoadTrigger(SceneEventData *self, s32 stream)` | `0x020c29a0` | Lit le type de déclenchement (+4), la référence (+8, objet) et l'image (+0xC). | sûr |
| `void AxisSource_Set(s32 *outRef, s32 source)` | `0x020c29ec` | Mémorise dans arg0 le pointeur vers la description du repère arg1. | probable |
| `void AxisSource_ResolveBasis(void *outMtx, AxisSource *source, void *camera, UnitObject *mainUnit, UnitList *units)` | `0x020c29f4` | Donne les trois axes selon le type : caméra (0), caméra lacet (1), unité (2), unité N (3). | sûr |
| `void PointSource_Set(s32 *outRef, s32 source)` | `0x020c2cd4` | Mémorise dans arg0 le pointeur vers la description du point arg1. | probable |
| `Vec3fx PointSource_ResolvePosition(PointSourceRef *source, void *camera, BattleUnitObj *mainUnit, UnitList *list, Vec3fx *origin)` | `0x020c2cdc` | Donne une position selon le type 0 à 11 : oeil ou cible de caméra, unité principale, unité N, fixe. | sûr |
| `s32 PointSource_GetType(PointSource *self)` | `0x020c314c` | Type de point de référence (+4). Classe PointSource du moteur 3D. | sûr |
| `s32 PointSource_GetUnitNo(PointSource *self)` | `0x020c3154` | Numéro d'unité visé (+8). Classe PointSource du moteur 3D. | sûr |
| `void PointSource_Load(PointSource *self, s32 stream)` | `0x020c315c` | Lit deux s16 : type du repère ou point (+4) puis numéro d'unité (+8). | sûr |
| `void PointSource_Destruct(void)` | `0x020c3184` | Destructeur vide d'une description de point ou de repère. | sûr |
| `s32 PointSource_DeleteDtor(s32 self)` | `0x020c3188` | Destructeur avec libération d'une description de point ou de repère. | sûr |
| `MotionEvent *ObjMotionEvent_Construct(MotionEvent *this, MotionEventData *data, void *scene, s32 c, s32 d)` | `0x020c452c` | Crée l'événement de modèle animé : modèle, texture, couleur, repère, mouvement, halo et traînée. | sûr |
| `MotionEvent *ObjMotionEvent_Destruct(MotionEvent *event)` | `0x020c4780` | Destructeur de l'événement de modèle : traînée, halo, mouvement, couleur, texture et modèle. | sûr |
| `MotionEvent *ObjMotionEvent_DeleteDtor(MotionEvent *event)` | `0x020c4828` | Destructeur avec libération de l'événement de modèle animé. | sûr |
| `s32 ObjMotionEvent_IsFinished(void *self)` | `0x020c48d8` | Renvoie 1 quand l'image courante du mouvement atteint sa durée. | sûr |
| `ObjMotionEvent_Update` | `0x020c4914` | Avance mouvement, animations et traînée ; oriente le modèle vers sa direction de déplacement si demandé. | sûr |
| `void ObjMotionEvent_Draw(void *self, s32 engine)` | `0x020c4db0` | Dessine le modèle de l'événement puis son halo et sa traînée. | sûr |
| `void ObjMotionEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c4fd0` | Alloue 0x60 octets et construit l'événement de modèle pour la scène donnée. | sûr |
| `void ObjMotionEventData_Load(ObjMotionEventData *self, s32 stream)` | `0x020c500c` | Lit déclencheur, repère, modèle, texture, courbe de couleur, mouvement, options (+0x88 à +0x8B), halo et traînée. | sûr |
| `void AxisSource_Destruct(void)` | `0x020c50bc` | Destructeur vide d'une description de repère. Classe AxisSource du moteur 3D. | sûr |
| `void AxisSource_Load(void *self, s32 stream)` | `0x020c50c0` | Lit deux s16 : type de repère (+4) puis numéro d'unité (+8). | sûr |
| `s32 AxisSource_DeleteDtor(s32 self)` | `0x020c50e8` | Destructeur avec libération d'une description de repère. Classe AxisSource du moteur 3D. | sûr |
| `s32 ObjMotionEventData_Destruct(s32 self)` | `0x020c50fc` | Destructeur des données d'événement de modèle animé. Classe ObjMotionEventData du moteur 3D. | sûr |
| `s32 ObjMotionEventData_DeleteDtor(s32 self)` | `0x020c5110` | Destructeur avec libération des données d'événement de modèle animé. | sûr |
| `NceMotionEvent *NceMotionEvent_Construct(NceMotionEvent *self, s32 data, void *scene, s32 flag, s32 eventArg)` | `0x020c5254` | Crée l'événement de sprite NCE animé : sprite, animation choisie (cyclique ou aléatoire), mouvement, halo, traînée. | sûr |
| `NceMotionEvent *NceMotionEvent_Destruct(NceMotionEvent *self)` | `0x020c55f4` | Destructeur de l'événement de sprite et de ses composants. | sûr |
| `NceMotionEvent *NceMotionEvent_DeleteDtor(NceMotionEvent *self)` | `0x020c569c` | Destructeur avec libération de l'événement de sprite. Classe NceMotionEvent du moteur 3D. | sûr |
| `s32 NceMotionEvent_IsFinished(void *self)` | `0x020c5760` | Renvoie 1 quand l'image du mouvement atteint sa durée. | sûr |
| `NceMotionEvent_Update` | `0x020c579c` | Avance sprite et mouvement, change d'animation à la fin (cyclique ou aléatoire), oriente le sprite. | sûr |
| `void NceMotionEvent_Draw(void *self, s32 engine)` | `0x020c5c78` | Dessine le sprite de l'événement puis son halo et sa traînée. | sûr |
| `void NceMotionEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c5fdc` | Alloue 0x64 octets et construit l'événement de sprite pour la scène donnée. | sûr |
| `s32 NceMotionEventData_GetAxisSource(s32 self)` | `0x020c6018` | Renvoie l'adresse de la description du repère (+0x10) du mouvement de sprite. | probable |
| `s32 NceMotionEventData_GetSpriteData(NceMotionEventData *self)` | `0x020c6020` | Lit la référence à la ressource sprite (+0x1C) des données d'événement. | probable |
| `u8 NceMotionEventData_GetAnimPickMode(NceMotionEventData *self)` | `0x020c6028` | Lit l'octet +0x20 : mode de choix de l'animation du sprite (cyclique ou aléatoire probable). | probable |
| `void NceMotionEventData_GetAnimRange(IntRange *outRange, IntRange *data)` | `0x020c6030` | Copie les deux entiers +0x24/+0x28 (plage d'animations du sprite probable). | probable |
| `s32 NceMotionEventData_GetAnimStep(NceMotionEventData *self)` | `0x020c6044` | Lit la valeur +0x2C liée au choix d'animation du sprite ; rôle exact inconnu. | à vérifier |
| `s32 NceMotionEventData_GetColorCurve(NceMotionEventData *self)` | `0x020c604c` | Lit la référence +0x30 (courbe de couleur probable) des données de mouvement de sprite. | probable |
| `s32 NceMotionEventData_GetMotionParam(s32 self)` | `0x020c6054` | Renvoie l'adresse du bloc de paramètres de mouvement (+0x34). | sûr |
| `u8 NceMotionEventData_GetFlag90(NceMotionEventData *self)` | `0x020c605c` | Lit l'option booléenne +0x90 du mouvement de sprite ; rôle exact inconnu. | à vérifier |
| `u8 NceMotionEventData_GetFlag91(NceMotionEventData *self)` | `0x020c6064` | Lit l'option booléenne +0x91 du mouvement de sprite ; rôle exact inconnu. | à vérifier |
| `u8 NceMotionEventData_GetFlag92(NceMotionEventData *self)` | `0x020c606c` | Lit l'option booléenne +0x92 (orientation selon le déplacement probable). | à vérifier |
| `s32 NceMotionEventData_GetGlowParam(s32 self)` | `0x020c6074` | Renvoie l'adresse des paramètres de halo (+0x94). Classe NceMotionEventData du moteur 3D. | probable |
| `s32 NceMotionEventData_GetTrailParam(s32 self)` | `0x020c607c` | Renvoie l'adresse des paramètres de traînée (+0xA8). Classe NceMotionEventData du moteur 3D. | probable |
| `void NceMotionEventData_Load(NceMotionEventData *self, s32 stream)` | `0x020c6084` | Lit déclencheur, repère, sprite, plage d'animations, couleur, mouvement, options (+0x90 à +0x92), halo et traînée. | sûr |
| `s32 NceMotionEventData_Destruct(s32 self)` | `0x020c6158` | Destructeur des données d'événement de sprite animé. Classe NceMotionEventData du moteur 3D. | sûr |
| `s32 NceMotionEventData_DeleteDtor(s32 self)` | `0x020c616c` | Destructeur avec libération des données d'événement de sprite. | sûr |
| `void UnitSelector_Set(s32 *outRef, s32 selector)` | `0x020c7710` | Mémorise dans arg0 le pointeur vers la désignation d'unité arg1. | probable |
| `s32 UnitSelector_Resolve(s32 *selectorRef, s32 mainUnit, u8 *unitList)` | `0x020c7718` | Renvoie l'unité principale (arg1) si le type vaut 0, sinon l'unité d'indice +8 de la liste, ou 0. | sûr |
| `s32 UnitSelector_GetType(UnitSelector *self)` | `0x020c777c` | Lit le type de désignation (+4) : 0 = unité principale, autre = unité de la liste. | sûr |
| `s32 UnitSelector_GetIndex(UnitSelector *self)` | `0x020c7784` | Lit l'indice (+8) de l'unité désignée dans la liste. | sûr |
| `void UnitSelector_Load(UnitSelector *self, s32 stream)` | `0x020c778c` | Lit deux s16 : type (+4) et indice d'unité (+8). | sûr |
| `void UnitSelector_Destruct(void)` | `0x020c77b4` | Destructeur vide d'une désignation d'unité. Classe UnitSelector du moteur 3D. | sûr |
| `s32 UnitSelector_DeleteDtor(s32 self)` | `0x020c77b8` | Destructeur avec libération d'une désignation d'unité. Classe UnitSelector du moteur 3D. | sûr |
| `void *UnitShadowChangeEvent_Construct(u8 *event, s32 data, s32 scene, s32 flag, s32 eventArg)` | `0x020c77e4` | Active ou désactive immédiatement l'ombre de l'unité désignée (méthode virtuelle de l'unité). | sûr |
| `s32 UnitShadowChange_Destruct(s32 self)` | `0x020c787c` | Destructeur de l'événement de changement d'ombre. Classe UnitShadowChange du moteur 3D. | sûr |
| `s32 UnitShadowChange_DeleteDtor(s32 self)` | `0x020c7890` | Destructeur avec libération de l'événement de changement d'ombre. | sûr |
| `s32 UnitShadowChangeEvent_IsFinished(void)` | `0x020c78ac` | Toujours terminé (renvoie 1) : effet instantané. Classe UnitShadowChangeEvent du moteur 3D. | sûr |
| `void UnitShadowChangeEvent_Update(void)` | `0x020c78b4` | Mise à jour vide de l'événement de changement d'ombre. | sûr |
| `void UnitShadowChangeEvent_Draw(void)` | `0x020c78b8` | Méthode de dessin vide de l'événement de changement d'ombre. | sûr |
| `void UnitShadowData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c7900` | Alloue 0x18 octets et construit l'événement de changement d'ombre. | sûr |
| `s32 UnitShadowData_GetUnitSelector(s32 self)` | `0x020c793c` | Renvoie l'adresse de la désignation d'unité (+0x10). Classe UnitShadowData du moteur 3D. | sûr |
| `u8 UnitShadowData_GetShadowEnabled(UnitShadowData *self)` | `0x020c7944` | Lit le booléen +0x1C : ombre à activer ou non. | sûr |
| `void UnitShadowData_Load(void *self, s32 stream)` | `0x020c794c` | Lit déclencheur, unité visée (+0x10) et booléen d'ombre (+0x1C). | sûr |
| `s32 UnitShadowData_Destruct(s32 self)` | `0x020c7984` | Destructeur des données de changement d'ombre. Classe UnitShadowData du moteur 3D. | sûr |
| `s32 UnitShadowData_DeleteDtor(s32 self)` | `0x020c7998` | Destructeur avec libération des données de changement d'ombre. | sûr |
| `void *UnitAnimChangeEvent_Construct(u8 *event, s32 data, s32 scene, s32 flag, s32 eventArg)` | `0x020c7a10` | Change immédiatement l'animation de l'unité désignée. Classe UnitAnimChangeEvent du moteur 3D. | sûr |
| `s32 UnitAnimChangeEvent_Destruct(s32 self)` | `0x020c7aa8` | Destructeur de l'événement de changement d'animation. Classe UnitAnimChangeEvent du moteur 3D. | sûr |
| `s32 UnitAnimChangeEvent_DeleteDtor(s32 self)` | `0x020c7abc` | Destructeur avec libération de l'événement de changement d'animation. | sûr |
| `s32 UnitAnimChangeEvent_IsFinished(void)` | `0x020c7ad8` | Toujours terminé (renvoie 1) : effet instantané. Classe UnitAnimChangeEvent du moteur 3D. | sûr |
| `void UnitAnimChangeEvent_Update(void)` | `0x020c7ae0` | Mise à jour vide de l'événement de changement d'animation. | sûr |
| `void UnitAnimChangeEvent_Draw(void)` | `0x020c7ae4` | Méthode de dessin vide de l'événement de changement d'animation. | sûr |
| `void UnitAnimData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c7b2c` | Alloue 0x18 octets et construit l'événement de changement d'animation. | sûr |
| `s32 UnitAnimData_GetUnitSelector(s32 self)` | `0x020c7b68` | Renvoie l'adresse de la désignation d'unité (+0x10). Classe UnitAnimData du moteur 3D. | sûr |
| `s32 UnitAnimData_GetAnimNo(UnitAnimData *self)` | `0x020c7b70` | Lit le numéro d'animation à appliquer (+0x1C). Classe UnitAnimData du moteur 3D. | sûr |
| `void UnitAnimData_Load(UnitAnimData *self, s32 stream)` | `0x020c7b78` | Lit déclencheur, unité visée (+0x10) et numéro d'animation (+0x1C). | sûr |
| `s32 UnitAnimData_Destruct(s32 self)` | `0x020c7bb0` | Destructeur des données de changement d'animation. Classe UnitAnimData du moteur 3D. | sûr |
| `s32 UnitAnimData_DeleteDtor(s32 self)` | `0x020c7bc4` | Destructeur avec libération des données de changement d'animation. | sûr |
| `UnitMotionEvent *UnitMotionEvent_Construct(UnitMotionEvent *self, s32 data, s32 scene, s32 flag, s32 eventArg)` | `0x020c80c4` | Choisit l'unité visée et le repère puis crée son déplacement (position, rotation, échelle). | sûr |
| `void *UnitMotionEvent_Destruct(UnitMotionEvent *self)` | `0x020c820c` | Destructeur : libère le déplacement (+0x3C). Classe UnitMotionEvent du moteur 3D. | sûr |
| `void *UnitMotionEvent_DeleteDtor(UnitMotionEvent *self)` | `0x020c8248` | Destructeur avec libération de l'événement de déplacement d'unité. | sûr |
| `s32 UnitMotionEvent_IsFinished(void *self)` | `0x020c828c` | Renvoie 1 quand le déplacement de l'unité atteint sa durée. | sûr |
| `void UnitMotionEvent_Update(UnitMotionEvent *event)` | `0x020c82c8` | Avance le déplacement et applique position, rotation et échelle à l'unité. | sûr |
| `void UnitMotionEvent_Draw(void)` | `0x020c8360` | Méthode de dessin vide de l'événement de déplacement d'unité. | sûr |
| `void UnitMotionData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c83b8` | Alloue 0x40 octets et construit l'événement de déplacement d'unité. | sûr |
| `s32 UnitMotionData_GetUnitSelector(s32 self)` | `0x020c83f4` | Renvoie l'adresse de la désignation d'unité (+0x10). Classe UnitMotionData du moteur 3D. | sûr |
| `s32 UnitMotionData_GetAxisSource(s32 self)` | `0x020c83fc` | Renvoie l'adresse de la description du repère (+0x1C). | sûr |
| `s32 UnitMotionData_GetMotionParam(s32 self)` | `0x020c8404` | Renvoie l'adresse des paramètres de mouvement (+0x28). Classe UnitMotionData du moteur 3D. | sûr |
| `void UnitMotionData_Load(s32 self, s32 stream)` | `0x020c840c` | Lit déclencheur, unité (+0x10), repère (+0x1C) et paramètres de mouvement (+0x28). | sûr |
| `s32 UnitMotionData_Destruct(s32 self)` | `0x020c8444` | Destructeur des données de déplacement d'unité. Classe UnitMotionData du moteur 3D. | sûr |
| `s32 UnitMotionData_DeleteDtor(s32 self)` | `0x020c8458` | Destructeur avec libération des données de déplacement d'unité. | sûr |
| `void *WaitEvent_Construct(s32 *event, s32 data, s32 scene, s8 flag, s32 eventArg)` | `0x020c855c` | Crée une attente : mémorise les données (+0x14), compteur d'images à -1. | sûr |
| `s32 WaitEvent_Destruct(s32 self)` | `0x020c8594` | Destructeur de l'événement d'attente. Classe WaitEvent du moteur 3D. | sûr |
| `s32 WaitEvent_DeleteDtor(s32 self)` | `0x020c85a8` | Destructeur avec libération de l'événement d'attente. Classe WaitEvent du moteur 3D. | sûr |
| `s32 WaitEvent_IsFinished(WaitEvent *self)` | `0x020c85c4` | Renvoie 1 quand le compteur (+0x18) atteint la durée demandée. | sûr |
| `void WaitEvent_Update(WaitEvent *self)` | `0x020c85e8` | Incrémente le compteur d'images de l'attente. Classe WaitEvent du moteur 3D. | sûr |
| `void WaitEvent_Draw(void)` | `0x020c85f8` | Méthode de dessin vide de l'événement d'attente. Classe WaitEvent du moteur 3D. | sûr |
| `void WaitEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c8640` | Alloue 0x1C octets et construit l'événement d'attente. Classe WaitEventData du moteur 3D. | sûr |
| `s32 WaitEventData_GetDuration(WaitEventData *self)` | `0x020c867c` | Lit la durée d'attente en images (+0x10). Classe WaitEventData du moteur 3D. | sûr |
| `void WaitEventData_Load(WaitEventData *self, s32 stream)` | `0x020c8684` | Lit déclencheur et durée d'attente en images (+0x10). | sûr |
| `s32 WaitEventData_Destruct(s32 self)` | `0x020c86b0` | Destructeur des données d'attente. Classe WaitEventData du moteur 3D. | sûr |
| `s32 WaitEventData_DeleteDtor(s32 self)` | `0x020c86c4` | Destructeur avec libération des données d'attente. Classe WaitEventData du moteur 3D. | sûr |
| `EventBootEvent *EventBootEvent_Construct(EventBootEvent *event, void *data, s32 scene, s32 flag, s32 eventArg)` | `0x020c897c` | Crée un générateur d'événements : tire au hasard le nombre de lancements et le premier délai. | sûr |
| `s32 EventBootEvent_Destruct(s32 self)` | `0x020c89fc` | Destructeur du générateur d'événements. Classe EventBootEvent du moteur 3D. | sûr |
| `s32 EventBootEvent_DeleteDtor(s32 self)` | `0x020c8a10` | Destructeur avec libération du générateur d'événements. Classe EventBootEvent du moteur 3D. | sûr |
| `s32 EventBootEvent_IsFinished(void *self)` | `0x020c8a2c` | Renvoie 1 quand tous les lancements tirés (+0x18) ont été faits. | sûr |
| `void EventBootEvent_Update(EventBootEvent *event)` | `0x020c8a44` | Après un délai aléatoire, lance une nouvelle copie de l'événement visé. | sûr |
| `void EventBootEvent_Draw(void)` | `0x020c8ae0` | Méthode de dessin vide du générateur d'événements. Classe EventBootEvent du moteur 3D. | sûr |
| `void EventBootData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c8b28` | Alloue 0x28 octets et construit le générateur d'événements. | sûr |
| `s32 EventBootData_GetTargetEvent(EventBootData *self)` | `0x020c8b64` | Lit la référence à l'événement à lancer (+0x10). | sûr |
| `void EventBootData_GetCountRange(IntRange *outRange, IntRange *data)` | `0x020c8b6c` | Copie les bornes du nombre de lancements (+0x14, +0x18). | sûr |
| `void EventBootData_GetIntervalRange(IntRange *outRange, IntRange *data)` | `0x020c8b80` | Copie les bornes du délai entre lancements, en images (+0x1C, +0x20). | sûr |
| `void EventBootData_Load(EventBootData *self, s32 stream)` | `0x020c8b94` | Lit déclencheur, événement visé, bornes du nombre de lancements et du délai. | sûr |
| `s32 EventBootData_Destruct(s32 self)` | `0x020c8be4` | Destructeur des données du générateur d'événements. Classe EventBootData du moteur 3D. | sûr |
| `s32 EventBootData_DeleteDtor(s32 self)` | `0x020c8bf8` | Destructeur avec libération des données du générateur d'événements. | sûr |

### ov005

Scénario 0, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario0_OnGodBeastCalled(void)` | `0x020d0160` | Rappel enregistré par SetRoutineByCallGodBeast : met +0x48 à 1 quand la bête divine est invoquée. | sûr |
| `void Scenario0_Main(void)` | `0x020d0178` | Script de test (scénario 0, ScCommonTestRoutine) : 256 objets x99, 11 héros, niveaux de bâtiments, ressources 100/100, musique 10, combat avec résultats ; 9 étapes ; enchaîne sur le scénario 2. | sûr |

### ov006

Scénario 1, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario1_UnlockPrologueMemos(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les mots-clés 1 à 12 et les personnages 1 à 5. | sûr |
| `void Scenario1_Main(void)` | `0x020d01b8` | Script du prologue (scénario 1) : nomme le camp 0, ajoute 2 héros, joue les images 10 à 12 et la vidéo 12, sans combat ; fiches d'encyclopédie, sauvegarde, puis scénario 2. | sûr |

### ov007

Scénario 2, 13 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario2_SetupLevelSettings(void)` | `0x020d0160` | Selon la difficulté : ressources du joueur (+0x210) 3 et 2/1/0/0, butin 2 ou 0x1C ; met tous les bâtiments à 0 et désactive l'IA de construction du camp 1. | sûr |
| `s32 Scenario2_GetLevelParam94(void)` | `0x020d04f8` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 10/5/3/0. Rôle exact inconnu. | probable |
| `s32 Scenario2_GetLevelParam98(void)` | `0x020d0544` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 30/5/3/0. Rôle exact inconnu. | probable |
| `s32 Scenario2_GetLevelParam9C(void)` | `0x020d0590` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 180/5/3/0. Rôle exact inconnu. | probable |
| `void Scenario2_UnlockMemoEntries(void)` | `0x020d05dc` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 2 (à partir de l'id 7) ; messages d'aide portés à 9. | sûr |
| `void Scenario2_GameOverUnit0Lost(void)` | `0x020d0658` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x82, puis MTG_GameOver (réessai à l'étape 0xCA). | sûr |
| `void Scenario2_GameOverUnit11Lost(void)` | `0x020d06bc` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x87, puis MTG_GameOver (réessai à l'étape 0xCA). | sûr |
| `void Scenario2_GameOverUnit1Lost(void)` | `0x020d0720` | Scène de défaite liée à l'unité 1 : caméra dessus, message 0x84, puis MTG_GameOver (réessai à l'étape 0xCA). | sûr |
| `void Scenario2_FaceUnits0And1(void)` | `0x020d0784` | Scène : les unités 0 et 1 se tournent l'une vers l'autre avec un court délai. | sûr |
| `void Scenario2_FocusCameraOnUnit11(void)` | `0x020d07ac` | Déplace en 80 images la caméra sur l'unité 11 (angle 0x1C2) et attend. | sûr |
| `void Scenario2_MoveInEventUnit(s32 charNo)` | `0x020d07e8` | Place l'unité arg0 (ligne 22, 19 ou 21 pour 3, 4, autre), la fait marcher vers la colonne 9, la suit à la caméra et tourne l'unité 0 vers elle. | probable |
| `void Scenario2_ShowPictureEvent(s32 pictureNo)` | `0x020d08d0` | Fait rentrer les unités du vaisseau, fondu au noir, joue l'image d'événement arg0, puis fondu de retour. | sûr |
| `void Scenario2_Main(void)` | `0x020d09f4` | Script du scénario 2 : longue introduction carte 1, bâtiments à zéro, maximum 20 pour le type 7, seuils par difficulté (+0x94 à +0x9C), musiques 0x2C/0x1F, défaites (unités 0, 11, 1) ; enchaîne sur le scénario 3. | sûr |

### ov008

Scénario 3, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario3_ResumeTimerIfFlag4C(void)` | `0x020d0160` | Si +0x4C vaut 1, redémarre le chrono de scénario. | sûr |
| `void Scenario3_UnlockMemoEntries(void)` | `0x020d0184` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 3 (à partir de l'id 0x13) ; messages d'aide portés à 0x11. | sûr |
| `u32 Scenario3_SetupLevelSettings(void)` | `0x020d01ec` | Selon difficulté : ressources +0x210 (facile : 1 et 1), butin 3/0x1D, bâtiments 0:1,7:1. | sûr |
| `s32 Scenario3_GetLevelParam94(void)` | `0x020d054c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x94 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario3_GetLevelParam98(void)` | `0x020d0598` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario3_GetLevelParam9C(void)` | `0x020d05e4` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 180/30/10/0. Rôle exact inconnu. | probable |
| `void Scenario3_Main(void)` | `0x020d0630` | Script du scénario 3 : introduction, réglages de difficulté, équipe et sortie (3 places), MTG_BattleStart(10, 3), défaite si unité 0 morte ou 11 absente, images de fin et vidéo 13 ; enchaîne sur le scénario 4. | sûr |

### ov009

Scénario 4, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario4_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 4 (à partir de l'id 1) ; messages d'aide portés à 0x13. | sûr |
| `u32 Scenario4_SetupLevelSettings(void)` | `0x020d0218` | Selon difficulté : ressources +0x210 (facile : 7 et 2), butin 4/0x1E, bâtiments 0:1,1:1,3:1,4:1,7:1. | sûr |
| `s32 Scenario4_GetLevelParam94(void)` | `0x020d05d0` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 420/210/30/0. Rôle exact inconnu. | probable |
| `s32 Scenario4_GetLevelParam98(void)` | `0x020d061c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario4_GetLevelParam9C(void)` | `0x020d0668` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario4_Main(void)` | `0x020d0704` | Script du scénario 4 : carte monde 4, base 3, longue scène d'introduction avec effets rouges, puis images 0x29 et sauvegarde ; enchaîne sur le scénario 5. | probable |

### ov010

Scénario 5, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario5_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 1 et 2), butin 5/0x1F, bâtiments 0:1,1:1,3:1,4:1,7:1. | sûr |
| `s32 Scenario5_GetLevelParam94(void)` | `0x020d0514` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 180/0/0/0. Rôle exact inconnu. | probable |
| `s32 Scenario5_GetLevelParam98(void)` | `0x020d0560` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 360/100/20/0. Rôle exact inconnu. | probable |
| `s32 Scenario5_GetLevelParam9C(void)` | `0x020d05ac` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 120/0/0/0. Rôle exact inconnu. | probable |
| `void Scenario5_GameOverUnit0Lost(void)` | `0x020d05f8` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x221, puis MTG_GameOver (réessai à l'étape 0x203). | sûr |
| `void Scenario5_GameOverUnit11Lost(void)` | `0x020d0660` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x223, puis MTG_GameOver (réessai à l'étape 0x203). | sûr |
| `void Scenario5_TalkUnit2Alert(void)` | `0x020d06c8` | Intermède : caméra sur l'unité 2, deux messages à partir de 0x24E, puis relance le chrono. | sûr |
| `void Scenario5_GameOverUnit9Lost(void)` | `0x020d0734` | Scène de défaite liée à l'unité 9 : caméra dessus, message 0x252, puis MTG_GameOver (réessai à l'étape 0x203). | sûr |
| `void Scenario5_GameOverUnit13Lost(void)` | `0x020d07a4` | Scène de défaite liée à l'unité 13 : caméra dessus, message 0x255, puis MTG_GameOver (réessai à l'étape 0x203). | sûr |
| `void Scenario5_TalkUnit9Alert(void)` | `0x020d0814` | Intermède en combat : caméra sur l'unité 9, message 0x247, puis relance le chrono de scénario. | sûr |
| `void Scenario5_TalkUnit13Alert(void)` | `0x020d08c0` | Intermède en combat : caméra sur l'unité 13, message 0x246, puis relance le chrono de scénario. | sûr |
| `void Scenario5_Main(void)` | `0x020d096c` | Script du scénario 5 : carte monde 5, base 4, longues scènes dialoguées (image 0x32, unités 0x17 à 0x19) ; l'étape finale 0x22B enchaîne sur le script numéro 30. | probable |

### ov011

Scénario 6, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario6_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 1 et 2), butin 6/0x20, bâtiments 0:1,1:1,3:1,4:1,7:1. | sûr |
| `s32 Scenario6_GetLevelParam94(void)` | `0x020d04c4` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x94 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario6_GetLevelParam98(void)` | `0x020d0510` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 320/50/20/0. Rôle exact inconnu. | probable |
| `s32 Scenario6_GetLevelParam9C(void)` | `0x020d055c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario6_UnlockMemoEntries(void)` | `0x020d05a8` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 6 (à partir de l'id 0x13) ; messages d'aide portés à 0x16. | sûr |
| `void Scenario6_GameOverUnit0Lost(void)` | `0x020d0678` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x2B7, puis MTG_GameOver (réessai à l'étape 0x258). | sûr |
| `void Scenario6_GameOverUnit11Lost(void)` | `0x020d06e0` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x2B8, puis MTG_GameOver (réessai à l'étape 0x258). | sûr |
| `void Scenario6_GameOverUnit10Lost(void)` | `0x020d0744` | Scène de défaite liée à l'unité 10 : caméra dessus, message 0x2B2, puis MTG_GameOver (réessai à l'étape 0x258). | sûr |
| `void Scenario6_GameOverUnit30Lost(void)` | `0x020d07b4` | Scène de défaite liée à l'unité 30 : caméra dessus, message 0x2B5, puis MTG_GameOver (réessai à l'étape 0x258). | sûr |
| `void Scenario6_TalkUnit10Alert(void)` | `0x020d0824` | Intermède en combat : caméra sur l'unité 10, message 0x267, puis relance le chrono de scénario. | sûr |
| `void Scenario6_TalkUnit30Alert(void)` | `0x020d08d0` | Intermède en combat : caméra sur l'unité 30, message 0x268, puis relance le chrono de scénario. | sûr |
| `void Scenario6_Main(void)` | `0x020d0978` | Script du scénario 6 : sortie de 3 places, MTG_BattleStart(13, 6), musique 0x11 ; les unités 10 et 30 rejoignent le camp 2 si repérées, dialogues à 25 % de PV ; enchaîne sur le scénario 7. | sûr |

### ov012

Scénario 7, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario7_ResumeTimerIfFlag44(void)` | `0x020d0160` | Si +0x44 vaut 1, redémarre le chrono de scénario. | sûr |
| `void Scenario7_UnlockMemoEntries(void)` | `0x020d0184` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 7 (à partir de l'id 0x21) ; messages d'aide portés à 0x17. | sûr |
| `u32 Scenario7_SetupLevelSettings(void)` | `0x020d01d4` | Selon difficulté : ressources +0x210 (facile : 1 et 5), butin 7/0x21, bâtiments 0:1,1:1,2:1,3:2,4:1,7:2,12:1. | sûr |
| `s32 Scenario7_GetLevelParam94(void)` | `0x020d053c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x94 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario7_GetLevelParam98(void)` | `0x020d0588` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 300/30/10/0. Rôle exact inconnu. | probable |
| `s32 Scenario7_GetLevelParam9C(void)` | `0x020d05d4` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario7_Main(void)` | `0x020d0620` | Script du scénario 7 : introduction, sortie de 5 places, MTG_BattleStart(15, 7), musique 0x12 ; défaite (unités 0, 11), mort de l'unité 0x20 traitée ; enchaîne sur le scénario 8. | sûr |

### ov013

Scénario 8, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario8_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 1 et 5), butin 8/0x22, bâtiments 0:1,1:1,2:1,3:2,4:1,7:2,12:1. | sûr |
| `s32 Scenario8_GetLevelParam94(void)` | `0x020d04c8` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x94 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario8_GetLevelParam98(void)` | `0x020d0514` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario8_GetLevelParam9C(void)` | `0x020d0560` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 180/40/10/0. Rôle exact inconnu. | probable |
| `void Scenario8_UnlockMemoEntries(void)` | `0x020d05ac` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 8 (à partir de l'id 0x25). | sûr |
| `void Scenario8_GameOverUnit0Lost(void)` | `0x020d0648` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x37F, puis MTG_GameOver (réessai à l'étape 0x320). | sûr |
| `void Scenario8_GameOverUnit11Lost(void)` | `0x020d06b0` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x380, puis MTG_GameOver (réessai à l'étape 0x320). | sûr |
| `void Scenario8_GameOverUnit14Lost(void)` | `0x020d0714` | Scène de défaite liée à l'unité 14 : caméra dessus, message 0x37A, puis MTG_GameOver (réessai à l'étape 0x320). | sûr |
| `void Scenario8_TalkUnit14Alert(void)` | `0x020d0794` | Intermède en combat : caméra sur l'unité 14, message 0x36B, puis relance le chrono de scénario. | sûr |
| `void Scenario8_Main(void)` | `0x020d0840` | Script du scénario 8 : sortie de 4 places, MTG_BattleStart(16, 8), musique 0x14 ; les unités 14 et escorte passent au camp 2 si repérées, dialogue à 25 % de PV ; enchaîne sur le scénario 9. | sûr |

### ov014

Scénario 9, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario9_RestartTimerIfFlag48(void)` | `0x020d0160` | Si +0x48 vaut 1, remet le chrono de scénario à 0 et le démarre. | sûr |
| `void Scenario9_UnlockMemoEntries(void)` | `0x020d018c` | Hors scénario libre : ajoute à l'encyclopédie les fiches personnages de fin de scénario 9 (à partir de l'id 6). | sûr |
| `void Scenario9_SetupLevelSettings(void)` | `0x020d01c8` | Selon la difficulté : ressources des deux camps (+0x210), butin 9 ou 0x23, niveaux de bâtiments, IA de construction ennemie activée (paramètre 1) et champs +0x7C à +0x88. | sûr |
| `s32 Scenario9_GetEventDelayByLevel(void)` | `0x020d0748` | Délai par difficulté (360/100/60/0) avant un événement : comparé au chrono de mission (+0x94). | sûr |
| `s32 Scenario9_GetLevelParam98(void)` | `0x020d0794` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 600/160/60/0. Rôle exact inconnu. | probable |
| `s32 Scenario9_GetLevelParam9C(void)` | `0x020d07e0` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 30/20/10/5. Rôle exact inconnu. | probable |
| `void Scenario9_Main(void)` | `0x020d08e8` | Script du scénario 9 : introduction, ressources des deux camps, sortie de 3 places, MTG_BattleStart(19, 9), événements au chrono et au repérage de l'unité 0xF20 ; enchaîne sur le scénario 10. | sûr |

### ov015

Scénario 10, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario10_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches personnages de fin de scénario 10 (à partir de l'id 0x1C). | sûr |
| `u32 Scenario10_SetupLevelSettings(void)` | `0x020d019c` | Selon difficulté : ressources +0x210 (facile : 1 et 5), butin 0xA/0x24, bâtiments 0:2,1:2,2:1,3:2,4:1,5:1,7:2,10:1,12:1. | sûr |
| `s32 Scenario10_GetLevelParam94(void)` | `0x020d059c` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 420/210/100/0. Rôle exact inconnu. | probable |
| `s32 Scenario10_GetLevelParam98(void)` | `0x020d05e8` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 120/60/30/0. Rôle exact inconnu. | probable |
| `s32 Scenario10_GetLevelParam9C(void)` | `0x020d0634` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario10_Main(void)` | `0x020d06a0` | Script du scénario 10 : carte monde 11, image 0x64, grande scène avec effets magiques 0x99/0x9A, dialogues puis sauvegarde ; enchaîne sur le scénario 11. | probable |

### ov016

Scénario 11, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario11_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 5 et 8 ; ennemi 2 et 2), butin 0xB/0x25, bâtiments 0:2,1:2,2:1,3:2,4:1,5:1,7:2,10:1,12:1 ; IA ennemie paramètre 2. | sûr |
| `s32 Scenario11_GetLevelParam94(void)` | `0x020d06b4` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 600/1200/2400/4800. Rôle exact inconnu. | probable |
| `s32 Scenario11_GetLevelParam98(void)` | `0x020d0700` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario11_GetLevelParam9C(void)` | `0x020d074c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario11_UnlockMemoKeyword27(void)` | `0x020d0848` | Hors scénario libre : ajoute le mot-clé 0x27 à l'encyclopédie. | sûr |
| `void Scenario11_GameOverUnit0Lost(void)` | `0x020d086c` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x4AB, puis MTG_GameOver (réessai à l'étape 0x44C). | sûr |
| `void Scenario11_GameOverUnit11Lost(void)` | `0x020d08d8` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x4AC, puis MTG_GameOver (réessai à l'étape 0x44C). | sûr |
| `void Scenario11_GameOverUnit7Lost(void)` | `0x020d0944` | Scène de défaite liée à l'unité 7 : caméra dessus, message 0x4A6, puis MTG_GameOver (réessai à l'étape 0x44C). | sûr |
| `void Scenario11_GameOverUnit14Lost(void)` | `0x020d09b8` | Scène de défaite liée à l'unité 14 : caméra dessus, message 0x4A9, puis MTG_GameOver (réessai à l'étape 0x44C). | sûr |
| `void Scenario11_Main(void)` | `0x020d0adc` | Script du scénario 11 : introduction avec unité 0x21 et secousses, sortie de 3 places, combat (défaites unités 0, 11, 7, 14), image 0x6E ; enchaîne sur le scénario 12. | sûr |

### ov017

Scénario 12, 8 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario12_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 1 et 5 ; ennemi 10 et 50), butin 0xC/0x26, bâtiments 0:2,1:2,2:1,3:2,4:1,5:1,7:2,10:1,12:1 ; IA ennemie paramètre 3. | sûr |
| `s32 Scenario12_GetLevelParam94(void)` | `0x020d0704` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 180/60/20/0. Rôle exact inconnu. | probable |
| `s32 Scenario12_GetSitePercentGoal(void)` | `0x020d0750` | Pourcentage de sites à atteindre selon la difficulté : 90/60/40/30 (comparé à GetMapSitePer, rangé en +0x98). | sûr |
| `s32 Scenario12_GetLevelParam9C(void)` | `0x020d079c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario12_UnlockMemoEntries(void)` | `0x020d0878` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 12 (à partir de l'id 0x28). | sûr |
| `void Scenario12_GameOverUnit0Lost(void)` | `0x020d08cc` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x50A, puis MTG_GameOver (réessai à l'étape 0x4B0). | sûr |
| `void Scenario12_GameOverUnit11Lost(void)` | `0x020d0934` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x50B, puis MTG_GameOver (réessai à l'étape 0x4B0). | sûr |
| `void Scenario12_Main(void)` | `0x020d099c` | Script du scénario 12 : sortie de 5 places, MTG_BattleStart(24, 12), musique 0x21 ; objectif pourcentage de sites (90/60/40/30 selon difficulté), défaite unités 0 ou 11 ; enchaîne sur le scénario 13. | sûr |

### ov018

Scénario 13, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario13_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 13 (à partir de l'id 0x7A). | sûr |
| `u32 Scenario13_SetupLevelSettings(void)` | `0x020d01c8` | Selon difficulté : ressources +0x210 (facile : 5 et 5), butin 0xD/0x27, bâtiments 0:2,1:2,2:2,3:2,4:1,5:1,6:1,7:3,10:1,12:1,15:1. | sûr |
| `s32 Scenario13_GetLevelParam94(void)` | `0x020d0ad8` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 100/50/50/50. Rôle exact inconnu. | probable |
| `s32 Scenario13_GetLevelParam98(void)` | `0x020d0b24` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 100/50/50/50. Rôle exact inconnu. | probable |
| `s32 Scenario13_GetLevelParam9C(void)` | `0x020d0b70` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario13_Main(void)` | `0x020d0bbc` | Script du scénario 13 : images 0x82, introduction, sortie de 5 places (héros 0 et 10 imposés), combat avec réapparitions, scène de fin avec effet 0x98 ; enchaîne sur le scénario 14. | sûr |

### ov019

Scénario 14, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario14_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 14 (à partir de l'id 0x2D). | sûr |
| `void Scenario14_SetupLevelSettings(void)` | `0x020d01c0` | Ressources du joueur à zéro, butin 0xE ou 0x28 selon difficulté, bâtiments montés (0, 1, 3, 7 au niveau 3), progression +0x90 = 13. | sûr |
| `s32 Scenario14_GetLevelParam94(void)` | `0x020d0548` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 600/100/50/0. Rôle exact inconnu. | probable |
| `s32 Scenario14_GetLevelParam98(void)` | `0x020d0594` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario14_GetLevelParam9C(void)` | `0x020d05e0` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario14_Main(void)` | `0x020d062c` | Script du scénario 14 : introduction avec unité 0x21, sortie de 5 places (héros 0 et 1 imposés), combat, secousses et image 0x8C ; enchaîne sur le scénario 15. | sûr |

### ov020

Scénario 15, 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario15_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 0 et 0 ; ennemi 50 et 80), butin 0xF/0x29, bâtiments 0:4,1:4,2:3,3:3,4:1,5:1,6:1,7:3,8:1,10:1,11:1,12:1,15:1 ; IA ennemie paramètre 4. | sûr |
| `s32 Scenario15_GetLevelParam94(void)` | `0x020d0690` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x94 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario15_GetResourceGoal(void)` | `0x020d06dc` | Objectif par difficulté (20/32/42/51) comparé à un compteur de ressource du joueur ; découpé en quarts (+0x98). | sûr |
| `s32 Scenario15_GetLevelParam9C(void)` | `0x020d0728` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 30/10/10/0. Rôle exact inconnu. | probable |
| `void Scenario15_UnlockMemoEntries(void)` | `0x020d07fc` | Hors scénario libre : ajoute à l'encyclopédie les fiches personnages de fin de scénario 15 (à partir de l'id 0x30). | sûr |
| `void Scenario15_GameOverUnit0Lost(void)` | `0x020d0820` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x63B, puis MTG_GameOver (réessai à l'étape 0x5DC). | sûr |
| `void Scenario15_GameOverUnit11Lost(void)` | `0x020d088c` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x63D, puis MTG_GameOver (réessai à l'étape 0x5DC). | sûr |
| `void Scenario15_GameOverUnit26Lost(void)` | `0x020d08f8` | Scène de défaite liée à l'unité 26 : caméra dessus, message 0x622, puis MTG_GameOver (réessai à l'étape 0x5DC). | sûr |
| `void Scenario15_ShowWarningFromUnit7Or12(int msg)` | `0x020d096c` | Caméra sur l'unité 7 si son état vaut 3, sinon sur la 12, puis affiche le message arg0. | sûr |
| `void Scenario15_GameOverWithUnit0Speech(void)` | `0x020d09d0` | Défaite spéciale : caméra sur l'unité 0, message 0x63C, puis MTG_GameOver (réessai étape 0x5DC). | sûr |
| `void Scenario15_Main(void)` | `0x020d0a40` | Script du scénario 15 : MTG_BattleStart(29, 15), paliers 1/4, 1/2, 3/4 et total d'un objectif de ressource (+0x98) déclenchent des scènes ; images 0x97 à 0x99 ; enchaîne sur le scénario 16. | sûr |

### ov021

Scénario 16, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario16_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches personnages de fin de scénario 16 (à partir de l'id 0xBE). | sûr |
| `void Scenario16_SetupLevelSettings(void)` | `0x020d01b4` | Selon la difficulté : ressources du joueur 1 et 8/4/2/0, ennemi 8/10/16/16 et 60 à 480, butin 0x10/0x2A, bâtiments, IA ennemie (paramètre 5, routine 0x31 sur 3 emplacements). | sûr |
| `s32 Scenario16_GetLevelParam94(void)` | `0x020d0744` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 540/180/50/0. Rôle exact inconnu. | probable |
| `s32 Scenario16_GetLevelParam98(void)` | `0x020d0790` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario16_GetLevelParam9C(void)` | `0x020d07dc` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario16_Main(void)` | `0x020d08b8` | Script du scénario 16 : introduction carte monde 19, sortie de 4 places, MTG_BattleStart(30, 16), musique 0x0E, chrono démarré ; défaite unités 0 ou 11 ; enchaîne sur le scénario 17. | sûr |

### ov022

Scénario 17, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario17_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 1 et 8 ; ennemi 10 et 60), butin 0x11/0x2B, bâtiments 0:4,1:4,2:4,3:4,4:1,5:1,6:1,7:4,8:1,10:1,11:1,12:1,13:1,15:1 ; IA ennemie paramètre 6. | sûr |
| `s32 Scenario17_GetLevelParam94(void)` | `0x020d0704` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x94 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario17_GetLevelParam98(void)` | `0x020d0750` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 240/80/60/0. Rôle exact inconnu. | probable |
| `s32 Scenario17_GetLevelParam9C(void)` | `0x020d079c` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 80/20/10/0. Rôle exact inconnu. | probable |
| `void Scenario17_UnlockMemoEntries(void)` | `0x020d0878` | Hors scénario libre : ajoute à l'encyclopédie les fiches personnages de fin de scénario 17 (à partir de l'id 0xC7). | sûr |
| `void Scenario17_GameOverUnit0Lost(void)` | `0x020d08d8` | Défaite de l'unité 0 : message 0x703 ; si +0x48 vaut 1, montre aussi l'unité 0x20 avec un second message ; MTG_GameOver (étape 0x6A4). | sûr |
| `void Scenario17_GameOverUnit11Lost(void)` | `0x020d0998` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x705, puis MTG_GameOver (réessai à l'étape 0x6A4). | sûr |
| `void Scenario17_GameOverUnit14Lost(void)` | `0x020d0a04` | Scène de défaite liée à l'unité 14 : caméra dessus, message 0x6FE, puis MTG_GameOver (réessai à l'étape 0x6A4). | sûr |
| `void Scenario17_TalkUnit6Alert(void)` | `0x020d0b6c` | Intermède : l'unité 6 est animée et dit le message 0x6F5, sans toucher au chrono. | sûr |
| `void Scenario17_Main(void)` | `0x020d0c14` | Script du scénario 17 : images 0xAA/0xAB, apparitions de groupes en scène, sortie de 5 places, combat, images de fin, sélection du vaisseau interdite ; enchaîne sur le scénario 18. | sûr |

### ov023

Scénario 18, 9 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario18_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 5 et 8), butin 0x12/0x2C, bâtiments 0:5,1:5,2:4,3:4,4:1,5:2,6:1,7:4,8:1,10:1,11:1,12:1,13:1,14:1,15:1. | sûr |
| `s32 Scenario18_GetReinforceInterval(void)` | `0x020d0570` | Intervalle par difficulté (80/30/20/0) entre deux renforts ennemis, utilisé modulo le chrono (+0x94). | sûr |
| `s32 Scenario18_GetLevelParam98(void)` | `0x020d05bc` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario18_GetLevelParam9C(void)` | `0x020d0608` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario18_UnlockMemoEntries(void)` | `0x020d0654` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 18 (à partir de l'id 0x15). | sûr |
| `void Scenario18_GameOverUnit0Lost(void)` | `0x020d0684` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x767, puis MTG_GameOver (réessai à l'étape 0x708). | sûr |
| `void Scenario18_GameOverUnit11Lost(void)` | `0x020d06f0` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x768, puis MTG_GameOver (réessai à l'étape 0x708). | sûr |
| `void Scenario18_GameOverUnit6Lost(void)` | `0x020d075c` | Scène de défaite liée à l'unité 6 : caméra dessus, message 0x764, puis MTG_GameOver (réessai à l'étape 0x708). | sûr |
| `void Scenario18_Main(void)` | `0x020d07d0` | Script du scénario 18 : MTG_BattleStart(35, 18) puis reprise (36, 18) ; vaisseau dans la zone, unité 6 morte ou PV de l'unité 0xF21 déclenchent des événements, renforts périodiques ; enchaîne sur le scénario 19. | sûr |

### ov024

Scénario 19, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario19_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 19 (à partir de l'id 0x1B). | sûr |
| `u32 Scenario19_SetupLevelSettings(void)` | `0x020d0190` | Selon difficulté : ressources +0x210 (facile : 5 et 8 ; ennemi 7 et 30), butin 0x13/0x2D, bâtiments 0:5,1:5,2:4,3:4,4:1,5:2,6:1,7:4,8:1,10:1,11:1,12:1,13:1,14:1,15:1 ; IA ennemie paramètre 7. | sûr |
| `s32 Scenario19_GetEventDelayByLevel(void)` | `0x020d06e4` | Délai par difficulté (240/60/20/0) avant un événement : comparé au chrono de mission (+0x94). | sûr |
| `s32 Scenario19_GetLevelParam98(void)` | `0x020d0730` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario19_GetLevelParam9C(void)` | `0x020d077c` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 30/20/10/5. Rôle exact inconnu. | probable |
| `void Scenario19_ResumeTimerIfFlag40(void)` | `0x020d0858` | Si +0x40 vaut 1, redémarre le chrono de scénario. | sûr |
| `void Scenario19_Main(void)` | `0x020d087c` | Script du scénario 19 : introduction avec unité 0x1D, sortie de 5 places, MTG_BattleStart(38, 19), événements au chrono et à 25 % de PV de l'unité 10 ; enchaîne sur le scénario 20. | sûr |

### ov025

Scénario 20, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario20_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 20 (à partir de l'id 0x30). | sûr |
| `u32 Scenario20_SetupLevelSettings(void)` | `0x020d019c` | Selon difficulté : ressources +0x210 (facile : 5 et 8 ; ennemi 8 et 30), butin 0x14/0x2E, bâtiments 0:5,1:5,2:4,3:4,4:1,5:2,6:1,7:4,8:1,10:1,11:1,12:1,13:1,14:1,15:1 ; IA ennemie paramètre 8. | sûr |
| `s32 Scenario20_GetEventDelayByLevel(void)` | `0x020d0740` | Délai par difficulté (180/40/20/0) avant un événement : comparé au chrono de mission (+0x94). | sûr |
| `s32 Scenario20_GetLevelParam98(void)` | `0x020d078c` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario20_GetLevelParam9C(void)` | `0x020d07d8` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario20_Main(void)` | `0x020d08b4` | Script du scénario 20 : images 0xC8, sortie de 5 places, MTG_BattleStart(39, 20), événements au repérage, au chrono et aux PV de l'unité 1 ; scène finale avec effet 0xA9 ; enchaîne sur le scénario 21. | sûr |

### ov026

Scénario 21, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario21_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 0 et 0 ; ennemi 100 et 120), butin 0x15/0x2F, bâtiments 0:5,1:5,2:4,3:4,4:1,5:2,6:1,7:4,8:1,10:1,11:1,12:1,13:1,14:1,15:1 ; IA ennemie paramètre 9. | sûr |
| `s32 Scenario21_GetLevelParam94(void)` | `0x020d0690` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 180/60/20/0. Rôle exact inconnu. | probable |
| `s32 Scenario21_GetLevelParam98(void)` | `0x020d06dc` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 40/60/80/100. Rôle exact inconnu. | probable |
| `s32 Scenario21_GetLevelParam9C(void)` | `0x020d0728` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario21_UnlockMemoEntries(void)` | `0x020d0800` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 21 (à partir de l'id 0x31). | sûr |
| `void Scenario21_GameOverUnit0Lost(void)` | `0x020d0878` | Défaite de l'unité 0 : message 0x893, apparition et dialogue de l'unité 0x2A, puis MTG_GameOver (étape 0x834). | sûr |
| `void Scenario21_GameOverUnit12Lost(void)` | `0x020d0934` | Scène de défaite liée à l'unité 12 : caméra dessus, message 0x895, puis MTG_GameOver (réessai à l'étape 0x834). | sûr |
| `void Scenario21_GameOverWithUnit0Speech(void)` | `0x020d09a0` | Défaite spéciale : caméra sur l'unité 0, message 0x896, puis MTG_GameOver (réessai étape 0x834). | sûr |
| `void Scenario21_BossPhaseCutscene(s32 bossNo)` | `0x020d0b9c` | Scène avec l'unité arg0 (0x37 ou 0x38) : masque les autres unités, effets 0xAB sur l'unité 12 puis 0xAF, retire l'unité et réaffiche la carte. | probable |
| `void Scenario21_Main(void)` | `0x020d0fa0` | Script du scénario 21 : scènes à plusieurs cartes, images 0xD2 à 0xD5, vidéo 0x10, combat contre l'unité 0x2A, sauvegarde ; enchaîne sur le scénario 22. | sûr |

### ov027

Scénario 22, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario22_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 5 et 11 ; ennemi 1 et 30), butin 0x16/0x30, bâtiments 0:6,1:5,2:5,3:5,4:1,5:3,6:1,7:4,8:1,9:1,10:1,11:1,12:1,13:1,14:1,15:1 ; IA ennemie paramètre 10. | sûr |
| `s32 Scenario22_GetLevelParam94(void)` | `0x020d07a0` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 300/60/20/0. Rôle exact inconnu. | probable |
| `s32 Scenario22_GetLevelParam98(void)` | `0x020d07ec` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 240/40/10/0. Rôle exact inconnu. | probable |
| `s32 Scenario22_GetLevelParam9C(void)` | `0x020d0838` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 30/10/10/5. Rôle exact inconnu. | probable |
| `void Scenario22_UnlockMemoEntries(void)` | `0x020d0914` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés de fin de scénario 22 (à partir de l'id 0x33). | sûr |
| `void Scenario22_GameOverUnit0Lost(void)` | `0x020d0938` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x8F7, puis MTG_GameOver (réessai à l'étape 0x898). | sûr |
| `void Scenario22_GameOverUnit11Lost(void)` | `0x020d09a4` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x8F8, puis MTG_GameOver (réessai à l'étape 0x898). | sûr |
| `void Scenario22_TriggerUnitTransform(int a)` | `0x020d0a10` | Transforme l'unité arg0 (0xF0F à 0xF12) ; la première fois (+0x54 à +0x60 nuls) avec caméra et dialogue 0x8D3. | sûr |
| `void Scenario22_DefeatBossWithMessage(s32 charNo)` | `0x020d0b2c` | Anime l'unité arg0, affiche son message (0x8CB pour 0x16, sinon 0x8CA) puis la fait disparaître. | probable |
| `void Scenario22_Main(void)` | `0x020d0d20` | Script du scénario 22 : MTG_BattleStart(42, 22), musique 0x19 ; événements selon PV des unités 0x23 et 0x16, chrono et mort de l'unité 15 ; image 0xDE puis scénario 23. | sûr |

### ov028

Scénario 23, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario23_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés de fin de scénario 23 (à partir de l'id 0x34). | sûr |
| `u32 Scenario23_SetupLevelSettings(void)` | `0x020d0184` | Selon difficulté : ressources +0x210 (facile : 5 et 11), butin 0x17/0x31, bâtiments 0:6,1:5,2:5,3:5,4:1,5:3,6:1,7:4,8:1,9:1,10:1,11:1,12:1,13:1,14:1,15:1. | sûr |
| `s32 Scenario23_GetLevelParam94(void)` | `0x020d0a9c` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 80/60/60/50. Rôle exact inconnu. | probable |
| `s32 Scenario23_GetLevelParam98(void)` | `0x020d0ae8` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 80/60/60/50. Rôle exact inconnu. | probable |
| `s32 Scenario23_GetLevelParam9C(void)` | `0x020d0b34` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario23_Main(void)` | `0x020d0b80` | Script du scénario 23 : introduction (image 0xE6), combat avec unités génératrices et réapparitions, défaites unités 0 ou 11, image 0xE7 ; enchaîne sur le scénario 24. | sûr |

### ov029

Scénario 24, 8 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 Scenario24_SetupLevelSettings(void)` | `0x020d0160` | Selon difficulté : ressources +0x210 (facile : 5 et 11), butin 0x18/0x32, bâtiments 0:6,1:5,2:5,3:5,4:1,5:3,6:1,7:4. | sûr |
| `s32 Scenario24_GetLevelParam94(void)` | `0x020d04e8` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 15/10/8/6. Rôle exact inconnu. | probable |
| `s32 Scenario24_GetLevelParam98(void)` | `0x020d0534` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x98 de l'état de scène, apparemment inutilisée. | probable |
| `s32 Scenario24_GetLevelParam9C(void)` | `0x020d0580` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario24_UnlockMemoEntries(void)` | `0x020d06d8` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 24 (à partir de l'id 0x35). | sûr |
| `void Scenario24_GameOverUnit0Lost(void)` | `0x020d0708` | Scène de défaite liée à l'unité 0 : caméra dessus, message 0x9BF, puis MTG_GameOver (réessai à l'étape 0x960). | sûr |
| `void Scenario24_GameOverUnit11Lost(void)` | `0x020d0770` | Scène de défaite liée à l'unité 11 : caméra dessus, message 0x9C0, puis MTG_GameOver (réessai à l'étape 0x960). | sûr |
| `void Scenario24_Main(void)` | `0x020d085c` | Script du scénario 24 : retire les esprits équipés, introduction avec l'unité 0x2C, sortie de 5 places, combat avec attaque chargée du boss, image 0xF2 ; enchaîne sur le scénario 25. | sûr |

### ov030

Scénario 25, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario25_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés de fin de scénario 25 (à partir de l'id 0x36). | sûr |
| `u32 Scenario25_SetupLevelSettings(void)` | `0x020d0190` | Selon difficulté : ressources +0x210 (facile : 5 et 11), butin 0x19/0x33, bâtiments 0:6,1:5,2:5,3:5,4:1,5:3,6:1,7:4,8:1,9:1,10:1,11:1,12:1,13:1,14:1,15:1. | sûr |
| `s32 Scenario25_GetLevelParam94(void)` | `0x020d05d0` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 10/8/6/5. Rôle exact inconnu. | probable |
| `s32 Scenario25_GetLevelParam98(void)` | `0x020d061c` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 1250/2100/80/90. Rôle exact inconnu. | probable |
| `s32 Scenario25_GetLevelParam9C(void)` | `0x020d0670` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 120/60/30/0. Rôle exact inconnu. | probable |
| `void Scenario25_Main(void)` | `0x020d080c` | Script du scénario 25 : image 0xFA, vidéo 0x13, sortie de 5 places, MTG_BattleStart(46, 25), musique 0x1B, combat contre l'unité 0x2C ; enchaîne sur le scénario 26. | sûr |

### ov031

Scénario 26, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario26_UnlockMemoEntries(void)` | `0x020d0160` | Hors scénario libre : ajoute à l'encyclopédie les fiches mots-clés et personnages de fin de scénario 26 (à partir de l'id 0x37). | sûr |
| `void Scenario26_SetupLevelSettings(void)` | `0x020d01cc` | Selon la difficulté : ressources du joueur 5/1/1/1 et 11/4/2/0, butin 0x1A ou 0x34, bâtiments au maximum, IA de construction ennemie coupée, progression +0x90 = 25. | sûr |
| `s32 Scenario26_GetLevelParam94(void)` | `0x020d0528` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 70/60/55/50. Rôle exact inconnu. | probable |
| `s32 Scenario26_GetTimerSeconds(void)` | `0x020d0574` | Durée en secondes par difficulté (70/60/55/50) donnée à SetPlanTimer au début du combat (+0x98). | sûr |
| `s32 Scenario26_GetLevelParam9C(void)` | `0x020d05c0` | Valeur par difficulté (0 à 3) rangée en +0x9C de l'état de scène : 8/6/5/3. Rôle exact inconnu. | probable |
| `void Scenario26_Main(void)` | `0x020d0d84` | Script du scénario 26 : introduction, sortie de 5 places, MTG_BattleStart(48, 26), chrono réglé par +0x98, boss 0x2C et quatre unités génératrices ; image 0x104 puis scénario 27. | sûr |

### ov032

Scénario 27, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_SetupLevelSettings(void)` | `0x020d0160` | Selon la difficulté : ressources du joueur 5/1 et 11/4/2/0, butin 0x1B ou 0x35, bâtiments au maximum, +0x58 à +0x60 = 1, 2, 3, +0x64 = 0. | sûr |
| `s32 Scenario27_GetLevelParam94(void)` | `0x020d04f8` | Valeur par difficulté (0 à 3) rangée en +0x94 de l'état de scène : 120/60/40/30. Rôle exact inconnu. | probable |
| `s32 Scenario27_GetLevelParam98(void)` | `0x020d0544` | Valeur par difficulté (0 à 3) rangée en +0x98 de l'état de scène : 80/60/20/10. Rôle exact inconnu. | probable |
| `s32 Scenario27_GetLevelParam9C(void)` | `0x020d0590` | Retourne 0 pour les quatre difficultés ; valeur rangée en +0x9C de l'état de scène, apparemment inutilisée. | probable |
| `void Scenario27_ShuffleSpawnSpots(void)` | `0x020d05dc` | Mélange au hasard six numéros et range les quatre premiers en +0x58 à +0x64 (emplacements d'apparition). | sûr |
| `void Scenario27_UpdateObjectStateByHp(void)` | `0x020d1ccc` | Pour les objets 0xF0B à 0xF18 : au-dessus de 200 PV ou en dessous, change leur état avec son 0x29F/0x2A0; mémorise les bits 24-31 de scène+0x54. | probable |
| `void Scenario27_RespawnUnitsF01ToF03(void)` | `0x020d2598` | Fait réapparaître les unités mortes 0xF01 à 0xF03 (PV 100 %) à l'un de six emplacements (scène+0x58/0x5C/0x60) non occupé par les autres. | probable |
| `void Scenario27_RespawnUnitsF04ToF06(void)` | `0x020d3268` | Fait réapparaître une unité morte parmi 0xF04-0xF06 (PV 100 %), placée selon l'emplacement choisi en scène+0x58/0x5C/0x60. | probable |
| `s32 Scenario27_CheckPlayerNearUnitF00(void)` | `0x020d3708` | Teste si le joueur est dans une zone autour de l'emplacement scène+0x64, oriente l'unité 0xF00, pose les bits 0-2 de scène+0x54; renvoie 1 si vrai. | probable |
| `s32 Scenario27_CheckUnitsF04ToF06Alive(void)` | `0x020d3d80` | Si les trois unités 0xF04, 0xF05 et 0xF06 sont vivantes (statut 2 ou 3), pose les bits 3-5 de scène+0x54 et renvoie 1. | sûr |
| `void Scenario27_EmptyHook(void)` | `0x020d41fc` | Fonction vide appelée par le script principal du scénario 27; ne fait rien. | sûr |
| `void Scenario27_GameOverUnit0Lost(void)` | `0x020d4200` | Fin de partie quand l'unité 0 tombe : caméra sur elle, message 0xAEE puis écran game over (0x1B, 0xA8C). | sûr |
| `void Scenario27_GameOverUnit11Lost(void)` | `0x020d426c` | Fin de partie quand l'unité 0xB tombe : caméra, message 0xAEF puis écran game over (0x1B, 0xA8C). | sûr |
| `void Scenario27_Main(void)` | `0x020d4524` | Script de la mission 27 : intro avec 4 unités 0xF00-0xF03, BGM, sélection des héros et sortie, combat MTG_BattleStart(0x32,0x1B), renforts périodiques, victoire puis film 0x15, sauvegarde et titre 0x36. | probable |

### ov033

Scénario 28, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario28_Main(void)` | `0x020d0160` | Script vide de la mission 28 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov034

Scénario 29, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario29_Main(void)` | `0x020d0160` | Script vide de la mission 29 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov035

Scénario 30, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario30_UnlockMemoEntries(void)` | `0x020d0160` | Si le scénario libre 0x19 n'est pas actif, remplace le mot-clé 0x19 par 0x1A et débloque des fiches de l'encyclopédie (mot-clé et personnages). | sûr |
| `void Scenario30_Main(void)` | `0x020d01f0` | Script de la mission 30, cinématique de combats et dialogues (messages 0xBB8), recrute les héros 1-5, 7 et 10, débloque l'encyclopédie, sauvegarde; prochaine valeur scène+0x3A = 6. | probable |

### ov036

Scénario 31, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario31_UnlockAllContentMain(void)` | `0x020d0160` | Script de la mission 31 : débloque tous les mots-clés (1-0x3B), personnages de l'encyclopédie (1-0xDF) et scénarios libres (1-0x2B), aide max 0x17. | sûr |

### ov037

Scénario 32, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario32_Main(void)` | `0x020d0160` | Script de la mission 32 : scène de base 0xD qui boucle sur l'animation des unités 0xF01-0xF04 et efface le bit 0 de scène+0x760. | probable |

### ov038

Scénario 33, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario33_Main(void)` | `0x020d0160` | Script vide de la mission 33 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov039

Scénario 34, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario34_Main(void)` | `0x020d0160` | Script de la mission 34 : ressources nation 4 et 2, niveaux des bâtiments (7,0,1 à 1), titre 5, base 1, puis 59 messages à partir de 0xD48 et fin. | probable |

### ov040

Scénario 35, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario35_Main(void)` | `0x020d0160` | Script vide de la mission 35 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov041

Scénario 36, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario36_Main(void)` | `0x020d0160` | Script vide de la mission 36 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov042

Scénario 37, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario37_Main(void)` | `0x020d0160` | Script vide de la mission 37 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov043

Scénario 38, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario38_Main(void)` | `0x020d0160` | Script vide de la mission 38 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov044

Scénario 39, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario39_Main(void)` | `0x020d0160` | Script vide de la mission 39 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov045

Scénario 40, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario40_SetupPartyAndResources(void)` | `0x020d0160` | Prépare la mission 40 : ressources nation 1 et 11, butin lot 0x5B, bâtiments libres, héros 0x3C et 3 à 0xB, pas de vaisseau ni d'unité 0xB sélectionnable. | sûr |
| `void Scenario40_EnrageUnitF20(void)` | `0x020d02a4` | Joue l'animation 0xC et le son 0xD0 sur l'unité 0xF20 puis lui applique le paramètre 0x23=0x35 (appelé quand ses PV passent sous la moitié). | à vérifier |
| `void Scenario40_EnrageUnitF21(void)` | `0x020d02e4` | Comme la version 0xF20, pour l'unité 0xF21 : animation, son 0xD0, paramètre 0x23=0x35 quand ses PV passent sous la moitié. | à vérifier |
| `void Scenario40_EnrageUnitF22(void)` | `0x020d0328` | Pour l'unité 0xF22 : animation, son 0xD0, paramètre 0x23=0x35 quand ses PV passent sous la moitié. | à vérifier |
| `void Scenario40_EnrageUnitF23(void)` | `0x020d036c` | Pour l'unité 0xF23 : animation, son 0xD0, paramètre 0x23=0x35 quand ses PV passent sous la moitié. | à vérifier |
| `void Scenario40_AlertUnitF18(void)` | `0x020d03b0` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF18, déclenchée dès qu'elle est blessée. | à vérifier |
| `void Scenario40_AlertUnitF19(void)` | `0x020d03f4` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF19, déclenchée dès qu'elle est blessée. | à vérifier |
| `void Scenario40_AlertUnitF1A(void)` | `0x020d0438` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF1A, déclenchée dès qu'elle est blessée. | à vérifier |
| `void Scenario40_AlertUnitF1B(void)` | `0x020d047c` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF1B, déclenchée dès qu'elle est blessée. | à vérifier |
| `void Scenario40_HealRandomUnitGroup(u32 *markedMask)` | `0x020d05a4` | Une chance sur deux : soigne à 100 % le groupe 0xF0C-0xF11 ou 0xF12-0xF17 et marque les bits correspondants dans arg0. | probable |
| `void Scenario40_GameOverUnit11Lost(void)` | `0x020d07a8` | Défaite quand l'unité 0xB tombe : message 0x225C, fondu musical 6 puis résultat de combat libre sans sauvegarde. | sûr |
| `void Scenario40_Main(void)` | `0x020d0960` | Script de la mission 40 (combat libre) : deux boss 0xF24/0xF25, vagues de renforts au chronomètre, unités enragées sous la moitié des PV, récompense objet puis fin de combat libre. | probable |

### ov046

Scénario 41, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario41_Main(void)` | `0x020d0160` | Combat d'essai (base 8, BGM 0x19) : ressources 5/11 contre 1/30, bâtiments avancés, tous les objets 1-0xE7, héros au complet; victoire quand plus aucun ennemi, puis sauvegarde. | probable |

### ov047

Scénario 42, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario42_Main(void)` | `0x020d0160` | Combat d'essai (base 0x1A, BGM 0x2B) : bâtiments avancés, tous les objets, héros 0x3C et 2-11; ressources 7/8 en mode spécial, combat puis écran titre et sauvegarde. | probable |

### ov048

Scénario 43, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario43_Main(void)` | `0x020d0160` | Combat d'essai (base 0x1A, BGM 0x13) : bâtiments avancés, tous les objets 1-0xE7, héros 1-11; attend la fin du combat, affiche le titre puis sauvegarde. | probable |

### ov049

Scénario 44, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario44_Main(void)` | `0x020d0160` | Combat d'essai identique à la mission 43 avec BGM 0x16 : bâtiments avancés, tous les objets, héros 1-11, puis sauvegarde. | probable |

### ov050

Scénario 45, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario45_Main(void)` | `0x020d0160` | Combat d'essai identique à la mission 43 avec BGM 0x17 : bâtiments avancés, tous les objets, héros 1-11, puis sauvegarde. | probable |

### ov051

Scénario 46, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario46_Main(void)` | `0x020d0160` | Combat d'essai identique à la mission 43 avec BGM 0x18 : bâtiments avancés, tous les objets, héros 1-11, puis sauvegarde. | probable |

### ov052

Scénario 47, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario47_Main(void)` | `0x020d0160` | Combat d'essai identique à la mission 43 avec BGM 0x1E : bâtiments avancés, tous les objets, héros 1-11, puis sauvegarde. | probable |

### ov053

Scénario 48, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario48_Main(void)` | `0x020d0160` | Combat d'essai à bâtiments de bas niveau (base 1) : héros 1-11, tous les objets; ressources 7/8 contre 1/0 en mode spécial, puis sauvegarde. | probable |

### ov054

Scénario 49, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario49_Main(void)` | `0x020d0160` | Combat d'essai à bâtiments de bas niveau (base 7, BGM 0x2B) : héros 0x3C et 2-11, tous les objets, unités 0xB et 0xF04 préparées, puis sauvegarde. | probable |

### ov055

Scénario 50, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario50_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 50 : ressources joueur 0/0, ennemi 0/0, butin lot 0x36, bâtiments libres; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario50_Main(void)` | `0x020d02c4` | Script de la carte libre 50 (combat 52,30) : victoire en détruisant les unités 0xf04-0xf1c; défaite : tous les héros 0-10 morts, temps 140 dépassé. | probable |

### ov056

Scénario 51, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario51_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 51 : ressources joueur 2/2, ennemi 15/3, butin lot 0x37, bâtiments libres, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario51_Main(void)` | `0x020d02e8` | Script de la carte libre 51 (combat 53,31) : victoire quand plus aucun ennemi; défaite : tous les héros 0-10 morts, unité 0xB absente. | probable |

### ov057

Scénario 52, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario52_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 52 : ressources joueur 0/0, ennemi 0/0, butin lot 0x38, bâtiments libres; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario52_Main(void)` | `0x020d030c` | Script de la carte libre 52 (combat 54,32) : victoire en détruisant les unités 0xf06-0xf0a; défaite : tous les héros 0-10 morts; IA activée après 420. | probable |

### ov058

Scénario 53, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario53_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 53 : ressources joueur 5/2, ennemi 15/3, butin lot 0x39, bâtiments libres, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario53_Main(void)` | `0x020d0334` | Script de la carte libre 53 (combat 55,33) : victoire en détruisant les unités 0xf06-0xf0a; défaite : tous les héros 0-10 morts, unité 0xB absente, temps 480 dépassé; IA activée après 720. | probable |

### ov059

Scénario 54, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario54_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 54 : ressources joueur 1/2, ennemi 0/0, butin lot 0x3a, bâtiments libres, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario54_Main(void)` | `0x020d02e0` | Script de la carte libre 54 (combat 56,34) : victoire en détruisant les unités 0xf07-0xf0b; défaite : tous les héros 0-10 morts, unité 0xB absente, temps 600 dépassé. | probable |

### ov060

Scénario 55, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario55_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 55 : ressources joueur 5/2, ennemi 19/5, butin lot 0x3b, bâtiments libres, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario55_Main(void)` | `0x020d033c` | Script de la carte libre 55 (combat 57,35) : victoire en détruisant les unités 0xf06-0xf0e; défaite : tous les héros 0-10 morts, unité 0xB absente; IA activée après 900. | probable |

### ov061

Scénario 56, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario56_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 56 : ressources joueur 1/4, ennemi 0/0, butin lot 0x3c, bâtiments libres, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario56_Main(void)` | `0x020d0330` | Script de la carte libre 56 (combat 58,36) : victoire en détruisant les unités 0xf08-0xf20; défaite : tous les héros 0-10 morts, unité 0xB absente. | probable |

### ov062

Scénario 57, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario57_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 57 : ressources joueur 2/2, ennemi 5/2, butin lot 0x3d, bâtiments libres, vaisseau ennemi modèle 0xe, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario57_Main(void)` | `0x020d034c` | Script de la carte libre 57 (combat 59,37) : victoire si l'unité 0xf0c tombe; défaite : unité 0xB absente; IA activée après 720. | probable |

### ov063

Scénario 58, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario58_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 58 : butin lot 0x3e, bâtiments libres, vaisseau ennemi modèle 0x1b, unité 0xB non sélectionnable, ajoute des héros au groupe; règle les champs scène+0x6C à 0xA4. | probable |
| `void Scenario58_Main(void)` | `0x020d03ac` | Script de la carte libre 58 (combat 60,38) : victoire en détruisant les unités 0xf0b-0xf0f; défaite : tous les héros 0-10 morts, unité 0xB absente. | probable |

### ov064

Scénario 59, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario59_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 59 : ressources joueur 5/4, ennemi 5/2, butin lot 0x3f, bâtiments libres, vaisseau ennemi modèle 0x11, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario59_Main(void)` | `0x020d0338` | Script de la carte libre 59 (combat 61,39) : victoire en détruisant les unités 0xf0d-0xf17; défaite : tous les héros 0-10 morts, unité 0xB absente; IA activée après 720. | probable |

### ov065

Scénario 60, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario60_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 60 : ressources joueur 1/4, ennemi 19/5, butin lot 0x40, bâtiments libres, vaisseau ennemi modèle 0x1e, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario60_Main(void)` | `0x020d0358` | Script de la carte libre 60 (combat 62,40) : victoire si l'unité 0xf tombe; défaite : unité 0xB absente; IA activée après 600. | probable |

### ov066

Scénario 61, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario61_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 61 : ressources joueur 2/3, ennemi 5/2, butin lot 0x41, bâtiments libres, vaisseau ennemi modèle 0x11, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario61_Main(void)` | `0x020d02f4` | Script de la carte libre 61 (combat 63,41) : victoire en détruisant les unités 0xf0b-0xf12; défaite : tous les héros 0-10 morts, unité 0xB absente, temps 600 dépassé. | probable |

### ov067

Scénario 62, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario62_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 62 : ressources joueur 0/0, ennemi 0/0, butin lot 0x42, bâtiments libres; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario62_Main(void)` | `0x020d02c4` | Script de la carte libre 62 (combat 64,42) : victoire en détruisant les unités 0xf05-0xf1d; défaite : tous les héros 0-10 morts, temps 720 dépassé. | probable |

### ov068

Scénario 63, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario63_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 63 : ressources joueur 5/2, ennemi 5/2, butin lot 0x43, bâtiments libres, vaisseau ennemi modèle 0xb, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario63_Main(void)` | `0x020d0354` | Script de la carte libre 63 (combat 65,43) : victoire si l'unité 0xf0b tombe; défaite : unité 0xB absente; IA activée après 360. | probable |

### ov069

Scénario 64, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario64_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 64 : ressources joueur 2/4, ennemi 2/1, butin lot 0x44, bâtiments libres, vaisseau ennemi modèle 0x11, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario64_Main(void)` | `0x020d035c` | Script de la carte libre 64 (combat 66,44) : victoire si l'unité 0x10 tombe; défaite : unité 0xB absente; IA activée après 480. | probable |

### ov070

Scénario 65, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario65_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 65 : ressources joueur 1/9, ennemi 19/24, butin lot 0x45, bâtiments libres, vaisseau ennemi modèle 0x3a; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario65_Main(void)` | `0x020d02f4` | Script de la carte libre 65 (combat 67,45) : victoire quand plus aucun ennemi; défaite : tous les héros 0-10 morts, unité 0xB absente, temps 420 dépassé. | probable |

### ov071

Scénario 66, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario66_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 66 : butin lot 0x46, bâtiments libres, vaisseau ennemi modèle 0x37, unité 0xB non sélectionnable, ajoute des héros au groupe; règle les champs scène+0x6C à 0xA4. | probable |
| `void Scenario66_Main(void)` | `0x020d0388` | Script de la carte libre 66 (combat 68,46) : victoire en détruisant les unités 0xf0a-0xf11; défaite : tous les héros 0-10 morts, unité 0xB absente. | probable |

### ov072

Scénario 67, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario67_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 67 : ressources joueur 5/2, ennemi 20/2, butin lot 0x47, bâtiments libres, vaisseau ennemi modèle 0x1a, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario67_Main(void)` | `0x020d0300` | Script de la carte libre 67 (combat 69,47) : victoire si l'unité 0x10 tombe; défaite : unité 0xB absente. | probable |

### ov073

Scénario 68, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario68_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 68 : butin lot 0x48, bâtiments libres, vaisseau ennemi modèle 0x11, unité 0xB non sélectionnable, ajoute des héros au groupe; règle les champs scène+0x6C à 0xA4. | probable |
| `void Scenario68_Main(void)` | `0x020d03ec` | Script de la carte libre 68 (combat 70,48) : victoire en détruisant les unités 0xf0a-0xf10; défaite : unité 0xB absente, héros 2, 9 ou 13 morts. | probable |

### ov074

Scénario 69, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario69_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 69 : ressources joueur 5/6, ennemi 15/3, butin lot 0x49, bâtiments libres, vaisseau ennemi modèle 0x12, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario69_Main(void)` | `0x020d02ec` | Script de la carte libre 69 (combat 71,49) : victoire en détruisant les unités 0xf08-0xf0b; défaite : tous les héros 0-10 morts, unité 0xB absente. | probable |

### ov075

Scénario 70, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario70_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 70 : ressources joueur 1/11, ennemi 19/14, butin lot 0x4a, bâtiments libres, vaisseau ennemi modèle 0x31, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario70_Main(void)` | `0x020d03b0` | Script de la carte libre 70 (combat 72,50) : victoire quand plus aucun ennemi; défaite : unité 0xB absente, unité 1, 0x16 ou 0x21 morte. | probable |

### ov076

Scénario 71, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario71_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 71 : butin lot 0x4b, bâtiments libres, vaisseau ennemi modèle 0x2e, unité 0xB non sélectionnable, ajoute des héros au groupe; règle les champs scène+0x6C à 0xA4. | probable |
| `void Scenario71_Main(void)` | `0x020d02f8` | Script de la carte libre 71 (combat 73,51) : victoire en détruisant les unités 0xf09-0xf0d; défaite : tous les héros 0-10 morts, unité 0xB absente, temps 1000 dépassé. | probable |

### ov077

Scénario 72, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario72_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 72 : butin lot 0x4c, bâtiments libres, vaisseau ennemi modèle 0x27, unité 0xB non sélectionnable, ajoute des héros au groupe; règle les champs scène+0x6C à 0xA4. | probable |
| `void Scenario72_Main(void)` | `0x020d0540` | Script de la carte libre 72 (combat 74,52) : victoire en détruisant les unités 0xf09-0xf0f; défaite : unité 0xB absente, héros 5-8, 14 ou 26 morts; IA activée après 900. | probable |

### ov078

Scénario 73, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario73_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 73 : ressources joueur 1/11, ennemi 19/14, butin lot 0x4d, bâtiments libres, vaisseau ennemi modèle 0x35, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario73_Main(void)` | `0x020d0354` | Script de la carte libre 73 (combat 75,53) : victoire quand plus aucun ennemi; défaite : tous les héros 0-10 morts, unité 0xB absente. | probable |

### ov079

Scénario 74, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario74_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 74 : ressources joueur 2/1, ennemi 20/2, butin lot 0x4e, bâtiments libres, vaisseau ennemi modèle 0x2d; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario74_Main(void)` | `0x020d02f0` | Script de la carte libre 74 (combat 76,54) : victoire en détruisant les unités 0xf08-0xf0d; défaite : unité 0xB absente, mort d'un héros. | probable |

### ov080

Scénario 75, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario75_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 75 : ressources joueur 1/11, ennemi 19/14, butin lot 0x4f, bâtiments libres, vaisseau ennemi modèle 0x38, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario75_Main(void)` | `0x020d0304` | Script de la carte libre 75 (combat 77,55) : victoire si l'unité 0x11 tombe; défaite : unité 0xB absente, temps 1800 dépassé. | probable |

### ov081

Scénario 76, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario76_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 76 : ressources joueur 1/11, ennemi 19/14, butin lot 0x50, bâtiments libres, vaisseau ennemi modèle 0xd; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario76_Main(void)` | `0x020d033c` | Script de la carte libre 76 (combat 78,56) : victoire si l'unité 0xf tombe; défaite : unité 0xB absente; IA activée après 1500. | probable |

### ov082

Scénario 77, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario77_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 77 : ressources joueur 1/11, ennemi 19/14, butin lot 0x51, bâtiments libres, vaisseau ennemi modèle 0x10, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario77_Main(void)` | `0x020d0354` | Script de la carte libre 77 (combat 79,57) : victoire si l'unité 0xf tombe; défaite : unité 0xB absente; IA activée après 1500. | probable |

### ov083

Scénario 78, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario78_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 78 : ressources joueur 1/11, ennemi 19/14, butin lot 0x52, bâtiments libres, vaisseau ennemi modèle 0x13, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario78_Main(void)` | `0x020d0354` | Script de la carte libre 78 (combat 80,58) : victoire si l'unité 0xf tombe; défaite : unité 0xB absente; IA activée après 1500. | probable |

### ov084

Scénario 79, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario79_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 79 : ressources joueur 2/5, ennemi 15/2, butin lot 0x53, bâtiments libres, vaisseau ennemi modèle 0x2c, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario79_Main(void)` | `0x020d0328` | Script de la carte libre 79 (combat 81,59) : victoire si l'unité 0xf1d tombe; défaite : unité 0xB absente, temps 600 dépassé; IA activée après 720. | probable |

### ov085

Scénario 80, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario80_SetupBattle(void)` | `0x020d0160` | Prépare la carte libre 80 : ressources joueur 5/3, ennemi 5/2, butin lot 0x54, bâtiments libres, vaisseau ennemi modèle 0x1d, unité 0xB non sélectionnable; règle les champs scène+0x6C à 0xA4. | sûr |
| `void Scenario80_Main(void)` | `0x020d0350` | Script de la carte libre 80 (combat 82,60) : victoire en détruisant les unités 0xf08-0xf0f; défaite : tous les héros 0-10 morts, unité 0xB absente; IA activée après 360. | probable |

### ov086

Scénario 81, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario81_SetupBattle(void)` | `0x020d0160` | Prépare la bataille 81 : butin lot 0x55, bâtiments libres, vaisseau ennemi modèle 0x3b, héros ajoutés au groupe, réglages de scène. | probable |
| `void Scenario81_EnrageUnitF0F(void)` | `0x020d03f0` | Joue l'animation 0xC avec son sur l'unité 0xF0F puis lui applique le paramètre 0x23=0x35. | à vérifier |
| `void Scenario81_EnrageUnitF10(void)` | `0x020d042c` | Joue l'animation 0xC avec son sur l'unité 0xF10 puis lui applique le paramètre 0x23=0x35. | à vérifier |
| `void Scenario81_EnrageUnitF1B(void)` | `0x020d0464` | Joue l'animation 0xC avec son sur l'unité 0xF1B puis lui applique le paramètre 0x23=0x8B. | à vérifier |
| `void Scenario81_Main(void)` | `0x020d04a0` | Script de la mission 81 : intro, combat (0x53,0x3D), défaite si les unités 0xE, 5 ou 7 tombent, apparition de l'unité 0xF1B après les 0xF0C-0xF10, victoire si elle tombe. | probable |

### ov087

Scénario 82, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario82_SetupBattle(void)` | `0x020d0160` | Prépare la mission 82 : ressources nation 1 et 11, butin lot 0x56, héros ajoutés, unité 0xB non sélectionnable, champs de scène 0x6C à 0x88. | sûr |
| `void Scenario82_ReviveEnemyWaves(s32 *reviveCount, s32 *waveMask)` | `0x020d02cc` | Fait revenir (PV 100 %) les unités mortes 0xF20+ et 0xF25+, compte les réapparitions dans arg0 (max 100) et mémorise les bits dans arg1. | probable |
| `void Scenario82_GameOverUnit11Lost(void)` | `0x020d03b0` | Défaite quand l'unité 0xB tombe : message 0x2068 puis résultat de combat sans sauvegarde. | sûr |
| `void Scenario82_Main(void)` | `0x020d0430` | Script de la mission 82 : tenir contre des vagues qui réapparaissent; victoire quand 100 réapparitions sont atteintes; combat (0x54,0x3E), BGM 0x10. | probable |

### ov088

Scénario 83, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario83_SetupBattle(void)` | `0x020d0160` | Prépare la mission 83 : butin lot 0x57, unité 0xB non sélectionnable, héros ajoutés au groupe. | probable |
| `void Scenario83_ShuffleCheckpoints(s32 *campX, s32 *campZ, s32 *campCameraArg)` | `0x020d02a8` | Mélange 16 positions et en choisit 8 : remplit arg0 (X), arg1 (Y) et arg2 (zoom caméra) pour les cases à atteindre. | sûr |
| `void Scenario83_Main(void)` | `0x020d060c` | Script de la mission 83 : course à 8 cases tirées au hasard à atteindre avant 360 unités de temps (unités 2 et 4 vivantes), puis trois objets offerts. | sûr |

### ov089

Scénario 84, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario84_SetupBattle(void)` | `0x020d0160` | Prépare la mission 84 : remet les ressources à zéro, butin lot 0x58, héros ajoutés au groupe. | probable |
| `void Scenario84_Main(void)` | `0x020d02e8` | Script de la mission 84 : deux armées (0xF10+ et 0xF24+), messages quand chaque camp descend à 10 unités, victoire quand le camp 0xF10 est anéanti, combat (0x56,0x40). | probable |

### ov090

Scénario 85, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario85_SetupBattle(void)` | `0x020d0160` | Prépare la mission 85 : butin lot 0x59, héros ajoutés au groupe. | probable |
| `void Scenario85_Main(void)` | `0x020d0280` | Script de la mission 85 : infiltration avec le héros 10 et l'unité 0xF04, alerte quand l'unité 0xF01 est visible, défaite selon qui meurt, combat (0x57,0x41). | probable |

### ov091

Scénario 86, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario86_SetupBattle(void)` | `0x020d0160` | Prépare la mission 86 : ressource A à 5, butin lot 0x5A, unité 0xB non sélectionnable, héros ajoutés. | probable |
| `s32 Scenario86_SpawnCampReinforcements(s32 stage)` | `0x020d025c` | Pour chaque camp ennemi 0xF04+ encore debout, ressuscite ses unités mortes et les points d'apparition; renvoie le nombre de camps actifs (arg0 = phase). | probable |
| `void Scenario86_RemoveDeadCampSpawns(void)` | `0x020d04d4` | Supprime les points d'apparition des unités liées aux camps 0xF04+ détruits. | probable |
| `void Scenario86_Main(void)` | `0x020d05b8` | Script de la mission 86 : héros 8 et alliés 0xF20/0xF21, camps ennemis 0xF04-0xF09 qui envoient des renforts toujours plus vite, combat (0x58,0x42). | probable |

### ov092

Scénario 87, 12 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario87_SetupPartyAndResources(void)` | `0x020d0160` | Prépare la mission 87 : ressources nation 1 et 11, butin lot 0x5B, bâtiments libres, héros ajoutés, unité 0xB non sélectionnable. | sûr |
| `void Scenario87_EnrageUnitF20(void)` | `0x020d02a4` | Animation 0xC et son 0xD0 sur l'unité 0xF20 puis paramètre 0x23=0x35. | à vérifier |
| `void Scenario87_EnrageUnitF21(void)` | `0x020d02e4` | Animation 0xC et son 0xD0 sur l'unité 0xF21 puis paramètre 0x23=0x35. | à vérifier |
| `void Scenario87_EnrageUnitF22(void)` | `0x020d0328` | Animation 0xC et son 0xD0 sur l'unité 0xF22 puis paramètre 0x23=0x35. | à vérifier |
| `void Scenario87_EnrageUnitF23(void)` | `0x020d036c` | Animation 0xC et son 0xD0 sur l'unité 0xF23 puis paramètre 0x23=0x35. | à vérifier |
| `void Scenario87_AlertUnitF18(void)` | `0x020d03b0` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF18 quand elle est blessée. | à vérifier |
| `void Scenario87_AlertUnitF19(void)` | `0x020d03f4` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF19 quand elle est blessée. | à vérifier |
| `void Scenario87_AlertUnitF1A(void)` | `0x020d0438` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF1A quand elle est blessée. | à vérifier |
| `void Scenario87_AlertUnitF1B(void)` | `0x020d047c` | Animation 0xD puis paramètre 0x23=0xB8 sur l'unité 0xF1B quand elle est blessée. | à vérifier |
| `void Scenario87_HealRandomUnitGroup(u32 *groupMask)` | `0x020d05a4` | Une chance sur deux : soigne à 100 % le groupe 0xF0C+ ou 0xF12+ et marque les bits dans arg0. | probable |
| `void Scenario87_GameOverUnit11Lost(void)` | `0x020d07a8` | Défaite quand l'unité 0xB tombe : message, fondu musical 6 et résultat de combat libre sans sauvegarde. | sûr |
| `void Scenario87_Main(void)` | `0x020d0960` | Script de la mission 87 (même schéma que la 40) : boss et vagues au chronomètre, unités enragées à mi-PV, récompense puis fin de combat libre (0x57), BGM, combat (0x59,0x43). | probable |

### ov093

Scénario 88, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario88_SetupBattle(void)` | `0x020d0160` | Prépare la mission 88 : ressources nation 1 et 11, butin lot 0x5C, vaisseau ennemi modèle 0x3c, héros ajoutés au groupe. | sûr |
| `void Scenario88_GameOverUnit11Lost(void)` | `0x020d0324` | Défaite quand l'unité 0xB tombe : message 0x22C0 puis résultat de combat sans sauvegarde. | sûr |
| `void Scenario88_Main(void)` | `0x020d03a0` | Script de la mission 88 : boss 0xF08-0xF0B qui entrent en scène au fil du chronomètre, défaite si un héros meurt, victoire quand les quatre sont tombés, combat (0x5A,0x44). | probable |

### ov094

Scénario 89, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario89_SetupBattle(void)` | `0x020d0160` | Prépare la mission 89 : ressources 1 et 11, butin lot 0x5D, héros 3-11, vaisseau ennemi modèle tiré au hasard (0x2B, 0x2E, 0x31 ou 0x34). | sûr |
| `void Scenario89_GameOverUnit1Lost(void)` | `0x020d0344` | Défaite quand l'unité 1 tombe : caméra, message 0x2323 puis résultat sans sauvegarde. | sûr |
| `void Scenario89_GameOverUnit11Lost(void)` | `0x020d03c4` | Défaite quand l'unité 0xB tombe : caméra, message 0x2324 puis résultat de combat libre sans sauvegarde. | sûr |
| `void Scenario89_Main(void)` | `0x020d0444` | Script de la mission 89 : boss unité 0x21 qui se soigne à 100 % à intervalles, victoire quand il tombe, combat (0x5B,0x45), BGM 0x17. | probable |

### ov095

Scénario 90, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario90_SetupBattle(void)` | `0x020d0160` | Prépare la mission 90 : ressources 1 et 11, butin lot 0x5E, bâtiment 0xC à 0, héros ajoutés, retire l'esprit 4 à tous les héros. | sûr |
| `void Scenario90_HealGroupF0B(void)` | `0x020d02e0` | Soigne à 100 % les unités du groupe 0xF0B+ (testées via l'unité suivante, 0xF0C+). | probable |
| `void Scenario90_HealGroupF0E(void)` | `0x020d032c` | Soigne à 100 % les unités du groupe 0xF0E+ (testées via l'unité suivante, 0xF0F+). | probable |
| `void Scenario90_HealGroupF19(void)` | `0x020d0378` | Soigne à 100 % les unités du groupe 0xF19+ (testées via l'unité suivante, 0xF1A+). | probable |
| `void Scenario90_GameOverUnit11Lost(void)` | `0x020d03c4` | Défaite quand l'unité 0xB tombe : message 0x2388 puis résultat de combat sans sauvegarde. | sûr |
| `void Scenario90_SetGodBeastFlag(void)` | `0x020d0444` | Met à 1 le drapeau gScenario90GodBeastCalled, probablement rappel appelé à l'invocation d'une bête divine. | probable |
| `void Scenario90_Main(void)` | `0x020d04d8` | Script de la mission 90 : grand boss 0xF0A et ses 0xF0B+, nombreuses cinématiques à effets, soins de groupes, message si un héros meurt, fin de combat libre. | probable |

### ov096

Scénario 91, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario91_SetupBattle(void)` | `0x020d0160` | Prépare la mission 91 : ressources 15 et 100, butin lot 0x5F, bâtiments 7 et 0xA à 0, retire l'esprit 2 aux héros. | sûr |
| `void Scenario91_PickRandomSpot(s32 *outX, s32 *outZ)` | `0x020d02c4` | Mélange trois emplacements et renvoie les coordonnées du premier dans arg0 et arg1. | probable |
| `void Scenario91_SetGodBeastFlag(void)` | `0x020d03bc` | Rappel d'invocation de bête divine (SetRoutineByCallGodBeast) : met gScenario91GodBeastCalled à 1. | sûr |
| `void Scenario91_Main(void)` | `0x020d03d0` | Script de la mission 91 : cinématique du géant, combat (0x5D,0x47), victoire si 0xF0C-0xF11 détruites ou selon l'invocation d'une bête divine. | probable |

### ov097

Scénario 92, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario92_SetupBattle(void)` | `0x020d0160` | Prépare la mission 92 : ressource A à 1, butin lot 0x60, tous les bâtiments à 0, vaisseau ennemi modèle 0x39. | sûr |
| `void Scenario92_ShowWinOrLose(s32 result)` | `0x020d0330` | Affiche victoire (arg0 non nul, nation 1 renommée) ou défaite, arrête les chronomètres puis efface le panneau. | sûr |
| `void Scenario92_Main(void)` | `0x020d0380` | Script de la mission 92 : duel contre des unités dont les PV cumulés déclenchent des messages à 1/2 et 1/4; fin selon la ressource de la nation, combat (0x5E,0x48). | probable |

### ov098

Scénario 93, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario93_Main(void)` | `0x020d0160` | Script vide de la mission 93 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov099

Scénario 94, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario94_Main(void)` | `0x020d0160` | Script vide de la mission 94 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov100

Scénario 95, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario95_Main(void)` | `0x020d0160` | Script vide de la mission 95 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov101

Scénario 96, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario96_Main(void)` | `0x020d0160` | Script vide de la mission 96 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov102

Scénario 97, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario97_Main(void)` | `0x020d0160` | Script vide de la mission 97 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov103

Scénario 98, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario98_Main(void)` | `0x020d0160` | Script vide de la mission 98 : libère les données de reprise et termine immédiatement la routine de script. | sûr |

### ov104

Scénario 99, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario99_Main(void)` | `0x020d0160` | Combat test : ressources 100/100, affiche conditions de victoire et défaite, attend 10 unités de temps puis annonce mission accomplie et envoie le résultat du scénario 50. | probable |

### ov111

Carte du monde, 47 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_LoadEventScript(s32 sceneNo)` | `0x020e4784` | Charge et décompresse la scène numéro idx de /event/event1.bin (table de positions en tête). | sûr |
| `void WorldMap_LoadSceneActors(s32 sceneNo)` | `0x020e57a0` | Lit la scène : crée les acteurs (0x510 octets) avec points d'entrée, constantes et bytecode, puis lance leur initialisation. | sûr |
| `u16 WorldMap_GetActorScriptEntry(s32 i, u32 j)` | `0x020e5cb4` | Renvoie l'adresse du script j de l'acteur i (table à +0x30). | sûr |
| `s32 WorldMap_ReadScriptVar(s32 varId)` | `0x020e5cd8` | Lit une variable de script : 0x0000+n variable d'acteur (+0x10C), 0x1800+n variable globale (32). | sûr |
| `void WorldMap_WriteScriptVar(s32 varId, s32 value)` | `0x020e5d24` | Écrit une variable de script (acteur ou globale) selon les bits 11-15 du code. | sûr |
| `u16 WorldMap_ReadScriptU16(s32 a)` | `0x020e5d60` | Lit un entier 16 bits petit-boutiste dans le bytecode à pc+arg0. | sûr |
| `int WorldMap_ReadScriptOperand(void)` | `0x020e5d98` | Lit un opérande à pc+arg0 : bit 15 = constante de la table, sinon variable. | sûr |
| `void WorldMap_Op00_EndThread(void)` | `0x020e5dd4` | Opcode 0x00 : termine le fil de script courant (priorité 0xF) et rend la main. | sûr |
| `void WorldMap_Op01_Jump(void)` | `0x020e5e38` | Opcode 0x01 : saut à l'adresse 16 bits. | sûr |
| `void WorldMap_Op02_IfCompare(void)` | `0x020e5e5c` | Opcode 0x02 : compare deux opérandes (==, !=, >, &lt;, >=, &lt;=, &, ^, OU) et saute si faux. | sûr |
| `void WorldMap_Op03_Skip3(void)` | `0x020e5f6c` | Opcode 0x03 : avance de 3 octets sans rien faire. | sûr |
| `void WorldMap_Op04_SetVar(void)` | `0x020e5f8c` | Opcode 0x04 : affecte une valeur à une variable. | sûr |
| `void WorldMap_Op05_IncVar(void)` | `0x020e5fd0` | Opcode 0x05 du script de scène : ajoute 1 à une variable d'acteur ou globale. | sûr |
| `void WorldMap_Op06_DecVar(void)` | `0x020e6018` | Opcode 0x06 du script de scène : retire 1 à une variable d'acteur ou globale. | sûr |
| `void WorldMap_Op07_SetVarTrue(void)` | `0x020e6060` | Opcode 0x07 : met la variable à 1. | sûr |
| `void WorldMap_Op08_SetVarFalse(void)` | `0x020e6094` | Opcode 0x08 : met la variable à 0. | sûr |
| `void WorldMap_Op09_Add(void)` | `0x020e60c8` | Opcode 0x09 : variable = opérande 1 + opérande 2. | sûr |
| `void WorldMap_Op0A_Sub(void)` | `0x020e611c` | Opcode 0x0A du script de scène : variable = opérande 1 moins opérande 2. | sûr |
| `void WorldMap_Op0B_And(void)` | `0x020e6170` | Opcode 0x0B du script de scène : variable = ET binaire des deux opérandes. | sûr |
| `void WorldMap_Op0C_Or(void)` | `0x020e61c4` | Opcode 0x0C du script de scène : variable = OU binaire des deux opérandes. | sûr |
| `void WorldMap_Op0D_Xor(void)` | `0x020e6218` | Opcode 0x0D du script de scène : variable = OU exclusif des deux opérandes. | sûr |
| `void WorldMap_Op0E_Mul(void)` | `0x020e626c` | Opcode 0x0E du script de scène : variable = produit des deux opérandes. | sûr |
| `void WorldMap_Op0F_Div(void)` | `0x020e62bc` | Opcode 0x0F : division, ignorée si diviseur nul. | sûr |
| `void WorldMap_Op10_ShiftLeft(void)` | `0x020e631c` | Opcode 0x10 du script de scène : variable = opérande 1 décalé à gauche. | sûr |
| `void WorldMap_Op11_ShiftRight(void)` | `0x020e636c` | Opcode 0x11 du script de scène : variable = opérande 1 décalé à droite. | sûr |
| `void WorldMap_Op12_SetActorPosXYZ(void)` | `0x020e63bc` | Opcode 0x12 : place l'acteur n (X, Z, Y en unités &lt;&lt;10) et efface son ancienne position. | sûr |
| `void WorldMap_Op13_SetActorPosXZ(void)` | `0x020e6474` | Opcode 0x13 : place l'acteur sur le plan (X et Z). | sûr |
| `void WorldMap_Op14_SetActorX(void)` | `0x020e6500` | Opcode 0x14 : modifie la coordonnée X de l'acteur. | sûr |
| `void WorldMap_Op15_SetActorY(void)` | `0x020e6560` | Opcode 0x15 : modifie la coordonnée Y (hauteur) de l'acteur. | sûr |
| `void WorldMap_Op16_SetActorZ(void)` | `0x020e65c4` | Opcode 0x16 : modifie la coordonnée Z de l'acteur. | sûr |
| `void WorldMap_Op3D_SetActorHeading(void)` | `0x020e6628` | Opcode 0x3D : fixe l'angle courant et l'angle cible de l'acteur. | probable |
| `void WorldMap_Op17_Cos(void)` | `0x020e66b0` | Opcode 0x17 : variable = cosinus de l'angle (table 0x02030644). | sûr |
| `void WorldMap_Op18_Sin(void)` | `0x020e6710` | Opcode 0x18 : variable = sinus de l'angle. | sûr |
| `void WorldMap_Op19_LoadModel(void)` | `0x020e6768` | Opcode 0x19 : charge un modèle (et son animation si différente de -1) dans un emplacement. | sûr |
| `void WorldMap_Op1A_ShowActorModel(void)` | `0x020e67dc` | Opcode 0x1A : associe un modèle chargé à l'acteur et le rend visible. | sûr |
| `void WorldMap_Op1B_SetActorScale(void)` | `0x020e68b0` | Opcode 0x1B : règle l'échelle d'affichage de l'acteur (0x1000 = 1). | sûr |
| `void WorldMap_Op1C_SetAutoFacing(void)` | `0x020e6938` | Opcode 0x1C : active ou non l'orientation automatique de l'acteur vers son déplacement. | sûr |
| `void WorldMap_Op1F_WaitFrames(void)` | `0x020e6a24` | Opcode 0x1F : attend le nombre d'images donné. | sûr |
| `void WorldMap_Op20_Yield(void)` | `0x020e6f68` | Rend la main jusqu'à l'image suivante sans avancer ; sert aussi d'entrée par défaut aux opcodes inutilisés. | sûr |
| `void WorldMap_Op3A_SpawnThread(void)` | `0x020e86c4` | Opcode 0x3A : lance un nouveau fil de script sur un acteur avec priorité (8 fils max). | sûr |
| `void WorldMap_Op3B_CallThreadWait(void)` | `0x020e87c8` | Opcode 0x3B : lance un script sur un acteur et attend son démarrage ou sa fin. | sûr |
| `void WorldMap_Op3C_YieldFrame(void)` | `0x020e89c0` | Opcode 0x3C : rend la main pour cette image. | sûr |
| `void WorldMap_Op25_EndScene(void)` | `0x020e8f0c` | Opcode 0x25 : met fin à la scène (drapeau 0x100000) et quitte la boucle tactile. | sûr |
| `void WorldMap_Op49_WaitContinue(void)` | `0x020e8f44` | Opcode 0x49 : attend que le bouton 0 ait été pressé (bit 21 de +0x410). | probable |
| `void WorldMap_RunScript(s32 n)` | `0x020e9070` | Exécute jusqu'à arg0 instructions du fil courant via la table d'opcodes, jusqu'à une cession. | sûr |
| `void WorldMap_RunActorInitScripts(void)` | `0x020e90ec` | Exécute le script 0 (initialisation) de chaque acteur, priorité 7. | sûr |
| `void WorldMap_RunActorScripts(void)` | `0x020e91b0` | Chaque image, exécute pour chaque acteur le fil le plus prioritaire (valeur minimale) ; sinon relance le script 1. | sûr |

### ov116

Résultats, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_ComputeRanksAndRewards(void)` | `0x020e1ea4` | Calcule les huit notes de mission, la somme, le rang global et la récompense, puis donne les quatre objets du résultat à l'inventaire. | sûr |
| `u8 Result_ScoreToRankPoints(s32 percent, s32 category, s32 inverted)` | `0x020e5454` | Convertit un pourcentage en points via la table par catégorie arg1, par tranches de 20 ; arg2 inverse le barème. | sûr |
| `s32 Result_GetOverallRank(s32 totalPoints)` | `0x020e553c` | Convertit la somme des points en rang global : 100 et plus = 0 (meilleur), puis seuils 80, 70, 60, 50 = 1 à 5. | sûr |
| `void *Result_FindMissionEntry(s32 missionId)` | `0x020e557c` | Cherche le numéro de mission arg0 dans la table de 256 entrées de 32 octets (fin 0xFF) ; retourne le pointeur ou nul. | sûr |
| `u16 Result_GetRankReward(s32 rank, s32 missionId)` | `0x020e55bc` | Retourne la récompense (u16 à +0x14 + 2*rang) de la mission arg1 pour le rang arg0. | sûr |
| `u32 Result_TestMissionFlag(u32 flagKind, s32 missionId)` | `0x020e55e0` | Teste un drapeau de la mission arg1 (mots +0x8 et +0xC) choisi par arg0 (1, 2, 4 ou 5). | probable |
| `s32 Result_ComputeCategoryRank(u32 category, u32 missionId, void *record)` | `0x020e5668` | Note la catégorie arg0 (0 à 7) : compare la statistique du record au barème de la mission arg1, en pourcentage. | sûr |

### ov117

Encyclopédie, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_ComputeMissionRanks(s32 listNo, s32 missionId)` | `0x020e2f00` | Recalcule les notes par catégorie, la somme et le rang global du record de mission arg0 (mission arg1). | sûr |
| `u8 Memo_ScoreToRankPoints(s32 percent, s32 category, s32 inverted)` | `0x020ed0e0` | Convertit un pourcentage en points par tranches de 20 selon la table de la catégorie arg1 ; arg2 inverse. | sûr |
| `s32 Memo_GetOverallRank(s32 totalPoints)` | `0x020ed1c8` | Convertit la somme des points en rang global de 0 (100 et plus) à 5 (moins de 50). | sûr |
| `void *Memo_FindMissionEntry(s32 missionId)` | `0x020ed208` | Cherche la mission arg0 dans la table de 256 entrées de 32 octets (fin 0xFF). | sûr |
| `u32 Memo_TestMissionFlag(u32 flagKind, s32 missionId)` | `0x020ed248` | Teste un drapeau de la fiche de mission arg1 choisi par arg0 (1, 2, 4 ou 5). | probable |
| `s32 Memo_ComputeCategoryRank(u32 category, u32 missionId, void *record)` | `0x020ed2d0` | Note la catégorie arg0 (0 à 7) du record arg2 d'après le barème de la mission arg1. | sûr |

### ov118

Histoire (chapitres), 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_Run(s32 chapterNo)` | `0x020e1500` | Point d'entrée de l'écran de chapitre (arg0 = chapitre) : charge les graphismes, fait un fondu, attend le joueur puis libère. | sûr |

### ov119

Scènes de dialogue, 54 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_Run(s32 eventNo)` | `0x020e9a60` | Point d'entrée des scènes : joue l'événement arg0 (entrée de /event/event2.bin, -1 = aucun) puis libère tout. | sûr |
| `void Event_InitState(void)` | `0x020e9acc` | Mémorise la musique courante et réinitialise boîtes de texte, portraits, défilements, secousses et fondus. | sûr |
| `void Event_LoadEventScript(s32 eventNo)` | `0x020eb07c` | Lit et décompresse l'entrée arg0 de /event/event2.bin : le script de la scène. | sûr |
| `void Event_ApplyMessageTransition(s32 boxNo)` | `0x020ed010` | Applique à la fin d'un message la transition préparée : miroir des portraits, palette et son éventuel. | probable |
| `void Event_ParseScript(s32 arg)` | `0x020ed9d8` | Découpe le script de l'événement arg0 en objets : étiquettes, constantes et code, puis exécute leur initialisation. | sûr |
| `u16 Event_GetLabelOffset(s32 objectNo, s32 labelNo)` | `0x020ede90` | Retourne la position dans le code de l'étiquette arg1 de l'objet arg0. | sûr |
| `s32 Event_ReadVariable(s32 varId)` | `0x020edeb8` | Lit la variable arg0 : 0x0000+n locale à l'objet (+0xF8), 0x1800+n globale (32 variables), sinon 0. | sûr |
| `void Event_WriteVariable(s32 varId, s32 value)` | `0x020edf04` | Écrit arg1 dans la variable arg0 (0x0000+n locale, 0x1800+n globale). | sûr |
| `u16 Event_ReadOperandU16(s32 a)` | `0x020edf40` | Lit un mot 16 bits petit-boutiste non aligné à pc+arg0 dans le code du script. | sûr |
| `s32 Event_ReadOperandValue(void)` | `0x020edf78` | Lit un opérande : bit 15 = constante n° (valeur & 0x7FFF), sinon variable. | sûr |
| `void Event_Cmd00_EndThread(void)` | `0x020edfb4` | Commande de script 0x00 : libère le fil courant (priorité 0xF) et rend la main. | sûr |
| `void Event_Cmd01_Jump(void)` | `0x020ee018` | Commande 0x01 (3 octets) : saute à la position u16 donnée. | sûr |
| `void Event_Cmd02_IfElseJump(void)` | `0x020ee03c` | Commande 0x02 a b op cible (8 octets) : op 0 ==,1 !=,2 >,3 &lt;,4 >=,5 &lt;=,6 &,7 ^,8 OU ; faux = saut à cible. | sûr |
| `void Event_Cmd03_Nop3(void)` | `0x020ee14c` | Commande 0x03 (3 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd04_SetVar(void)` | `0x020ee16c` | Commande 0x04 var valeur (5 octets) : var = valeur. | sûr |
| `void Event_Cmd05_IncVar(void)` | `0x020ee1b0` | Commande 0x05 var (3 octets) : var + 1. | sûr |
| `void Event_Cmd06_DecVar(void)` | `0x020ee1f8` | Commande 0x06 var (3 octets) : var - 1. | sûr |
| `void Event_Cmd07_SetVarOne(void)` | `0x020ee240` | Commande 0x07 var (3 octets) : var = 1. | sûr |
| `void Event_Cmd08_ClearVar(void)` | `0x020ee274` | Commande 0x08 var (3 octets) : var = 0. | sûr |
| `void Event_Cmd09_AddVar(void)` | `0x020ee2a8` | Commande 0x09 var valeur (5 octets) : var += valeur. | sûr |
| `void Event_Cmd0A_SubVar(void)` | `0x020ee2fc` | Commande 0x0A var valeur (5 octets) : var -= valeur. | sûr |
| `void Event_Cmd0B_AndVar(void)` | `0x020ee350` | Commande 0x0B var valeur (5 octets) : ET binaire. | sûr |
| `void Event_Cmd0C_OrVar(void)` | `0x020ee3a4` | Commande 0x0C var valeur (5 octets) : OU binaire. | sûr |
| `void Event_Cmd0D_XorVar(void)` | `0x020ee3f8` | Commande 0x0D var valeur (5 octets) : OU exclusif. | sûr |
| `void Event_Cmd0E_MulVar(void)` | `0x020ee44c` | Commande 0x0E var valeur (5 octets) : multiplication. | sûr |
| `void Event_Cmd0F_DivVar(void)` | `0x020ee49c` | Commande 0x0F var valeur (5 octets) : division ; ignorée si le diviseur est nul. | sûr |
| `void Event_Cmd10_ShiftLeftVar(void)` | `0x020ee4fc` | Commande 0x10 var n (5 octets) : décalage à gauche. | sûr |
| `void Event_Cmd11_ShiftRightVar(void)` | `0x020ee54c` | Commande 0x11 var n (5 octets) : décalage à droite. | sûr |
| `void Event_Cmd12_SetObjectFields048(void)` | `0x020ee59c` | Commande 0x12 a b c (7 octets) : écrit a, b, c aux mots +0, +8 et +4 de l'objet ; rôle exact inconnu. | à vérifier |
| `void Event_Cmd13_SetObjectFields08(void)` | `0x020ee5f8` | Commande 0x13 a b (5 octets) : écrit les mots +0 et +8 de l'objet courant ; rôle exact inconnu. | à vérifier |
| `void Event_Cmd14_SetObjectField0(void)` | `0x020ee640` | Commande 0x14 a (3 octets) : écrit le mot +0 de l'objet courant ; rôle exact inconnu. | à vérifier |
| `void Event_Cmd15_SetObjectField4(void)` | `0x020ee674` | Commande 0x15 a (3 octets) : écrit le mot +4 de l'objet courant ; rôle exact inconnu. | à vérifier |
| `void Event_Cmd16_SetObjectField8(void)` | `0x020ee6a8` | Commande 0x16 a (3 octets) : écrit le mot +8 de l'objet courant ; rôle exact inconnu. | à vérifier |
| `void Event_Cmd19_Nop7(void)` | `0x020ee794` | Commande 0x19 (7 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd1A_Nop3(void)` | `0x020ee7b4` | Commande 0x1A (3 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd1B_Nop3(void)` | `0x020ee7d4` | Commande 0x1B (3 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd1C_Nop2(void)` | `0x020ee7f4` | Commande 0x1C (2 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd1D_Nop3(void)` | `0x020ee814` | Commande 0x1D (3 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd1E_Nop1(void)` | `0x020ee834` | Commande 0x1E (1 octets) : commande sans aucun effet. | sûr |
| `void Event_Cmd1F_WaitFrames(void)` | `0x020ee854` | Commande 0x1F n (3 octets) : met le fil en pause pendant n images. | sûr |
| `void Event_Cmd25_EndEvent(void)` | `0x020eeeb4` | Commande 0x25 : termine la scène (drapeau 0x1000). | sûr |
| `void Event_Cmd2F_SetTransition(void)` | `0x020eefd4` | Commande 0x2F type masque durée (7 octets) : transition à la fin du message, masque = portraits retournés. | probable |
| `void Event_Cmd52_SetTransitionWithSound(void)` | `0x020ef074` | Commande 0x52 type masque durée son (9 octets) : comme 0x2F avec un effet sonore. | probable |
| `void Event_Cmd3A_StartObjectScript(void)` | `0x020f0170` | Commande 0x3A objet étiquette priorité (7 octets) : lance le script sur un fil libre de l'objet, sans attendre. | sûr |
| `void Event_Cmd3B_RunObjectScript(void)` | `0x020f0278` | Commande 0x3B objet étiquette priorité (7 octets) : lance le script sur l'objet et attend sa fin. | sûr |
| `void Event_Cmd3C_Yield(void)` | `0x020f0474` | Commande 0x3C : rend la main sans avancer ; le fil reste bloqué sur cette commande. | probable |
| `void Event_CmdUnused_Yield(void)` | `0x020f0498` | Commandes non utilisées (0x34-0x39, 0x3D-0x44, 0x46-0x4A) : rendent la main sans avancer. | probable |
| `void Event_Cmd4B_PrepareCredits(void)` | `0x020f0640` | Commande 0x4B n (3 octets) : prépare le générique de n tranches (hauteur n*256+48) depuis ending.dat. | sûr |
| `void Event_Cmd4C_StartCredits(void)` | `0x020f06d8` | Commande 0x4C : installe l'interruption VBlank et démarre le défilement du générique. | sûr |
| `void Event_Cmd4D_WaitCreditsEnd(void)` | `0x020f0738` | Commande 0x4D (1 octet) : attend la fin du défilement du générique. | sûr |
| `void Event_Cmd4E_WaitCreditsPosition(void)` | `0x020f0790` | Commande 0x4E y (3 octets) : attend que le défilement du générique atteigne y. | sûr |
| `void Event_RunCommands(s32 n)` | `0x020f09e4` | Exécute jusqu'à arg0 commandes du fil courant via la table gEventCommandTable, jusqu'à une attente. | sûr |
| `void Event_RunObjectInit(void)` | `0x020f0a60` | Exécute l'étiquette 0 de chaque objet du script (initialisation, priorité 7). | sûr |
| `void Event_UpdateScriptObjects(void)` | `0x020f0b28` | Chaque image : pour chaque objet, exécute le fil de plus petite priorité (étiquette 1 par défaut), puis rafraîchit les fonds. | sûr |

### ov120

Combat libre, 13 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_ComputeListRank(s32 recordIndex, s32 mapId)` | `0x020ea1f0` | Calcule les 8 lettres de rang d'une sauvegarde (compteur arg0, carte arg1) et le total dans le tableau des rangs (0xC octets par entrée). | probable |
| `void FreeBattle_ComputeCurrentRank(int mapId)` | `0x020ea3c8` | Calcule les lettres de rang et la valeur de titre de l'enregistrement courant ou présélectionné pour la carte arg0. | probable |
| `void FreeBattle_BuildRecordList(void)` | `0x020ea550` | Parcourt les 0x80 enregistrements de 0x14 octets (base+0x2C, bit 28 à +0xC), garde les cartes 0x32-0x5C, calcule leurs rangs ; total à +0x30. | sûr |
| `s32 FreeBattle_IsRecordUsed(s32 i)` | `0x020eb600` | Indique si l'enregistrement numéro arg0 (tableau de 0x14 octets) est valide (bit 0 des drapeaux). | probable |
| `s32 FreeBattle_GetRecord(s32 index)` | `0x020ee13c` | Renvoie le pointeur de l'enregistrement d'indice arg0 (0x14 octets) ou l'entrée présélectionnée si le bit 22 est actif. | probable |
| `s32 FreeBattle_GetRankEntry(s32 index)` | `0x020ee178` | Renvoie l'entrée de rang de 12 octets correspondant à l'indice demandé. | probable |
| `FreeBattleRecord *FreeBattle_FindRecordByMapId(s32 id)` | `0x020ee1b4` | Cherche l'enregistrement utilisé dont l'identifiant de carte vaut arg0. | sûr |
| `u8 FreeBattle_ScoreToRankPoints(s32 percent, s32 tableRow, s32 isReversed)` | `0x020f15b4` | Convertit un pourcentage en note via gFreeBattleRankScoreTable (ligne arg1, seuils 20/40/60/80, ordre inversable). | sûr |
| `s32 FreeBattle_GetOverallRank(s32 score)` | `0x020f169c` | Convertit un score en note de 5 à 0 selon les seuils 50, 60, 70, 80 et 100. | sûr |
| `void *FreeBattle_FindMissionEntry(s32 mapId)` | `0x020f16dc` | Cherche les paramètres de rang d'une carte dans gFreeBattleMissionRankTable (0x20 octets par entrée, identifiant u16 à +2, fin 0xFF). | sûr |
| `u16 FreeBattle_GetRankReward(s32 rank, s32 mapId)` | `0x020f171c` | Lit la valeur u16 à l'offset 0x14 + note×2 des paramètres de la carte : probablement la récompense liée à la note. | probable |
| `u32 FreeBattle_TestMissionFlag(u32 category, s32 mapId)` | `0x020f1740` | Lit dans les paramètres de carte (+8 et +0xC, bits 0 et 16) si le critère de rang est inversé. | probable |
| `s32 FreeBattle_ComputeCategoryRank(u32 category, u32 mapId, void *record)` | `0x020f17c8` | Note un critère (0 à 7) d'un enregistrement : pourcentage par rapport à la référence de la carte (critère 0 = temps en secondes). | sûr |

### ov122

Écrans en ligne, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wifi_GetRecordGradeTotal(s32 mapIndex)` | `0x020518f4` | Additionne les notes des 8 critères de l'enregistrement arg0 (carte arg0+0x32) ; appelée par la bibliothèque ov123. | probable |
| `u8 Wifi_ScoreToRankPoints(s32 percent, s32 tableRow, s32 isReversed)` | `0x0205fd3c` | Convertit un pourcentage en note via gWifiRankScoreTable (ligne arg1, seuils 20/40/60/80, ordre inversé si arg2). | sûr |
| `void *Wifi_FindMissionEntry(s32 mapId)` | `0x0205fe24` | Cherche les paramètres de rang d'une carte dans gWifiMissionRankTable (0x20 octets, identifiant à +2, fin 0xFF). | sûr |
| `s32 Wifi_ComputeCategoryRank(u32 category, u32 mapId, void *record)` | `0x0205fe64` | Note un critère (0 à 7) d'un enregistrement en pourcentage de la référence de la carte. | sûr |
