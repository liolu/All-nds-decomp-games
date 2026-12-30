# Partie à plusieurs sans fil

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Une console est « parent », les autres « enfants ». Le salon est `ov121` (`Wireless_...`), la partie elle-même est dans `ov003` : les ordres (déplacement, attaque, construction) sont envoyés à l'autre console au lieu d'être appliqués tout de suite. Les scénarios 100 (parent) et 101 (enfant) en sont le script.

### Pour un mod

- Un mod qui change les règles (dégâts, coûts, hasard) doit être installé **des deux côtés**, sinon les parties se désynchronisent.
- Passez toujours par les fonctions d'**ordre** (`objSetDistanceForOrder` (`0x0205ada8`)) plutôt que par celles qui agissent directement.

## Toutes les fonctions

289 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov000](#ov000), [ov003](#ov003), [ov105](#ov105), [ov106](#ov106), [ov112](#ov112), [ov121](#ov121), [ov123](#ov123).

### ov000

Jeu, toujours chargé, 18 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void CutFromPartner(void)` | `0x02043c6c` | Fonction vide en multijoueur ; devait probablement couper la liaison avec le partenaire. | à vérifier, original |
| `void appearChild(void)` | `0x02043c98` | Côté parent : construit une balise sans fil (nom, réglages de partie de gVsSettings) et l'enregistre via ov121 pour annoncer le salon. | probable, original |
| `void GetOkFromParent(void)` | `0x02043df4` | Fonction pratiquement vide : teste seulement le drapeau gWirelessActive puis retourne. | à vérifier, original |
| `void UpDateParamVSByParent(void)` | `0x02043e30` | Côté parent : recopie les réglages VS modifiés (gVsSettings) dans la balise ov121 et marque les bits de changement. | probable, original |
| `void UpDateParamVSByChild(void)` | `0x02043fb4` | Côté enfant : écrit ses choix VS (champs 4 bits et drapeau) dans sWirelessPlayers puis signale la mise à jour. | probable, original |
| `void GetVSErrorByError_Link(void)` | `0x02044060` | Gère une erreur de liaison en VS : réinitialise ou déconnecte le sans-fil ov121, rallume l'écran si besoin, attend la fin de l'opération. | probable, original |
| `void GetVSErrorByError_WireLessBad(void)` | `0x0204417c` | Gère une mauvaise réception sans fil (parent seulement) : rallume les LCD et relance ou coupe la liaison ov121. | probable, original |
| `void GetEndSelNoFromKO(void)` | `0x02044258` | Fonction vide : devait récupérer le choix de fin envoyé par la console enfant. | à vérifier, original |
| `void GetEndSelNoFromOYA(void)` | `0x02044284` | Fonction vide : devait récupérer le choix de fin envoyé par la console parent. | à vérifier, original |
| `s32 LocGetUpdateParent(void *parentInfo)` | `0x020442b0` | Si le mode parent est actif, renvoie le résultat de func_ov121_020f4188(arg0), sinon 0 ; rafraîchit les infos du parent. | probable, original |
| `void InformationCuttingTrs(void)` | `0x020443ec` | Envoie pendant 60 images la commande de coupure de transmission, avec attente VBlank à chaque image. | probable, original |
| `void SetCutTrsMode(void)` | `0x0204445c` | Prépare et envoie un paquet de transmission de 4 octets de type 0xF signalant la coupure. | probable, original |
| `s32 Sample_SeparateOfAfterBattle(void)` | `0x02044614` | Après un combat VS : sépare proprement parent et enfant. Renvoie 1 si terminé, 15 en cas d'annulation, 0 si la liaison échoue. | probable, original |
| `s32 Sample_VsInvitation(void)` | `0x020448e4` | Dialogue d'invitation VS avec sous-fenêtres ; renvoie un code d'état (4, 6, 7, 13, 14 ou 15). | probable, original |
| `int SubWindowMessageSet(int title, int message, int waitPhase, int cancelMode)` | `0x02044a50` | Ouvre une sous-fenêtre réseau (arg0, arg1 = message) et boucle jusqu'à réponse ; arg2 = état attendu, arg3 = mode d'annulation ; renvoie le choix. | probable, original |
| `s32 Sample_WaitingConsentVS(void)` | `0x02044b4c` | Attend l'accord de l'autre joueur pour le VS ; renvoie 4, 5, 13, 14 ou 15 selon l'issue. | probable, original |
| `s32 Sample_SetUp2PlayerVS(void)` | `0x02044cec` | Met en place une partie VS à deux (parent : envoie 0x48 octets de réglages ; enfant : les reçoit) ; 5 = succès, 4, 13, 14 ou 15 sinon. | probable, original |
| `s32 CorrectData2PlayerVS(void)` | `0x02045240` | Synchronise les données des deux consoles avant le combat VS (commandes, conditions, caméra) ; renvoie 1 si prêt, 0 si échec. | probable, original |

### ov003

Bataille, 170 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void TrsMoveAction(void)` | `0x020528e0` | Envoie à l'autre console les changements des unités (drapeaux à 4 et 8) ainsi que les armes volantes, limite proche de 0x800 octets. | probable, original |
| `void TrsSetWorkEtc(void)` | `0x02052a24` | Expédie le tampon de transmission préparé (0x4D0) via SetBigTrans, en alternant le canal 3 ou 4. | probable, original |
| `void TrsAnchorCondition(void)` | `0x02052ac0` | Marque (bit 0x80 en 0xAA) toutes les unités actives ayant le drapeau 29 en 0x8, pour retransmettre leur ancre. | probable, original |
| `void TrsFlyArmWork(void)` | `0x02052b30` | Copie les événements d'armes volantes en attente (liste 0x4C8, blocs de 0x14 octets) dans le tampon d'envoi puis les libère. | sûr, original |
| `void TrsEtcDataWork(void)` | `0x02052c00` | Copie les données diverses en attente (liste en 0x4CC) dans le tampon d'envoi, maximum 0x800 octets, puis les libère. | sûr, original |
| `void ClearTensouBuff(void)` | `0x02052cf0` | Met à zéro les cinq pointeurs de tampons de transfert en gTensouBuffers. | sûr, original |
| `void SetGameConditionForChild(void)` | `0x02052d3c` | Prépare et envoie par gros transfert (canal 1) les conditions de partie destinées à la console enfant. | sûr, original |
| `void SetGameConditionForParent(void)` | `0x02052d80` | Prépare et envoie par gros transfert (canal 2) les données destinées à la console parent. | sûr, original |
| `void ReleaseTrsData(void)` | `0x02052dc4` | Libère les cinq tampons de transfert en gTensouBuffers. | sûr, original |
| `void *SetTrsDataFirstForParent(TrsSize *out)` | `0x02052e40` | Alloue 0x11E0 octets et y copie la table en 0x24 de la base de jeu ; renvoie le tampon, taille écrite dans arg0. | sûr, original |
| `s32 *SetTrsDataFirst(s32 *p)` | `0x02052eb0` | Construit le bloc initial pour l'enfant (0x1D24 octets) : valeur 0x258 de l'état, puis tables 0x24 (0x11E0 o.) et 0x28 (0xB40 o.) de la base. | sûr, original |
| `void SetObjTrsDataOne(Unit *unit)` | `0x02052f58` | Sérialise l'état complet d'une unité (position >>4, champs, octet 0x98>>8) en 0x14 octets dans le tampon d'envoi. | probable, original |
| `void SetObjTrsDataOne_forMove(Unit *unit)` | `0x0205306c` | Sérialise le déplacement d'une unité (code 12, positions 0x40/0x44/0x48/0x58/0x5C >>4) en 12 octets dans le tampon d'envoi. | sûr, original |
| `void SetAnchorTrs(Unit *unit)` | `0x02053140` | Ajoute au tampon d'envoi un paquet de 4 octets (code 4) : identifiant d'unité (0x38) et bits de l'ancre en 0xA8. | probable, original |
| `void ObjParaSetFirstForParent(Para *p)` | `0x020531fc` | Fusionne les unités reçues (entrées de 0x34 octets, marquées camp 1) après celles du joueur dans la table 0x24, puis lance la préparation pour l'enfant. | probable, original |
| `void ObjParaSetFirst(ObjParaPacket *packet)` | `0x02053304` | Côté enfant : copie les tables d'unités reçues (0x11E0 en 0x24, 0xB40 en 0x28 de la base de jeu) et libère le tampon. | sûr, original |
| `void TrsDeathToChild(Unit *unit, u32 killerNo)` | `0x0205d8d8` | Envoie à la console enfant le paquet de mort d'une unité (identifiant, tueur, champ 0xD8). | sûr, original |
| `void SetTrsDataForEtc(void *src, void *size, s32 unused)` | `0x0205eff0` | Ajoute à la file d'envoi (0x4CC) une copie de arg1 octets pris en arg0. | sûr, original |
| `void MakeObjWorkByOBJTRS_PARA_0(s32 unitNo, UnitTransferParams *params, s32 mode)` | `0x02060d90` | Reconstruit l'unité numéro arg0 à partir des paramètres reçus de l'autre console (position, type, motif, palette, vaisseau). | sûr, original |
| `void TrsAikyoEffectToChild(u32 p1, u32 p2, u32 p3, s32 size, u8 *data)` | `0x020617a4` | Envoie à l'autre console un effet de pouvoir aikyo (code 10) avec ses données additionnelles. | sûr, original |
| `void TrsGodbeastCallToChild(u32 a, u32 b)` | `0x0206df3c` | Ajoute au tampon d'envoi multijoueur (+0x4C4, offset +0x4D0) la commande 11 « invocation de bête divine » avec arg0 et arg1 sur 7 bits. | sûr, original |
| `void SetWirelessIconPal(s32 i)` | `0x02070e00` | Réserve la palette de l'icône de signal sans fil sur l'écran arg0 et la charge depuis 020a5f64, une seule fois. | sûr, original |
| `void ReleaseWirelessIconPal(int i)` | `0x02070f10` | Libère la palette de l'icône de signal sans fil sur l'écran arg0, si elle était réservée. | sûr, original |
| `void SetWirelessIconBit(s32 n)` | `0x02070fac` | Réserve 5 caractères VRAM sur l'écran arg0 et y copie les graphismes de l'icône sans fil (020a5f84). | sûr, original |
| `void ResetWirelessIconBit(int i)` | `0x020710dc` | Libère les 5 caractères VRAM de l'icône de signal sans fil sur l'écran arg0. | sûr, original |
| `void PutWirelessIcon(s32 base)` | `0x02071178` | Affiche le sprite de signal sans fil à (0x78,4) avec le niveau arg0 ; remplace l'ancien, écran choisi selon +0x7AC. | sûr, original |
| `void DeleteWirelessIcon(s32 unused)` | `0x0207125c` | Supprime les icônes de signal sans fil des deux écrans et libère leur VRAM et leurs palettes. | sûr, original |
| `void choiceUnitDataForVS(void)` | `0x02079d14` | Avant une partie multijoueur, ne garde que les unités du camp du joueur (table 0x58 x 0x34) et les regroupe au début. | sûr, original |
| `void InitKuniDataForVS(void)` | `0x02079e78` | Remet à zéro les données des 4 camps (0x2D0 octets) pour le multijoueur, en préservant le camp local. | sûr, original |
| `void gameDataControlVS(void)` | `0x02079f98` | Prépare les camps et unités d'une partie multijoueur : ressources, niveaux de bâtiments, listes d'unités, PV et chefs. | sûr, original |
| `void SetStock_VSMotoData(void)` | `0x0207a2a4` | Sauvegarde les données du camp (0x2D0) et des unités (0x34 chacune) avant une partie multijoueur. | sûr, original |
| `void RestoreStock_VSMotoData(void)` | `0x0207a3c4` | Restaure les données de camp et d'unités sauvegardées avant la partie multijoueur. | sûr, original |
| `void ReleaseStock_VSMotoData(void)` | `0x0207a47c` | Libère la sauvegarde des données faite avant le multijoueur (+0x764/+0x768). | sûr, original |
| `u8 *GetCanSelMapInVS(void)` | `0x0207a7bc` | Alloue 8 octets et y marque les cartes sélectionnables en multijoueur selon la progression (table 020a9fd0). | sûr, original |
| `s32 GetCanSelMapNoVS(s32 a, s32 b)` | `0x0207a8c0` | Retourne le numéro de carte multijoueur autorisée suivante à partir de arg0, pas arg1 (modulo 40). | sûr, original |
| `void TrsGameWorkInit(s32 n)` | `0x0207ba30` | Alloue et met à zéro la zone de travail de transmission (arg0 x 16 octets). | sûr, original |
| `void TrsGameWorkRelease(void)` | `0x0207baa4` | Libère la zone de travail de transmission multijoueur. | sûr, original |
| `void InitTrsCommand(void)` | `0x0207baf0` | Alloue le tampon de commandes réseau (0x100 octets à +0x268) et prépare la réception. | sûr, original |
| `void ResetRequestTRS(s32 n)` | `0x0207bb58` | Annule la requête de réception numéro arg0 et libère son tampon. | sûr, original |
| `void trsCommandNeedInit(void)` | `0x0207bc0c` | Prépare la première réception des commandes de l'autre console, traitées par commandToMove. | sûr, original |
| `void trsCommandNeed(void)` | `0x0207bcb0` | Réarme la réception des commandes réseau, avec commandToMove comme traitement. | sûr, original |
| `void ReleaseTrsCommand(void)` | `0x0207bd54` | Libère le tampon de commandes réseau (+0x268) du multijoueur, s'il existe. | sûr, original |
| `void SetTrsObjCommand(u32 code, u32 param1, u32 param2, u32 param3)` | `0x0207bda8` | Empile une commande réseau de 4 octets : code arg0 et paramètres arg1 à arg3. | sûr, original |
| `void GoTrsObjCommand(void)` | `0x0207bdfc` | Envoie les commandes réseau empilées s'il y en a, puis vide le tampon. | sûr, original |
| `void commandToMove(Message *msg)` | `0x0207be68` | Exécute les commandes reçues : déplacement, attaque, unité, bâtiment, chef, bête divine, réglages de partie et menus. | probable, original |
| `void MakeObjTrsDataOneWork(void)` | `0x0207c754` | Alloue le tampon d'envoi des états d'unités (0x804 octets à +0x4C0). | sûr, original |
| `void ReleaseObjTrsDataOneWork(void)` | `0x0207c7e4` | Libère le tampon d'envoi des états d'unités (+0x4C0), s'il existe. | sûr, original |
| `void SetGetObjTrsDataOne(s32 i)` | `0x0207c838` | Prépare la réception numéro arg0 (tampon 0x804) des états d'unités, traitée par ObjOneParaSet1 ou 2. | sûr, original |
| `void ObjOneParaSet1(s32 unused)` | `0x0207c93c` | Traite le paquet d'états reçu puis réarme la réception numéro 3. | sûr, original |
| `void ObjOneParaSet2(s32 unused)` | `0x0207c968` | Traite le paquet d'états reçu puis réarme la réception numéro 4. | sûr, original |
| `void ObjOneParaSet(TrsMessage *message)` | `0x0207c994` | Applique à la console les paquets reçus : mise à jour des camps et unités, positions, effets, dégâts, sons et fin de production. | probable, original |
| `s32 CallTrsForMainLoop(s32 param)` | `0x0207dc10` | Traitement réseau d'une image : appelle CallTrsForLoop et rafraîchit l'icône de signal en multijoueur. | sûr, original |
| `s32 CallTrsForLoop(void)` | `0x0207dc6c` | Retourne le premier mot de l'état de bataille, probablement le drapeau de fin ou de rupture réseau. | probable, original |
| `s32 CallTrsForLoopVBlank(void)` | `0x0207dca8` | À chaque image, gère la connexion parent ou enfant et envoie commandes et états ; retourne 1 si la synchronisation a réussi. | sûr, original |
| `void PutWirelessLevel(void)` | `0x0207de80` | Actualise l'icône de force du signal sans fil quand le niveau de liaison change. | sûr, original |
| `s32 WH_InitializeForAna(s32 unused)` | `0x0207df2c` | Initialise la liaison sans fil du jeu (identifiant GGID 0x8000FC) et les tampons de transmission. | sûr, original |
| `void ParentModeConnect(void)` | `0x0207e030` | Démarre la connexion sans fil en mode parent (hôte). | sûr, original |
| `void ModeConnect(void)` | `0x0207e080` | Démarre la connexion en mode enfant vers l'hôte sélectionné dans la liste des balises (pas 0xC0). | sûr, original |
| `s32 checkConnect(void)` | `0x0207e0cc` | Retourne 1 si la liaison sans fil est active (états 4 à 6 avec un partenaire), sinon 0. | sûr, original |
| `void setFirstGameCondition(void)` | `0x0207e130` | Prépare la réception des conditions de départ, traitées par ObjParaSetFirstForParent. | sûr, original |
| `void setObjParaAllFirst(void)` | `0x0207e1d4` | Prépare la réception de l'état initial de toutes les unités, traité par ObjParaSetFirst. | sûr, original |
| `void SetKUNI_paras(s32 src, s32 size)` | `0x0207e278` | Ajoute au paquet d'envoi arg1 octets de données d'un camp à l'adresse arg0 (type 13, position relative). | sûr, original |
| `void SetUD_ST_paras(u8 *src, s32 size)` | `0x0207e33c` | Ajoute au paquet d'envoi arg1 octets de données d'une unité à l'adresse arg0 (type 14, position relative). | sûr, original |
| `void changeParamVS(u32 button)` | `0x0207e400` | Transmet à l'autre console le réglage de partie modifié par le bouton arg0. | sûr, original |
| `void Clear_wmwork(void)` | `0x0207e5d0` | Efface la zone de travail du sans fil (0xF48 octets à 020b54e8). | sûr, original |
| `void SetBigTrans(void *src, u32 size, u32 id, u32 flag)` | `0x0207e608` | Met en file un gros bloc à transmettre : source arg0, taille arg1 (multiple de 4), identifiant arg2, drapeau arg3. | sûr, original |
| `void SyncBigTransGo(void)` | `0x0207e6fc` | Si aucun envoi n'est en cours, lance le bloc suivant de la file de transmission. | sûr, original |
| `void InitTransBigSizeData(int a, int b)` | `0x0207e770` | Initialise la transmission par blocs : table de réception arg0 de arg1 entrées et réception par GetDataMP. | sûr, original |
| `void ReleaseWmWorks(s32 unused)` | `0x0207e818` | Libère les tampons de transmission et efface la zone de travail sans fil. | sûr, original |
| `void ReleaseWmWorksTrnsWork(void)` | `0x0207e840` | Vide la file d'envoi et libère les tampons de transmission. | sûr, original |
| `void ReleaseWmWorkDataw(void)` | `0x0207e910` | Libère les tampons de réception de chaque entrée de la table de transmission. | sûr, original |
| `s32 SyncCallTransBigSizeData(void (*cb)(void), s32 flag)` | `0x0207e9a0` | Machine d'état de la liaison sans fil : scan, connexion, erreurs, envoi des paquets et fin de réception. | sûr, original |
| `s32 TransBigSizeData(PackInfo *pack)` | `0x0207ebb4` | Démarre l'envoi d'un bloc décrit par arg0 (identifiant, taille, données) ; retourne 0 si occupé. | sûr, original |
| `void SendOnePack(void)` | `0x0207ec54` | Envoie le paquet suivant du bloc en cours, 0xEC octets utiles au maximum, avec en-tête de 12 octets. | sûr, original |
| `void GetDataMP(s32 unused, u16 *data, s32 busy)` | `0x0207ee08` | Rappel de réception : reconstitue les blocs envoyés par morceaux dans le tampon de l'entrée désignée. | sûr, original |
| `void OkSend(s32 result)` | `0x0207efe0` | Rappel de fin d'envoi : avance la position et envoie le paquet suivant, ou libère le bloc terminé. | sûr, original |
| `void TransEnddingPhase(void)` | `0x0207f06c` | Appelle le traitement de chaque bloc entièrement reçu et libère le tampon d'envoi après 120 images. | sûr, original |
| `s32 EndTransCheck(void)` | `0x0207f1d8` | Retourne 1 quand toutes les réceptions et émissions en cours sont terminées. | sûr, original |
| `s32 EndGiveDataCheck(void)` | `0x0207f278` | Retourne 1 quand la file d'envoi est vide et qu'aucun envoi n'est en cours. | sûr, original |
| `void Send_startTrsTrig(void)` | `0x0207f2d0` | Envoie le mot magique 0x98765432 qui signale le début des transferts. | sûr, original |
| `void OkSend2(void)` | `0x0207f314` | Rappel d'envoi vide, sans effet, passé à WH_SendData par Send_startTrsTrig. | sûr, original |
| `void SetParentTgid(s32 tgid2)` | `0x0207f340` | Mémorise un nouvel identifiant de groupe (TGID) pour héberger une partie. | sûr, original |
| `void SetParentChannel(s32 unused)` | `0x0207f370` | Mesure les canaux radio et mémorise le meilleur pour héberger. | sûr, original |
| `void MakeDataForParentBeacon(void)` | `0x0207f3b0` | Prépare la balise de l'hôte : pseudo et couleur du profil DS, carte, options et mode. | sûr, original |
| `void getErrForSetEntry(void)` | `0x0207f528` | Rappel vide, sans effet, passé à WM_SetEntry pour changer les inscriptions. | sûr, original |
| `void SetEntryflagBeacon(s32 allow)` | `0x0207f554` | Autorise (arg0 non nul) ou interdit l'arrivée de nouveaux joueurs sur l'hôte. | sûr, original |
| `void GetChannelMain(void)` | `0x0207f59c` | Attend la mesure des canaux radio et retourne le canal le moins occupé. | sûr, original |
| `void ScanParentBeacon(void)` | `0x0207f618` | Lance la recherche des hôtes proches et vieillit les entrées déjà trouvées. | sûr, original |
| `void ScanParentCallback(BssDesc *received)` | `0x0207f670` | Pour chaque balise reçue (GGID 0x8000FC), ajoute ou rafraîchit l'hôte dans la liste de 20 entrées. | sûr, original |
| `void ScanParentLifeDec(void)` | `0x0207f81c` | Décompte la durée de vie des hôtes listés et retire ceux qui ont expiré. | sûr, original |
| `void DisconnectOneParent(ParentInfo *parent)` | `0x0207f8b4` | Retire l'hôte arg0 de la liste et prévient le rappel de l'interface. | sûr, original |
| `void ScanParentBeaconInit(void)` | `0x0207f918` | Vide la liste des 20 hôtes détectés avant une nouvelle recherche. | sûr, original |
| `s32 GetEmptyBssDesc(void)` | `0x0207f96c` | Retourne le numéro d'une entrée libre de la liste des hôtes (0 à 19), ou -1. | sûr, original |
| `void SetCallBackForVS_Trs(s32 callbacks)` | `0x0207f9dc` | Mémorise la table de fonctions de rappel du menu multijoueur. | sûr, original |
| `void TrsModeSet(u32 mode, s32 arg)` | `0x0207fa14` | Change le mode réseau arg0 : 2 héberger, 4 rejoindre, 5 chercher, 6 initialiser, 7 déconnecter, 8 arrêter la recherche. | sûr, original |
| `void SafeDisconnect(void)` | `0x0207fcdc` | Coupe proprement la liaison sans fil en attendant que le pilote soit arrêté. | sûr, original |
| `void SetBssDescNo(s32 parentNo)` | `0x0207fdf0` | Choisit l'hôte numéro arg0 de la liste pour la connexion. | sûr, original |
| `s32 checkConnectParent(void)` | `0x0207fe38` | Retourne 1 si l'hôte choisi est toujours présent dans la liste et qu'aucune erreur n'est signalée. | sûr, original |
| `void ModeError(void)` | `0x0207febc` | Note qu'une erreur sans fil s'est produite (bit 0 de +0x10). | sûr, original |
| `void SetMyParemForVS(void)` | `0x0207fefc` | Remplit les paramètres multijoueur du joueur (020b532c) : pseudo, anniversaire, mode et cartes disponibles. | sûr, original |
| `void SetTrsFlyArm(void *flyingArm)` | `0x0208df68` | Copie les 0x14 octets d'un projectile et les empile dans la liste à transmettre à l'autre console (état +0x4c8). | sûr, original |
| `s32 TellToChild_VS_Battle_Endding(s32 unused)` | `0x0209fc68` | Côté hôte, envoie cinq fois à la console invitée la commande de fin de duel avec son résultat. | sûr, original |
| `void VS_Battle_Endding(void)` | `0x0209fd0c` | Demande la séquence de fin d'un duel multijoueur (code 0xC en +0xd0). | sûr, original |
| `s32 GetVSGameTimerMax(void)` | `0x0209fd98` | Renvoie la limite de temps du duel choisie (table sVsTimeLimitTable, réglage 0 à 3). | sûr, original |
| `void SetDeathCheckForVS(s32 param)` | `0x0209fe50` | Enregistre le paramètre arg0 de contrôle des morts en duel et arme un compteur de 2 (+0xc0). | probable, original |
| `char *WH_GetWMErrCodeName(s32 code)` | `0x020a2f98` | Renvoie le nom texte du code d'erreur sans fil arg0. | sûr, original |
| `char *WH_GetWMStateCodeName(unsigned int code)` | `0x020a2fe8` | Renvoie le nom texte du code d'état sans fil arg0. | sûr, original |
| `void WH_ChangeSysState(s32 state)` | `0x020a302c` | Change l'état de la couche sans fil WH (avec trace de l'ancien et du nouveau). | sûr, original |
| `void WH_SetError(void *errorCode)` | `0x020a30b8` | Mémorise le code d'erreur sans fil arg0, sauf si la couche est déjà en erreur. | sûr, original |
| `s32 WH_StateInSetParentParam(void)` | `0x020a30fc` | Étape hôte : envoie les paramètres de la partie (WM_SetParentParameter). | sûr, original |
| `void WH_StateOutSetParentParam(s32 callback)` | `0x020a3154` | Retour des paramètres hôte : enchaîne sur la clé WEP ou le démarrage de l'hôte. | sûr, original |
| `s32 WH_StateInSetParentWEPKey(void)` | `0x020a31d0` | Étape hôte : définit la clé WEP obtenue par le rappel de chiffrement. | sûr, original |
| `void WH_StateOutSetParentWEPKey(s32 callback)` | `0x020a3248` | Retour de la clé WEP hôte : démarre l'hôte ou passe en erreur. | sûr, original |
| `s32 WH_StateInStartParent(void)` | `0x020a3298` | Démarre le rôle d'hôte (WM_StartParent) si l'échange MP n'est pas déjà actif. | sûr, original |
| `void WH_StateOutStartParent(void *callback)` | `0x020a3308` | Événements hôte : connexion et déconnexion des consoles invitées, puis passage en échange MP. | sûr, original |
| `s32 WH_StateInStartParentMP(void)` | `0x020a34b8` | Lance l'échange de données MP côté hôte avec les tampons d'émission et réception. | sûr, original |
| `void WH_StateOutStartParentMP(void *arg)` | `0x020a355c` | Retour du démarrage MP hôte : partage de clés ou de données selon le mode. | sûr, original |
| `s32 WH_StateInStartParentKeyShare(void)` | `0x020a3698` | Lance le partage des touches entre consoles côté hôte (port 0xD). | sûr, original |
| `s32 WH_StateInEndParentKeyShare(void)` | `0x020a36e4` | Arrête le partage des touches côté hôte puis l'échange MP. | sûr, original |
| `s32 WH_StateInEndParentMP(void)` | `0x020a3760` | Demande l'arrêt de l'échange de données MP côté hôte (WM_EndMP). | sûr, original |
| `void WH_StateOutEndParentMP(WMCallbackHeader *callback)` | `0x020a37a8` | Retour de l'arrêt MP hôte : ferme ensuite le rôle d'hôte. | sûr, original |
| `s32 WH_StateInEndParent(void)` | `0x020a3810` | Demande la fermeture du rôle d'hôte (WM_EndParent) après l'arrêt MP. | sûr, original |
| `void WH_StateOutEndParent(s32 callback)` | `0x020a3850` | Retour de fermeture hôte : revient à l'état de repos. | sûr, original |
| `s32 WH_StartScan(void *callback, const u16 *mac, u16 channel)` | `0x020a388c` | Démarre la recherche d'un hôte (arg0 = rappel, arg1 = adresse MAC, arg2 = canal). | sûr, original |
| `s32 WH_StateInStartScan(void)` | `0x020a3938` | Choisit le prochain canal autorisé et lance un balayage. | sûr, original |
| `void WH_StateOutStartScan(ScanCb *cb)` | `0x020a3a30` | Traite une balise reçue : vérifie l'identifiant de jeu (GGID) puis signale l'hôte trouvé. | sûr, original |
| `s32 WH_EndScan(void)` | `0x020a3c6c` | Demande la fin de la recherche d'hôte ; renvoie 0 si aucune n'est active. | sûr, original |
| `s32 WH_StateInEndScan(void)` | `0x020a3cb8` | Demande l'arrêt du balayage des canaux (WM_EndScan) ; renvoie 1 si accepté. | sûr, original |
| `void WH_StateOutEndScan(WMCallbackHeader *callback)` | `0x020a3cf8` | Retour de fin de balayage : lance la connexion si elle est demandée. | sûr, original |
| `s32 WH_StateInSetChildWEPKey(void)` | `0x020a3d9c` | Étape invité : définit la clé WEP obtenue par le rappel de chiffrement. | sûr, original |
| `void WH_StateOutSetChildWEPKey(WMCallbackHeader *callback)` | `0x020a3e14` | Retour de la clé WEP invité : démarre la connexion. | sûr, original |
| `s32 WH_StateInStartChild(void)` | `0x020a3e84` | Connecte la console invitée à l'hôte trouvé (WM_StartConnectEx), sauf si déjà connectée. | sûr, original |
| `void WH_StateOutStartChild(ConnectResult *result)` | `0x020a3f40` | Résultat de connexion invité : démarre l'échange MP ou gère l'échec et la déconnexion. | sûr, original |
| `s32 WH_StateInStartChildMP(void)` | `0x020a40d0` | Lance l'échange de données MP côté invité avec les tampons d'émission et réception. | sûr, original |
| `void WH_StateOutStartChildMP(void *arg)` | `0x020a4150` | Retour du démarrage MP invité : partage de clés ou de données selon le mode. | sûr, original |
| `s32 WH_StateInStartChildKeyShare(void)` | `0x020a42ac` | Lance le partage des touches entre consoles côté invité (port 0xD). | sûr, original |
| `s32 WH_StateInEndChildKeyShare(void)` | `0x020a431c` | Arrête le partage des touches côté invité puis l'échange MP. | sûr, original |
| `s32 WH_StateInEndChildMP(void)` | `0x020a438c` | Demande l'arrêt de l'échange de données MP côté invité (WM_EndMP). | sûr, original |
| `void WH_StateOutEndChildMP(s32 callback)` | `0x020a43d4` | Retour de l'arrêt MP invité : lance la déconnexion. | sûr, original |
| `s32 WH_StateInEndChild(void)` | `0x020a4420` | Demande la déconnexion de l'hôte (WM_Disconnect), sinon réinitialise le sans-fil. | sûr, original |
| `void WH_StateOutEndChild(s32 callback)` | `0x020a4470` | Retour de déconnexion : revient à l'état de repos. | sûr, original |
| `s32 WH_StateInReset(void)` | `0x020a44ac` | Demande la réinitialisation du module sans fil (WM_Reset) ; renvoie 1 si accepté. | sûr, original |
| `void WH_StateOutReset(WmResult *result)` | `0x020a44f4` | Retour de réinitialisation : état de repos ou erreur. | sûr, original |
| `s32 WH_StateInSetMPData(s32 data, s32 size, s32 callbackArg)` | `0x020a4550` | Envoie un bloc de données sur le port 0xE (arg0 = données, arg1 = taille). | sûr, original |
| `void WH_StateOutSetMPData(MpSendResult *result)` | `0x020a4620` | Retour d'envoi : appelle le rappel avec le succès ou mémorise l'erreur. | sûr, original |
| `void WH_PortReceiveCallback(WmCb *arg)` | `0x020a4678` | Réception sur le port : transmet console, données et taille au rappel enregistré. | sûr, original |
| `void WH_StateOutEnd(s32 callback)` | `0x020a46fc` | Retour de l'arrêt du sans-fil : état arrêté ou erreur fatale. | sûr, original |
| `void WH_SetGgid(s32 ggid2)` | `0x020a473c` | Définit l'identifiant de jeu (GGID) utilisé par le sans-fil. | sûr, original |
| `void WH_SetUserGameInfo(void *userGameInfo2, void *length)` | `0x020a4774` | Définit les données utilisateur (arg0, taille arg1) diffusées dans la balise de l'hôte. | sûr, original |
| `void WH_GetLinkLevel(s32 unused)` | `0x020a47b0` | Renvoie la qualité du signal sans fil mesurée par le module WM. | sûr, original |
| `s32 WH_GetBitmap(void)` | `0x020a47d4` | Renvoie le masque des consoles actuellement connectées (un bit par console). | sûr, original |
| `s32 WH_GetSystemState(void)` | `0x020a480c` | Renvoie l'état courant de la couche sans fil WH. | sûr, original |
| `s32 WH_GetLastError(void)` | `0x020a4844` | Renvoie le dernier code d'erreur sans fil mémorisé par la couche WH. | sûr, original |
| `s32 WH_StartMeasureChannel(void)` | `0x020a487c` | Lance la mesure d'occupation des canaux et initialise le générateur aléatoire avec l'adresse MAC. | sûr, original |
| `u16 WH_StateInMeasureChannel(u16 ch)` | `0x020a494c` | Mesure le prochain canal autorisé à partir de arg0. | sûr, original |
| `void WH_StateOutMeasureChannel(MeasureResult *result)` | `0x020a4a10` | Retient les canaux les moins occupés puis poursuit la mesure. | sûr, original |
| `void WHi_MeasureChannel(void *callbackFunc, void *channel)` | `0x020a4b04` | Appelle WM_MeasureChannel avec les paramètres fixes sur le canal arg1. | sûr, original |
| `s32 WH_GetMeasureChannel(void)` | `0x020a4b3c` | Termine la mesure et renvoie le canal choisi. | sûr, original |
| `s16 SelectChannel(u16 mask)` | `0x020a4bb4` | Choisit au hasard un canal parmi les bits du masque arg0. | sûr, original |
| `s32 WH_Initialize(void)` | `0x020a4ca8` | Initialise les variables de la couche sans fil et le module WM ; renvoie 1 si accepté. | sûr, original |
| `void WH_IndicateHandler(s32 callback)` | `0x020a4d24` | Rappel d'erreur fatale du module sans fil : arrête la console. | sûr, original |
| `s32 WH_StateInInitialize(void)` | `0x020a4d5c` | Demande l'initialisation du module sans fil (WM_Initialize) ; renvoie 1 si accepté. | sûr, original |
| `void WH_StateOutInitialize(s32 callback)` | `0x020a4db8` | Retour d'initialisation : installe le rappel d'indication et passe au repos. | sûr, original |
| `s32 WH_ParentConnect(s32 mode, u16 chan, u16 maxEntry)` | `0x020a4e20` | Devient hôte (arg0 = mode, arg1 = canal, arg2 = nombre de joueurs), tampons 0x240/0x200 octets. | sûr, original |
| `s32 WH_ChildConnect(s32 mode, u8 *bss)` | `0x020a4f5c` | Se connecte à l'hôte décrit par arg1 (balise de 0xC0 octets) avec le mode arg0. | sûr, original |
| `void WH_SetReceiver(s32 receiver)` | `0x020a5084` | Enregistre le rappel de réception et l'attache au port 0xE. | sûr, original |
| `void WH_SendData(s32 data)` | `0x020a50f0` | Envoie des données à l'autre console via WH_StateInSetMPData. | sûr, original |
| `void WH_Reset(void)` | `0x020a5114` | Arrête le partage de données si actif puis réinitialise le sans-fil. | sûr, original |
| `void WH_Finalize(void)` | `0x020a5174` | Ferme proprement la session selon l'état et le mode courants. | sûr, original |
| `s32 WH_End(void)` | `0x020a52d0` | Éteint le module sans fil (WM_End) depuis l'état de repos. | sûr, original |

### ov105

Scénario 100, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario100_OnUnitDeathVS(Unit *unit)` | `0x020d019c` | Rappel de mort d'unité en versus : compte les pertes par camp et désigne le vainqueur (scène+8 bits 8-10) selon le mode 0-3. | probable |
| `Scenario100_Main` | `0x020d04a4` | Partie versus côté console parent : conditions selon le mode, chronomètre limite, départage (pertes, vaisseaux), annonce victoire, défaite ou égalité puis termine. | sûr |

### ov106

Scénario 101, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario101_Main(void)` | `0x020d019c` | Partie versus côté console enfant : affiche les conditions, attend le résultat reçu (scène+8), annonce victoire, défaite ou égalité puis termine. | sûr |

### ov112

Préparation (Sally), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Sally_RunScreenLinked(s32 a, s32 b)` | `0x020e1650` | Écran de sortie en multijoueur : active le drapeau de liaison, mémorise le rôle arg1, musique 0x28 ; renvoie le résultat de Sally_RunMain. | probable |
| `void Sally_DrawLinkLevelIcon(s32 screen)` | `0x020e42f0` | En liaison sans fil, dessine en (8, 8) l'icône de qualité du signal (cellule 0x97 + niveau) sur l'écran voulu. | sûr |

### ov121

Salon sans fil, 22 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wireless_Init(void)` | `0x020e9a60` | Initialise le salon sans fil (allocations et chargements), active gWirelessActive ; renvoie 0 ou le code d'erreur 0xF. | sûr |
| `void Wireless_Shutdown(void)` | `0x020e9aa0` | Ferme le salon sans fil et libère ses ressources. | sûr |
| `void Wireless_BuildOwnMapList(void)` | `0x020ea0c8` | Liste les cartes libres possédées (indices 0x32 à 0x5C à partir de base+0x2C+0x3E8), nombre à +0x138. | sûr |
| `void Wireless_ClearPeerList(void)` | `0x020ea14c` | Libère les 15 entrées (0x5C octets) de la liste des parties trouvées à sWirelessPeerSlots. | sûr |
| `void Wireless_SnapshotPeerList(void)` | `0x020ea18c` | Copie les joueurs trouvés dans sWirelessPeerSnapshot, calcule le masque d'esprits et leur nombre (+0xA8C). | probable |
| `void Wireless_InitState(void)` | `0x020ea234` | Remet à zéro les drapeaux et variables d'état du salon sans fil. | probable |
| `u32 Wireless_SleepIfLidClosed(void)` | `0x020ec504` | Si la console est refermée : TrsModeSet(7,0), met en veille et note la déconnexion (sWirelessRandom+4). | probable |
| `u32 Wireless_RefreshPeerListIfDirty(void)` | `0x020ec990` | Redessine la liste des joueurs si le bit 2 de modification est levé et que le mode vaut 1. | probable |
| `void Wireless_RefreshSettingsIfDirty(void)` | `0x020ec9e8` | Redessine l'écran de réglages (mode 0x400) quand un paramètre de combat a changé. | probable |
| `s32 Wireless_RunLobbyLoop(void)` | `0x020eccb4` | Boucle du salon jusqu'à un résultat ; renvoie 0xF en cas d'échec de communication. Appelée par le contrôle des overlays. | sûr |
| `s32 Wireless_CheckLinkLost(s32 a)` | `0x020eccec` | Teste le drapeau de déconnexion (sWirelessRandom+4) et renvoie 0xE si la liaison est perdue. | probable |
| `s32 Wireless_UpdateLobbyInput(void)` | `0x020ece28` | Gère tous les appuis du salon (liste, réglages, défilement) et renvoie un code d'action de 1 à 0xC. | probable |
| `void Wireless_DrawLinkLevelIcon(void)` | `0x020ee680` | Dessine l'icône de qualité du signal : sprite 0x5C + WM_GetLinkLevel(). | sûr |
| `void Wireless_DrawPeerRows(s32 extraRows, s32 waitFrame)` | `0x020ee6a4` | Dessine arg0+3 lignes de la liste des joueurs trouvés. | probable |
| `void Wireless_DrawPeerRow(s32 row, s32 waitFrame)` | `0x020ee6d8` | Dessine une ligne de joueur : nom et trois compteurs plafonnés à 99 (champs +0x50 et +0x54). | probable |
| `u32 Wireless_GetOwnRecordNibble(void)` | `0x020ef800` | Renvoie un champ de 4 bits de la fiche du joueur local (sWirelessPlayers +0x58 ou +0xB4) ; probablement un nombre d'esprits. | à vérifier |
| `void Wireless_OpenScreen(s32 mode, s32 previousMode)` | `0x020f3294` | Ouvre l'écran (mode arg0) : copie les réglages des deux joueurs (gVsSettings) dans les fiches de 0x5C, puis fondu. | probable |
| `s32 Wireless_FindFreePeerSlot(void)` | `0x020f40b4` | Cherche une entrée libre parmi les 15 fiches de joueurs de 0x5C octets. | sûr |
| `s32 Wireless_FindPeerByIndex(s32 peerIndex)` | `0x020f40f8` | Cherche la fiche utilisée dont l'indice (moitié haute de +0x54) vaut arg0. | sûr |
| `s32 Wireless_GetFirstUsableSpirit(void)` | `0x020f4148` | Renvoie le numéro du premier esprit utilisable d'après GetCanUseSeireiByKazu (0 à 7), sinon 8. | sûr |
| `s32 Wireless_OnParentFound(ParentBeacon *found)` | `0x020f4188` | Ajoute, met à jour ou retire un hôte détecté (nom, niveau) et lève le bit 2 de rafraîchissement. | probable |
| `s32 Wireless_OnChildJoined(u8 *guest)` | `0x020f4338` | Enregistre la fiche (0x5C octets) du joueur invité qui rejoint et lève le bit 1. | probable |

### ov123

Réseau, 74 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 DWCi_MOV_MBP_GetChildState(s32 childAid)` | `0x020c57b8` | Renvoie l'état d'une console enfant du téléchargement DS. | probable, bibliothèque |
| `u16 DWCi_MOV_MBP_GetChildBmp(s32 i)` | `0x020c5884` | Renvoie le masque de bits des consoles enfants selon leur état. | probable, bibliothèque |
| `void DWCi_MOV_MBP_ParentStateCallback(s32 n, s32 st, A *a)` | `0x020c5908` | Rappel parent du téléchargement DS : suit l'état de chaque console enfant. | probable, bibliothèque |
| `void DWCi_MOV_MBPi_CheckAllReboot(void)` | `0x020c5c38` | Vérifie que toutes les consoles enfants ont redémarré. | probable, bibliothèque |
| `void DWCi_MOV_MBP_Cancel(void)` | `0x020c5c7c` | Annule le téléchargement DS en cours. | probable, bibliothèque |
| `void DWCi_MOV_MBP_StartRebootAll(void)` | `0x020c5c98` | Demande le redémarrage de toutes les consoles enfants. | probable, bibliothèque |
| `s32 DWCi_MOV_MBP_IsBootableAll(void)` | `0x020c5da0` | Indique si toutes les consoles enfants sont prêtes à démarrer. | probable, bibliothèque |
| `void DWCi_MOV_MBP_StartDownloadAll(void)` | `0x020c5e0c` | Lance l'envoi du programme à toutes les consoles enfants. | probable, bibliothèque |
| `void DWCi_MOV_MBP_StartDownload(s32 childAid)` | `0x020c5ef8` | Lance l'envoi du programme à une console enfant. | probable, bibliothèque |
| `void DWCi_MOV_MBP_KickChild(s32 childAid)` | `0x020c5fdc` | Rejette une console enfant pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `void DWCi_MOV_MBP_AcceptChild(s32 aid)` | `0x020c60c0` | Accepte une console enfant pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `s32 *DWCi_MOV_MBP_RegistFile(s32 *fileRegistry)` | `0x020c616c` | Enregistre le programme à distribuer en téléchargement DS. | probable, bibliothèque |
| `void DWCi_MOV_MBP_Start(s32 gameRegistry, s32 tgid)` | `0x020c6240` | Démarre le parent de téléchargement DS. | probable, bibliothèque |
| `void DWCi_MOV_MBP_Init(u32 ggid, u32 tgid)` | `0x020c6298` | Initialise le téléchargement DS (paramètres du parent). | probable, bibliothèque |
| `void DWCi_MOV_MBP_MemInit(void *workBuf)` | `0x020c63b4` | Initialise la mémoire de travail du téléchargement DS. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_End(void)` | `0x020c6400` | Termine la communication sans fil du transfert. | probable, bibliothèque |
| `void DWCi_MOV_WH_Finalize(void)` | `0x020c645c` | Arrête proprement la liaison selon l'état courant. | probable, bibliothèque |
| `void DWCi_MOV_WH_Reset(void)` | `0x020c65ac` | Réinitialise le module sans fil pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StepDS(u16 *a)` | `0x020c65d4` | Fait avancer le partage de données d'une étape. | probable, bibliothèque |
| `void DWCi_MOV_WH_GetSharedDataAdr(s32 aid)` | `0x020c6684` | Renvoie l'adresse des données partagées d'une console. | probable, bibliothèque |
| `void DWCi_MOV_WH_SetJudgeAcceptFunc(s32 func)` | `0x020c66b0` | Définit la fonction qui accepte ou refuse un enfant. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_ParentConnect(s32 mode, s16 tgid2, s16 channel2)` | `0x020c66c4` | Ouvre la connexion côté parent selon le mode demandé. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutInitialize(void *callback)` | `0x020c6850` | Lance l'initialisation du module sans fil. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInInitialize(void)` | `0x020c68b0` | Rappel de fin d'initialisation du module sans fil. | probable, bibliothèque |
| `void DWCi_MOV_WH_IndicateHandler(void *callback)` | `0x020c6908` | Traite les notifications d'erreur du module sans fil. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_Initialize(void)` | `0x020c6934` | Initialise la couche de communication sans fil. | probable, bibliothèque |
| `s16 DWCi_MOV_WH_SelectChannel(u32 bitmap)` | `0x020c69b4` | Choisit le canal sans fil le moins occupé. | probable, bibliothèque |
| `u16 DWCi_MOV_WH_GetMeasureChannel(void)` | `0x020c6aac` | Renvoie le canal retenu après la mesure. | probable, bibliothèque |
| `void DWCi_MOV_WHi_MeasureChannel(s32 unused, s32 channel)` | `0x020c6b34` | Lance la mesure d'occupation d'un canal. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutMeasureChannel(void *callback)` | `0x020c6b5c` | Demande la mesure du canal suivant. | probable, bibliothèque |
| `u16 DWCi_MOV_WH_StateInMeasureChannel(u16 channel)` | `0x020c6c38` | Rappel de mesure d'un canal : garde le moins chargé. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StartMeasureChannel(void)` | `0x020c6cdc` | Démarre la mesure des canaux sans fil. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_GetSystemState(void)` | `0x020c6db4` | Renvoie l'état de la couche sans fil. | probable, bibliothèque |
| `u16 DWCi_MOV_WH_GetBitmap(void)` | `0x020c6dc8` | Renvoie le masque des consoles connectées. | probable, bibliothèque |
| `void DWCi_MOV_WH_SetGgid(s32 ggid2)` | `0x020c6ddc` | Définit l'identifiant de groupe de jeu (GGID). | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutEnd(void *callback)` | `0x020c6df0` | Demande l'arrêt du module sans fil. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutReset(void *callback)` | `0x020c6e24` | Demande la réinitialisation du module sans fil. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInReset(void)` | `0x020c6e58` | Rappel de fin de réinitialisation pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutEndChild(void *callback)` | `0x020c6e94` | Demande la déconnexion côté enfant pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInEndChild(void)` | `0x020c6ec4` | Rappel de déconnexion côté enfant pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutEndChildMP(void *callback)` | `0x020c6f08` | Arrête le mode multipoint côté enfant. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInEndChildMP(void)` | `0x020c6f4c` | Rappel d'arrêt du multipoint côté enfant. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInEndChildKeyShare(void)` | `0x020c6f88` | Rappel d'arrêt du partage de touches côté enfant. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutEndParent(void *callback)` | `0x020c6fe8` | Demande l'arrêt du mode parent pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInEndParent(void)` | `0x020c7018` | Rappel d'arrêt du mode parent pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutEndParentMP(void *callback)` | `0x020c704c` | Arrête le mode multipoint côté parent. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInEndParentMP(void)` | `0x020c70b0` | Rappel d'arrêt du multipoint côté parent. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInEndParentKeyShare(void)` | `0x020c70ec` | Rappel d'arrêt du partage de touches côté parent. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInStartParentKeyShare(void)` | `0x020c7128` | Rappel de démarrage du partage de touches côté parent. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutStartParentMP(u16 *callback)` | `0x020c7170` | Démarre le mode multipoint côté parent. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInStartParentMP(void)` | `0x020c72cc` | Rappel de démarrage du multipoint côté parent. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutStartParent(Arg *arg)` | `0x020c736c` | Démarre le mode parent pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInStartParent(void)` | `0x020c7518` | Rappel de démarrage du parent : connexions et déconnexions d'enfants. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutSetParentWEPKey(void *callback)` | `0x020c758c` | Définit la clé WEP du parent. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInSetParentWEPKey(void)` | `0x020c75d4` | Rappel après définition de la clé WEP. | probable, bibliothèque |
| `void DWCi_MOV_WH_StateOutSetParentParam(void *callback)` | `0x020c7644` | Envoie les paramètres du parent au module sans fil. | probable, bibliothèque |
| `s32 DWCi_MOV_WH_StateInSetParentParam(void)` | `0x020c76c8` | Rappel après envoi des paramètres du parent. | probable, bibliothèque |
| `void DWCi_MOV_WH_SetError(s32 error)` | `0x020c7718` | Mémorise le code d'erreur sans fil. | probable, bibliothèque |
| `void DWCi_MOV_WH_ChangeSysState(s32 state)` | `0x020c7738` | Change l'état de la couche sans fil. | probable, bibliothèque |
| `void DWCi_MOV_WH_MemInit(void *work)` | `0x020c77c0` | Initialise la mémoire de travail de la couche sans fil. | probable, bibliothèque |
| `u16 WifiSetupMove_GetChildDataKind(void)` | `0x020c77fc` | Renvoie probablement le type de données reçu d'un enfant (u16 à 0x144). | à vérifier |
| `void WifiSetupMove_ReceiveProgress(void)` | `0x020c7814` | Suit l'avancement de la réception des données pendant le transfert d'identifiant. | probable |
| `void WifiSetupMove_StepDataShare(s32 x, s32 y, u8 *z)` | `0x020c7904` | Fait avancer l'échange de données entre parent et enfant. | probable |
| `s32 _DWCi_MOVEnd(void)` | `0x020c7ae8` | Termine le transfert d'identifiant Wi-Fi pour le transfert d’identifiant Wi-Fi. | probable, bibliothèque |
| `void _DWCi_MOV_MovUserID(void)` | `0x020c7b3c` | Phase de transfert de l'identifiant utilisateur vers l'autre console (états 8 à 10). | probable, bibliothèque |
| `void _DWCi_MOV_ReadyMovUserID(void)` | `0x020c7d28` | Prépare le transfert de l'identifiant utilisateur. | à vérifier, bibliothèque |
| `void _DWCi_MOV_WaitandDownloadandBoot_Child(void)` | `0x020c7d5c` | Attend le téléchargement puis le démarrage de la console enfant. | probable, bibliothèque |
| `void _DWCi_MOVStartWaitChild(void)` | `0x020c7f48` | Passe à l'attente d'une console enfant. | probable, bibliothèque |
| `void _DWCi_MOVSearchChannel(void)` | `0x020c7f6c` | Recherche un canal avant d'ouvrir le transfert. | probable, bibliothèque |
| `void DWCi_GetChildInfo(void)` | `0x020c802c` | Renvoie les informations de la console enfant. | probable, bibliothèque |
| `void DWCi_MOVFramework(void)` | `0x020c8084` | Machine à états principale du transfert d'identifiant Wi-Fi. | probable, bibliothèque |
| `s32 DWCi_MOVStartAdmitChild(void)` | `0x020c84e0` | Accepte l'enfant et lance la suite du transfert. | probable, bibliothèque |
| `void _DWCi_MOVPrepare(void)` | `0x020c8540` | Prépare le transfert : sans fil, GGID et téléchargement. | probable, bibliothèque |
| `void DWCi_MOVInit(void *work, void *unused)` | `0x020c86e0` | Initialise le transfert d'identifiant Wi-Fi par téléchargement DS. | probable, bibliothèque |
