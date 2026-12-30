# Wi-Fi et jeu en ligne

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

`ov122` tient les écrans en ligne du jeu, `ov123` tout le réseau. Du bas vers le haut :

| Préfixe | Couche |
| --- | --- |
| `WCM_`, `WCMi_`, `Wcm...` | connexion au point d'accès |
| `CPS_`, `CPSi_`, `SOC_`, `SOCL_` | TCP/IP, DHCP, DNS, SSL, sockets |
| `gt2...`, `gti2...`, `qr2_...`, `SB...`, `gp...`, `NN...` | GameSpy : transport, annonce, recherche de parties, profils, traversée de NAT |
| `DWC_`, `DWCi_` | Nintendo Wi-Fi Connection |
| `WifiSetup...` | utilitaire de réglage et client en ligne du jeu (offres, scores, profil) |

### Pour un mod

- **Serveur privé** : `DWC_SetAuthServer` (`0x02099bd0`) choisit entre trois serveurs de connexion (0 test, 1 développement, 2 production), dont les adresses sont dans l'overlay ; les autres adresses sont des textes d'`ov123` (`%s.master.gs.nintendowifi.net` en `020db7e4`, `%s.ms%d.gs.nintendowifi.net`). Le serveur du jeu était `wf001.wifi.square-enix.com`, avec son certificat en `020ccb7c`. Les serveurs officiels sont fermés ; rien de tout cela n'a été essayé en ligne.
- Les fonctions de chiffrement et de paquets sont à laisser telles quelles : accrochez plutôt les fonctions `DWC_...`.

## Toutes les fonctions

2634 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [ov122](#ov122), [ov123](#ov123).

### ov122

Écrans en ligne, 42 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_RunConnectionSequence(void)` | `0x02051560` | Enchaîne les étapes de connexion Nintendo WFC (profil, connexion, téléchargements, récompenses) et s'arrête à la première qui renvoie 0. | probable |
| `void Wifi_Init(void)` | `0x020516cc` | Initialise les ressources (mémoire, vidéo, données) des menus Nintendo Wi-Fi. | sûr |
| `void Wifi_Shutdown(void)` | `0x020516f4` | Libère toutes les ressources utilisées par les menus Nintendo Wi-Fi. | sûr |
| `s32 Wifi_ReturnTrue(void)` | `0x02051758` | Fonction triviale qui renvoie toujours la valeur 1, sans autre effet. | sûr |
| `void Wifi_RunUtilitySettings(void)` | `0x02051760` | Fondu de la musique, arrêt du tactile puis lancement de l'utilitaire de configuration Nintendo WFC (probablement), et restauration ensuite. | probable |
| `void Wifi_BuildRewardList(void)` | `0x02051a68` | Construit la liste des récompenses débloquées (identifiants 1 à 0x1E selon des seuils) d'après la valeur à +0xCD4 et règle le défilement. | probable |
| `void Wifi_CopyRankingPageEntries(u8 playerNo, s32 tabNo)` | `0x02051c94` | Copie six entrées de 0x24 octets (joueur arg0, onglet arg1 de 0 à 2) dans le tableau d'affichage sWifiRankingRows. | à vérifier |
| `void Wifi_ClearSelectionListA(void)` | `0x0205201c` | Efface les drapeaux des 12 entrées de la liste sWifiList3. | à vérifier |
| `void Wifi_ClearSelectionListB(void)` | `0x0205204c` | Efface les drapeaux des 12 entrées de la liste sWifiList4. | à vérifier |
| `void Wifi_BuildRecordList5(void)` | `0x0205207c` | Construit la liste d'affichage de type 5 à partir de 5 entrées de sWifiOnlineRecords et prépare la barre de défilement. | à vérifier |
| `void Wifi_BuildRecordList3(void)` | `0x020521f0` | Construit la liste d'affichage de type 3 à partir de 5 entrées de sWifiOfferA et prépare la barre de défilement. | à vérifier |
| `void Wifi_BuildRecordList4(void)` | `0x0205232c` | Construit la liste d'affichage de type 4 à partir de sWifiOfferB et prépare la barre de défilement. | à vérifier |
| `void Wifi_GatherListedMapRecords(void)` | `0x02052458` | Rassemble les enregistrements de cartes (cinq au plus) dont les numéros sont listés à sWifiOnlineData+0xCC. | probable |
| `void Wifi_InitState(void)` | `0x02052500` | Remet à zéro les variables d'état des menus Wi-Fi. | probable |
| `s32 Wifi_LookupRangeValue(s32 value)` | `0x02054d04` | Traduit une valeur en résultat via les intervalles de gWifiValueRangeTable (défaut 0x11) ; probablement code d'erreur vers message. | probable |
| `s32 Wifi_UpdateMenuInput(void)` | `0x02055af0` | Traite stylet et boutons de tous les écrans Wi-Fi et renvoie un code d'action de 1 à 7. | probable |
| `void Wifi_DrawLinkLevelIcon(void)` | `0x02056e28` | Dessine l'icône de signal : sprite 0x74 + niveau renvoyé par la bibliothèque ov123. | sûr |
| `void Wifi_RunMessageBox(void *value, u32 boxType)` | `0x0205d9d0` | Affiche la boîte de message du type arg1 (0 à 4) et attend que l'entrée renvoie 1 ou 2. | probable |
| `void Wifi_ShowErrorMessage(s32 errorCode2, s32 boxType)` | `0x0205da7c` | Affiche le message d'erreur correspondant au code arg0 (type arg1) avec le numéro d'erreur à +0xDEC. | probable |
| `void Wifi_ShowMessage(s32 messageNo, s32 boxType)` | `0x0205dafc` | Affiche le message numéro arg0 avec le type de boîte arg1 et renvoie la réponse. | probable |
| `void Wifi_HandleNetworkError(s32 a)` | `0x0205db1c` | Lit l'erreur de la bibliothèque ov123, la nettoie et affiche le ou les messages selon son type. | probable |
| `s32 Wifi_AskRetryAfterError(void)` | `0x0205db94` | Écran d'après erreur : renvoie 1 pour terminer (ou après envoi), 0 pour recommencer selon le bouton 6 ou 7. | probable |
| `void Wifi_ResetSessionState(void)` | `0x0205dbec` | Remet à zéro l'état de session (sWifiSession) et mémorise la valeur +0x1A0 de la partie. | probable |
| `s32 Wifi_StepCheckUserData(void)` | `0x0205dc34` | Étape de connexion : vérifie les données de profil WFC et affiche les avertissements ; renvoie 0 si le joueur annule. | à vérifier |
| `s32 Wifi_StepConnect(void)` | `0x0205dd3c` | Étape de connexion à Internet : lance la connexion, attend le résultat et gère l'annulation ou l'erreur. | probable |
| `s32 Wifi_StepLogin(void)` | `0x0205de48` | Étape suivante après la connexion (probablement ouverture de session) ; boucle sur message d'échec, efface le bit 31 de +0x108C. | à vérifier |
| `s32 Wifi_StepShowServerNotice(void)` | `0x0205df98` | Si la bibliothèque le signale, affiche l'annonce (message 0x192) avec la musique 6 et attend le joueur. | à vérifier |
| `s32 Wifi_StepShowNotice86(void)` | `0x0205e034` | Si un avis est disponible, l'affiche avec son contenu (message 0x86) et arrête la séquence après confirmation. | à vérifier |
| `s32 Wifi_StepShowNotice38(void)` | `0x0205e0d8` | Seconde variante d'avis serveur (message 0x38), valeur rangée à sWifiOnlineData+0xC4. | à vérifier |
| `s32 Wifi_StepFirstTimeNotice(void)` | `0x0205e17c` | Affiche une seule fois l'avis de première connexion (message 0x3A) puis met le bit 31 à base+0x2C+0x1098. | probable |
| `s32 Wifi_StepDownloadMapList(void)` | `0x0205e234` | Télécharge la liste des cartes proposées et range jusqu'à cinq numéros (indice + 0x32) à sWifiOnlineData. | probable |
| `s32 Wifi_IsMapListed(s32 mapId)` | `0x0205e3a4` | Indique si la carte arg0 figure parmi les cinq de la liste téléchargée (sWifiOnlineData). | sûr |
| `void Wifi_UpdateListedMapFlags(void)` | `0x0205e3e0` | Pour les cartes 0x32-0x5C, met ou efface le bit 31 de l'enregistrement (base+0x2C+0x3E8) selon la liste. | probable |
| `s32 Wifi_StepUploadListedRecords(void)` | `0x0205e474` | Si des cartes listées ont déjà un enregistrement, demande confirmation puis lance l'envoi et l'attente du résultat. | à vérifier |
| `s32 Wifi_StepShowPointsGained(void)` | `0x0205e6c4` | Calcule les points gagnés (différence de deux valeurs serveur, plafond 9999) et les affiche s'il y en a. | probable |
| `s32 Wifi_StepShowRankUp(void)` | `0x0205e958` | Si le rang a augmenté, l'annonce puis donne les objets de chaque nouveau rang (jusqu'à 0x1F). | probable |
| `s32 Wifi_StepShowValueReward(void)` | `0x0205eae0` | Si la valeur serveur diffère de base+0x2C+0x1098, l'enregistre et donne l'objet correspondant avec une annonce. | à vérifier |
| `s32 Wifi_StepUnlockBonusMap(void)` | `0x0205ebd4` | Débloque la carte libre reçue du serveur (0x32-0x5C) si elle ne l'est pas, avec annonce ; masque à +0x1090. | probable |
| `s32 Wifi_StepUnlockListedMaps(void)` | `0x0205ed28` | Débloque les cartes libres marquées dans la liste téléchargée et annonce chacune d'elles. | probable |
| `void Wifi_DownloadOnlineData(void)` | `0x0205ef68` | Recopie de la bibliothèque ov123 le profil, les scores et les classements (noms, temps, cartes) dans sWifiOnlineData. | probable |
| `s32 Wifi_StepMainMenu(void)` | `0x0205fb64` | Affiche le menu principal Wi-Fi (mode 0x400) et attend le bouton de validation (6) ; 7 recharge le menu. | probable |
| `s32 Wifi_StepUploadAndSave(void)` | `0x0205fbc4` | Envoie les données au serveur, attend le résultat, finalise la session puis sauvegarde la partie. | probable |

### ov123

Réseau, 2592 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void WcmCountBits(void)` | `0x020664c0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void WcmCountLeadingZero(void)` | `0x020664e4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbReset(Msg *m)` | `0x020664ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbEndDCF(void *callback)` | `0x02066850` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbStartDCF(Ov123Pkt *p)` | `0x020669a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbDisconnect(void *callback)` | `0x02066acc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbConnect(M *m)` | `0x02066bb8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbEndScan(void *callback)` | `0x02066e48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbScanEx(A *callback)` | `0x02066edc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbCommon(void *arg)` | `0x020671dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmcbIndication(void *callback)` | `0x020674e8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmWmReset(void)` | `0x0206759c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmKeepAliveAlarm(void)` | `0x02067614` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WCMi_ResetKeepAliveAlarm(void)` | `0x02067630` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WcmSetPhase(s32 a)` | `0x020676ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmNotifyEx(s16 a, s16 b, s32 c, s32 d, s32 e)` | `0x02067754` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmNotify(s32 code, s32 param1, s32 param2, s32 line)` | `0x020677b0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u16 WcmGetNextScanChannel(s32 channel)` | `0x02067800` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmInitOption(void)` | `0x020678a4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmEditScanExParam(u8 *bssid, u8 *essid, s32 option2)` | `0x020678c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmConfigure(void *config, s32 notify)` | `0x02067a7c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WCMi_GetSystemWork(void)` | `0x02067bac` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `u32 WCM_UpdateOption(u32 arg)` | `0x02067bbc` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_GetPhase(void)` | `0x02067c6c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_TerminateAsync(void)` | `0x02067ca0` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_DisconnectAsync(void)` | `0x02067efc` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_ConnectAsync(u8 *a, u8 *b, void *cb)` | `0x02068034` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_EndSearchAsync(void)` | `0x02068294` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_BeginSearchAsync(s32 a, s32 b, s32 c)` | `0x0206834c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCM_SearchAsync(s32 bssid, s32 essid)` | `0x02068504` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_CleanupAsync(void)` | `0x0206853c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_StartupAsync(void *a, s32 b)` | `0x02068648` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_Finish(void)` | `0x02068880` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_Init(u8 *buf, u32 size)` | `0x020688f4` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WcmAppendApList(void *entry)` | `0x02068a24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *WcmSearchIndexedApList(s32 index)` | `0x02068af8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `N *WcmSearchApList(s32 key)` | `0x02068b60` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WcmGetOldestApList(void)` | `0x02068be4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `Node *WcmAllocApList(void)` | `0x02068c28` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WCMi_EntryApList(void *bssDesc, s16 linkLevel)` | `0x02068d0c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_PointApList(s32 index)` | `0x02068dcc` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `int WCM_LockApList(int on)` | `0x02068e44` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_CountApList(void)` | `0x02068ee0` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCM_ClearApList(void)` | `0x02068f4c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WcmCpsifUnlockMutexInIRQ(S *p)` | `0x02068fa8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WcmCpsifTryLockMutexInIRQ(void *mutex)` | `0x02069004` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmCpsifKACallback(void)` | `0x02069050` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WcmCpsifWmCallback(void *callback)` | `0x02069064` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WCM_SendDCFData(s32 a0, const void *src, s32 size)` | `0x020690b8` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCM_SetRecvDCFCallback(s32 callback)` | `0x02069230` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `u8 *WCM_GetApEssid(u16 *length)` | `0x02069254` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void *WCM_GetApMacAddress(void)` | `0x020692c4` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCMi_CpsifSendNullPacket(void)` | `0x0206931c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCMi_CpsifRecvCallback(void *frame)` | `0x020693a8` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCMi_InitCpsif(void)` | `0x020693f0` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void WCMi_ShelterRssi(int a)` | `0x02069444` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WcmGetLinkLevel(void)` | `0x020694c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 WCMi_GetRssiAverage(void)` | `0x02069504` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_GetLinkLevel(void)` | `0x0206959c` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `s32 WCM_CompareBssID(u8 *bssId1, u8 *bssId2)` | `0x020695ec` | Fonction de bibliothèque : point d’accès Wi-Fi. | sûr, bibliothèque |
| `void NNS_G2dCharCanvasInitForBG(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)` | `0x02069f3c` | Fonction de bibliothèque : 2D (NitroSystem). | sûr, bibliothèque |
| `void InitCharCanvas(void *canvas, s32 charBase, s32 areaWidth, s32 areaHeight, s32 colorMode, s32 drawGlyphFunc, s32 clearFunc, s32 clearAreaFunc, s32 param)` | `0x0206a03c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ClearAreaLine(TileCanvas *cv, u32 color, s32 x0, s32 y0, s32 w, s32 h)` | `0x0206a288` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ClearContinuous(I *im, u32 v)` | `0x0206a460` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DrawGlyphLine(const NNSG2dCharCanvas *pCC, const NNSG2dFont *pFont, int x, int y, int cl, const NNSG2dGlyph *pGlyph)` | `0x0206a6c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 CPS_Resolve(u8 *p)` | `0x0206b2e0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 resolve_sub(s32 a, s32 b, s32 c)` | `0x0206b428` | Résout un nom DNS auprès du serveur donné via UDP port 53. | sûr, bibliothèque |
| `s32 rawip(u8 *text, u32 *outAddress)` | `0x0206b494` | Convertit une adresse IPv4 écrite « a.b.c.d » en entier ; renvoie 0 si invalide. | sûr, bibliothèque |
| `s32 strtol10(u8 *text, u8 **outEnd)` | `0x0206b544` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 resolve_common(u8 *name, u32 type, s32 id, u8 *out, u32 maxlen)` | `0x0206b578` | Construit la requête DNS, l'envoie et analyse la réponse (adresse ou nom), délai limité. | sûr, bibliothèque |
| `void *dns_skipname(u8 *name)` | `0x0206b830` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dhcp_release_server(void)` | `0x0206b860` | Envoie un DHCPRELEASE au serveur DHCP. | sûr, bibliothèque |
| `s32 dhcp_request_server(u32 *leaseTimer, s32 requestType)` | `0x0206b8d0` | Demande ou renouvelle un bail DHCP (jusqu'à 4 essais) et met à jour le minuteur. | sûr, bibliothèque |
| `s32 dhcp_discover_server(void)` | `0x0206b9f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 dhcp_analyze_response(u32 xid, s32 attempt)` | `0x0206ba5c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 dhcp_send_request(s32 requestType)` | `0x0206be1c` | Construit et envoie un paquet DHCPREQUEST ; renvoie l'identifiant de transaction. | sûr, bibliothèque |
| `s32 dhcp_send_discover(void)` | `0x0206bf38` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 pad_mem(s32 value, u32 minLength, s32 end, u32 length)` | `0x0206c000` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *dhcp_setcommon(u8 *packet, s8 messageType, u32 *outXid)` | `0x0206c040` | Prépare l'en-tête commun d'un paquet DHCP (MAC, IP, options, nom NintendoDS). | sûr, bibliothèque |
| `void scavenger(void)` | `0x0206c1e0` | Fil de maintenance réseau : DHCP, ARP, délais TCP, fragments IP et SSL, chaque seconde. | sûr, bibliothèque |
| `void set_fixed_ip(void)` | `0x0206c64c` | Annonce par ARP l'adresse IP fixe et détecte un conflit d'adresse. | sûr, bibliothèque |
| `void CPS_SocFlush(void)` | `0x0206c720` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPS_SocGetLength(void)` | `0x0206c770` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `u32 CPS_SocWrite(s32 data, u32 len)` | `0x0206c804` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_SocWrite2(void *data, s32 len, void *data2, s32 len2)` | `0x0206c8bc` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_TcpWrite2Raw(s32 a, u32 b, s32 c, s32 d, u8 *o)` | `0x0206c9a8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void tcp_write_do2(s32 data, s32 length, s32 data2, s32 length2, s32 socket, s32 flags)` | `0x0206cbc4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 tcp_write_do(u8 *dst, s32 count, u8 *st, s32 flag)` | `0x0206cc20` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPS_SocConsume(int a)` | `0x0206cd00` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_SocConsumeRaw(u32 n, Obj *o)` | `0x0206cd54` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPS_SocRead(s32 *lenOut)` | `0x0206ce0c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_TcpReadRaw(s32 *lenOut, void *soc)` | `0x0206ce94` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 udp_read_raw(s32 *out, Q *q)` | `0x0206cf20` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPS_TcpClose(void)` | `0x0206cf80` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_TcpShutdown(void)` | `0x0206d014` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_TcpShutdownRaw(void *soc)` | `0x0206d058` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPS_SocWho(u16 *remotePort, s32 *remoteIp)` | `0x0206d0b4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPS_TcpConnect(void)` | `0x0206d108` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_TcpConnectRaw(u8 *soc)` | `0x0206d164` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_TcpListen(void)` | `0x0206d228` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SetUdpCallback(s32 callback)` | `0x0206d27c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_TcpListenRaw(void *soc)` | `0x0206d298` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocDup(void *soc)` | `0x0206d2e0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocRelease(void)` | `0x0206d2f8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocUse(void)` | `0x0206d318` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocBind(s16 localPort, u16 remotePort, s32 remoteIp)` | `0x0206d34c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocDatagramMode(void)` | `0x0206d3bc` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocUnRegister(void)` | `0x0206d3e4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SocRegister(s32 socket)` | `0x0206d3fc` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `u32 CPSi_Rand(void)` | `0x0206d410` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `u16 CPS_SocGetEport(void)` | `0x0206d460` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_RecvThread(void)` | `0x0206d510` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_ReceiveIp(u8 *p, u32 n)` | `0x0206d584` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `IpHdr *check_frag(IpHdr *ip, s32 *done)` | `0x0206d780` | Réassemble les fragments IP (8 tampons) ; renvoie le paquet complet ou NULL. | sûr, bibliothèque |
| `void dispatch_udp(Ip *ip, Hdr *h, s32 len)` | `0x0206da90` | Remet un datagramme UDP reçu au socket correspondant et réveille son fil. | sûr, bibliothèque |
| `s32 dispatch_tcp(s32 a, S *s, s32 n)` | `0x0206dcac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dt_rst(void)` | `0x0206de00` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dt_fin(s32 ipHeader, s32 tcpHeader, s32 length)` | `0x0206de48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dt_ack(s32 ipHeader, Pkt *tcpHeader, u32 length)` | `0x0206df48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dt_synack(s32 ipHeader, void *tcpHeader, s32 length)` | `0x0206e270` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dt_syn(u8 *ipHeader, s32 tcpHeader, s32 length)` | `0x0206e384` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 find_specific_socket(void *ipHeader, s32 tcpHeader, s32 length)` | `0x0206e488` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dt_syn_LISTEN(u8 *ipHeader, u8 *tcpHeader, u8 *socket)` | `0x0206e518` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void tcp_send_rst(u8 *a, u8 *b, s32 c, s32 d)` | `0x0206e608` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void tcp_send_finack(s32 socket, s32 flags)` | `0x0206e744` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void tcp_send_ack(s32 socket, s32 flags)` | `0x0206e758` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void tcp_send_handshake(u8 *p, s32 a, s32 b)` | `0x0206e76c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 no_need_inq(void)` | `0x0206e7e8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void parse_mss(u8 *a, u8 *b)` | `0x0206e818` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 *find_socket(void *a, void *b)` | `0x0206e89c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 CPSi_IsTcpOf(void *ipHeader, void *tcpHeader, void *soc)` | `0x0206e918` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `Conn *check_listener(Addr *ipHeader, Hdr *tcpHeader)` | `0x0206e9d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void dispatch_icmp(void *ipHeader, u8 *icmp, s32 length)` | `0x0206eab4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 valid_IP(s32 srcIp, s32 dstIp)` | `0x0206ebb0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void process_icmp_reply(Hdr *h, Pkt *p, u32 size)` | `0x0206ebe0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void reply_icmp(void *ipHeader, void *icmp, s32 length)` | `0x0206ecf8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_ReceiveArp(Pkt *p, u32 len)` | `0x0206ede8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_ReplyArp(u8 *p)` | `0x0206efa0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void send_tcp(void *data, u32 dlen, Ov123TcpConn *c, u8 flags)` | `0x0206f04c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_udp(s32 a0, s32 a1, u8 *a2)` | `0x0206f2d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_ping(s32 a, s32 b, Obj *o)` | `0x0206f414` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 send_ip(u8 *obj, u32 a1, u8 *a2, u32 a3, u32 a4, u8 a5)` | `0x0206f4d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_ip_frag(u8 *buf, s32 p1, s32 a2, s32 len, s32 ip, s32 x)` | `0x0206f6ec` | Complète l'en-tête IP et le checksum puis envoie un fragment (réseau ou boucle locale). | sûr, bibliothèque |
| `void send_ether(u8 *data, s32 length, s32 unused, s32 unused2, u32 ipAddress, u16 etherType)` | `0x0206f824` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_UpdateArp(const u8 *mac, u32 ip, s32 force)` | `0x0206f900` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 arprequest(s32 ipAddress)` | `0x0206fa80` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_arprequest(u32 x)` | `0x0206fb0c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *inq_arpcache(s32 ipAddress)` | `0x0206fc0c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_ConsumeFrame(void)` | `0x0206fcf0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `u8 *CPSi_GetFrame(s32 *sizeOut)` | `0x0206fd50` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_RecvCallbackFunc(s32 a, s32 b, s32 c, s32 d)` | `0x0206fe30` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void put_in_buffer(void *a, void *b, u8 *pkt, u32 len, void *extra, u32 elen)` | `0x0206fe94` | Copie une trame reçue ou bouclée dans le tampon circulaire de réception. | sûr, bibliothèque |
| `void send_packet(u8 *a, s32 b, u8 *c, s32 d)` | `0x02070104` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 maccmp(u16 *mac1, u16 *mac2)` | `0x02070174` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 CPSi_IsForMe(s32 ipAddr)` | `0x020701a0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 is_multicast(s32 ipAddress)` | `0x02070228` | Teste si une adresse IP est multicast (0xE0000000). | sûr, bibliothèque |
| `s32 CPSi_IsBroadcast(s32 ipAddr)` | `0x0207023c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 get_targetip(s32 ipAddress)` | `0x02070284` | Renvoie l'adresse elle-même si locale, sinon celle de la passerelle. | sûr, bibliothèque |
| `s32 CPSi_IsOnLink(s32 ipAddr)` | `0x020702ac` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 check_tcpudpsum(s32 a, s32 b, s32 c, s32 d)` | `0x020702fc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void calc_checksum(s32 a, s32 b)` | `0x02070358` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 invert_checksum(s32 sum)` | `0x02070380` | Complémente une somme de contrôle, en évitant zéro. | sûr, bibliothèque |
| `u16 calc_checksum_do(s32 a0, u32 a1, u16 a2)` | `0x0207039c` | Additionne des mots 16 bits pour la somme de contrôle Internet. | sûr, bibliothèque |
| `void CPS_SetThreadPriority(s32 priority)` | `0x0207045c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_Cleanup(void)` | `0x02070498` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SetScavengerCallback(s32 callback)` | `0x020704f8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPS_CalmDown(void)` | `0x02070508` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_Startup(CPSConfig *config)` | `0x02070568` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 default_link_is_on(void)` | `0x02070824` | Fonction par défaut d'état du lien : renvoie toujours 1. | sûr, bibliothèque |
| `void empty_func(void)` | `0x0207082c` | Fonction vide utilisée comme rappel par défaut. | sûr, bibliothèque |
| `void OS_YieldThread__(void)` | `0x02070830` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void reset_network_vars(s32 hostIp)` | `0x0207086c` | Remet à zéro IP, masque, passerelle, DNS, ARP, sockets et fragments. | sûr, bibliothèque |
| `s32 SOCL_LinkIsOn(void)` | `0x020709b4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_DhcpTimeout(void)` | `0x020709d8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SetMyIP(void)` | `0x020709f0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_StartupCPS(void)` | `0x02070a6c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_StartupSOCL(void)` | `0x02070bf0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Startup(s32 config)` | `0x02070c34` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_CommandPacketHandler(void *q)` | `0x02070c78` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_ExecCommandPacketInCtrlPipe(void *socket, void *packet)` | `0x02070d2c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_ExecCommandPacketInSendPipe(void *packet)` | `0x02070d48` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_ExecCommandPacketInRecvPipe(void *packet)` | `0x02070d58` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ExecCommandPacket(void *a, P *p)` | `0x02070d68` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SendCommandPacketToCtrlPipe(void *socket, s32 packet)` | `0x02070ddc` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_SendCommandPacket(s32 pipe, void *packet)` | `0x02070df8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_GetCtrlPipe(void *socket)` | `0x02070e50` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_FreeCommandPacket(s32 packet)` | `0x02070e64` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_CreateCommandPacket(s32 handler, void *socket, s8 flags)` | `0x02070e98` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_AllocCommandPacket(s32 flags)` | `0x02070ee0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_CleanupCommandPacketQueue(void)` | `0x02070f14` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_StartupCommandPacketQueue(s32 count)` | `0x02070f78` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_InitCommandPipe(s32 addr, s32 pipe, void *config)` | `0x02071014` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_InitSocketBuffer(s32 addr, void *sockBuf, s32 size)` | `0x0207108c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void *SOCLi_InitSocket(void *socket, void *config)` | `0x020710b8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_GetSizeCommandPipe(void *pipeConfig)` | `0x020711c4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_GetSizeSocket(u16 *config)` | `0x020711f8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_StartupSocket(s32 config)` | `0x02071284` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_CreateSocketCallBack(void *command)` | `0x020712f8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_CreateSocket(void)` | `0x02071370` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOCLi_ListenAcceptCallBack(O *o)` | `0x020713b4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_ListenAccept(Conn *c, s32 remotePort, s32 remoteIp)` | `0x02071430` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Accept(Sock *s, s32 a, s32 b)` | `0x02071520` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Listen(void *socket)` | `0x0207162c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOCLi_BindCallBack(A *x)` | `0x020716c4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ExecBindCommand(Ob *o)` | `0x02071750` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOCL_Connect(S *p, short a1, int a2)` | `0x020717b0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Bind(void *socket, s16 port)` | `0x020718b4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_UdpRecvCallback(void *unused, s16 dataLen, Src *socket)` | `0x02071950` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ReadUdpBuffer(Obj *obj, u8 *buf, s32 size, u16 *out16, s32 *out32, u32 flags)` | `0x02071a70` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ConsumeCPSBuffer(void *socket)` | `0x02071bc0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_ConsumeCallBack(void *command)` | `0x02071c00` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ConsumeBuffer(void *socket)` | `0x02071c10` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ReadCallBack(u8 *p)` | `0x02071c68` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_ExecReadCommand(int a, int b, int c, int d, int e)` | `0x02071dbc` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ReadCPSBuffer(O *o, s32 *out1, u16 *out2, u16 *out3, s32 *out4)` | `0x02071e14` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_CopyCPSBuffer(void *socket, s32 buffer, s32 len, u16 *remotePort, s32 *remoteIp)` | `0x02071ea4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOCLi_ReadBuffer(O *o, int a, int b, int c, int d, unsigned int flags)` | `0x02071fb4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ReadAndConsumeBuffer(O *o, s32 a, s32 b, s32 c, s32 d, s32 e, s32 flags)` | `0x0207204c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_ReadFrom(F *f, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)` | `0x020720f4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_MemCpy(s32 dst, s32 len, void *command)` | `0x02072264` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_GetOptimumSendBufLen(s32 len)` | `0x02072308` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_WriteCallBack(u8 *command)` | `0x020723c4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ExecWriteCommand(Obj2504 *o, u8 *src, s32 len, s32 off, u16 a4, s32 a5, s32 flags)` | `0x02072504` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *socket)` | `0x020726a0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_AllocWriteBuffer(Ob *obj, s32 a, s32 b, u32 *out, u32 flags)` | `0x020726c4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOCLi_WriteBuffer(O *o, int a1, int a2, int a3, int a4, int flags)` | `0x02072758` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_WriteTo(O *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)` | `0x02072870` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ShutdownCallBack(void *command)` | `0x0207299c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Shutdown(Obj *socket)` | `0x020729dc` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_TrashSocket(void)` | `0x02072ac0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_FreeCommandPipe(s32 pipe)` | `0x02072b08` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_CleanupSocket(Obj *o)` | `0x02072bb8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_CloseCallBack(void *command)` | `0x02072cc4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Close(S *p)` | `0x02072d6c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_IsClosed(s32 socket)` | `0x02072e58` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_CalmDown(void)` | `0x02072e94` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_CloseAll(void)` | `0x02072f14` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Cleanup(void)` | `0x02072fc8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_GetHostID(void)` | `0x02073078` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_SetResolver(s32 dns12, s32 dns22)` | `0x020730ec` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_InetAtoH(s32 hostname)` | `0x02073128` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_Resolve(s32 a)` | `0x02073188` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_GetReadBufferOccpiedSize(u8 *o)` | `0x02073240` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_GetStatus(void *socket)` | `0x02073290` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_RoundUp4(s32 value)` | `0x0207336c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_SocketIsInTrash(s32 socket)` | `0x02073378` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_SocketIsInvalid(s32 socket)` | `0x020733a8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SocketUnregisterTrash(s32 socket)` | `0x020733f0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void **SOCLi_SocketGetNextPtr(void **p, void *k)` | `0x02073408` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SocketUnregisterList(void *list, void *socket)` | `0x02073434` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SocketUnregister(s32 socket)` | `0x02073454` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SocketRegisterTrash(s32 socket)` | `0x0207346c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOCLi_SocketRegisterList(void **list, void *socket)` | `0x02073484` | Insère un socket en tête d'une liste chaînée (champ 0x7C). | sûr, bibliothèque |
| `void SOCLi_SocketRegister(s32 socket)` | `0x02073494` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_Poll(Ent *arr, u32 n, s64 timeout)` | `0x020734ac` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_U32to4U8(u32 v, u8 *p)` | `0x02073574` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `u8 *SOC_InetNtoP(s32 mode, void *src, u8 *dst, u32 len)` | `0x02073594` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_InetAtoN(void *str, s32 *addrOut)` | `0x02073624` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `u8 *SOC_InetNtoA(s32 a0, s32 a1, s32 a2, s32 a3)` | `0x0207367c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Cleanup(void)` | `0x020736b4` | Enveloppe de SOCL_Cleanup (bibliothèque réseau Wi-Fi). | probable, bibliothèque |
| `void SOC_Startup(Src *config)` | `0x020736c0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void FreeFunc_SOCL(int *p)` | `0x02073844` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 *AllocFunc_SOCL(s32 size)` | `0x02073884` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SOC_Fcntl(void *socket, s32 cmd, s32 flags)` | `0x020738b4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_Accept(s32 socket, u8 *sockAddr)` | `0x02073904` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Listen(void)` | `0x02073988` | Enveloppe de SOCL_Listen (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void SOC_SetResolver(u32 *dns1, u32 *dns2)` | `0x02073994` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_GetHostID(void)` | `0x02073a0c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOC_GetSockName(P *p, u8 *out)` | `0x02073a50` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void *SOC_GetHostByName(void *name)` | `0x02073aec` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Close(void)` | `0x02073bb8` | Enveloppe de SOCL_Close (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void SOC_Shutdown(void)` | `0x02073bc4` | Enveloppe de SOCL_Shutdown (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void SOC_SendTo(s32 socket, s32 buffer, s32 len, s32 flags, void *sockAddr)` | `0x02073bd0` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Send(s32 socket, s32 buffer, s32 len, s32 flags)` | `0x02073c58` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_Write(s32 socket, s32 buffer, s32 len)` | `0x02073c80` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_RecvFrom(s32 socket, s32 buffer, s32 len, s32 flags, u8 *sockAddr)` | `0x02073ca4` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Recv(s32 socket, s32 buffer, s32 len, s32 flags)` | `0x02073d40` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOC_Read(s32 socket, s32 buffer, s32 len)` | `0x02073d68` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Connect(s32 socket, void *sockAddr)` | `0x02073d8c` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Bind(s32 socket, void *sockAddr)` | `0x02073dec` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void SOC_Socket(void *family, s32 type)` | `0x02073e18` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `int SOCLi_EnableSslCallBack(O *o)` | `0x02073e58` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCLi_ExecEnableSslCommand(s32 socket, s32 sslContext)` | `0x02073ec8` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `s32 SOCL_EnableSsl(void *socket, void *sslContext)` | `0x02073f18` | Fonction de bibliothèque : sockets. | sûr, bibliothèque |
| `void CPSi_SslCleanup(void)` | `0x02073fc8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_SslPeriodical(s32 now)` | `0x02073fe4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPS_SetSsl(s8 useSsl)` | `0x020740d4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_SslClose(void *soc)` | `0x02074108` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_SslShutdown(u8 *p)` | `0x02074144` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_SslWrite2(s32 data, u32 len, s32 data2, s32 len2, void *soc)` | `0x020741c8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_SslGetLength(void *soc)` | `0x02074320` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void try_fill_record(void *socket)` | `0x020743bc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_SslConsume(u32 n, Hd *h)` | `0x02074520` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_SslRead(s32 *out, A *a)` | `0x02074578` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_SslConnect(void *soc)` | `0x0207465c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 ssl_connect_try(O *socket)` | `0x020746c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_SslListen(u8 *p)` | `0x020747b4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 ssl_listen_try(u8 *a)` | `0x02074840` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 mustget_change_cipher_spec_and_finished(s32 ssl)` | `0x020748dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_client_key_exchange(Obj *o)` | `0x02074914` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_client_hello(Conn *c)` | `0x02074bcc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_change_cipher_spec_and_finished(void *socket)` | `0x02074d7c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 send_server_hello(A *socket)` | `0x02074edc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPS_SslAddRandomSeed(s32 *seed, s32 seedLen)` | `0x02075154` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void set_random(u8 *out, s32 len)` | `0x020751c8` | Génère des octets aléatoires non nuls pour SSL à partir d'un réservoir SHA-1. | sûr, bibliothèque |
| `u8 parse_record(O *o)` | `0x02075310` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void parse_record_in_buf(P *p, u8 *q)` | `0x020754d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void update_digest(s32 ssl, s32 data, s32 length)` | `0x0207572c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 tcp_read_raw_nbytes(s32 dst, u32 length, s32 socket)` | `0x0207575c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 make_ciphertext(void *ssl, s32 *record)` | `0x020757dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 make_plaintext(void *self, u8 *pkt)` | `0x020759f0` | Déchiffre un enregistrement SSL et vérifie son MAC (MD5 ou SHA-1). | sûr, bibliothèque |
| `s32 decrypt(s32 ssl, void *data, s32 length)` | `0x02075c2c` | Déchiffre des données SSL en RC4 et renvoie la longueur. | sûr, bibliothèque |
| `void add1_be8(u8 *counterEnd)` | `0x02075c48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void rcv_finished(void *ssl, s32 data)` | `0x02075c6c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void finished_sha1(s32 *ssl, s32 *out, s32 isServer)` | `0x02075d34` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void finished_md5(s32 *ssl, s32 *out, s32 isServer)` | `0x02075e1c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void rcv_client_key_exchange(void *ssl, s32 message)` | `0x02075f04` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void create_key_block(s8 *ssl, s32 unused, s32 ivLength)` | `0x02075f44` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void create_master_secret(s32 ssl)` | `0x0207614c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void create_ms_sub(void *out, void *str, u8 *ctx)` | `0x020761b0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void decrypt_premaster_secret(s32 ssl, s32 unused, void *privateKey)` | `0x02076258` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void client_hello(T *self, u8 *buf)` | `0x020764b8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void client_hello_v2(u8 *dst, u8 *src)` | `0x0207655c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 version_ok(s32 version)` | `0x02076634` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 select_method(u8 *a, s32 b, s32 c)` | `0x02076644` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 has_method(u8 *list, s32 count, s32 entrySize, s32 method)` | `0x020766a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void rcv_server_hello(u8 *a, u8 *b)` | `0x020766fc` | Traite ServerHello : aléa serveur, reprise de session et suite chiffrée. | sûr, bibliothèque |
| `void rcv_certificate(void *self, u8 *p, ...)` | `0x020767c4` | Analyse la chaîne de certificats du serveur et valide nom et signature. | sûr, bibliothèque |
| `s32 compare_fqdn(s8 *p, s8 *s)` | `0x02076a00` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 chars_till_end(s8 *a)` | `0x02076a7c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 auth_cert(u8 *ssl)` | `0x02076aa4` | Calcule l'empreinte du certificat et cherche l'autorité racine ; renvoie des drapeaux d'erreur. | sûr, bibliothèque |
| `s32 validate_signature(u8 *a, B *b)` | `0x02076ba4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int cert_item(CpsSsl *ssl, u8 **input, int nesting, int ordinal, int mode)` | `0x02076d80` | Analyse récursivement un élément ASN.1 du certificat (clé, dates, noms). | sûr, bibliothèque |
| `s32 parse_time(u8 *p, s32 type)` | `0x020772ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void make_dn(s8 *dst, s8 *src, s32 n)` | `0x0207733c` | Ajoute un champ à un nom distinctif, séparé par une virgule. | sûr, bibliothèque |
| `s32 cert_item_len(u8 **pp)` | `0x020773c0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `E *get_rootCA(L *l, char *s)` | `0x02077410` | Cherche une autorité racine par son nom dans la liste SSL. | sûr, bibliothèque |
| `void CPS_SetRootCa(s32 caList, s32 caCount)` | `0x02077470` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void exit_computebound(u32 priority)` | `0x0207749c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 enter_computebound(void)` | `0x020774d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPS_SetSslHandshakePriority(s32 priority)` | `0x02077534` | Fixe la priorité du fil pendant la négociation SSL. | sûr, bibliothèque |
| `s32 date2sec(void)` | `0x02077544` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void purge_session(int ssl)` | `0x02077580` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void cache_session(u8 *sessionId, s32 address, s32 port)` | `0x020775f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void find_session_from_IP(O *o, s32 a, s32 b)` | `0x020776f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void find_session_from_id(u8 *ssl)` | `0x02077798` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_md5_result(void *context, s32 *digest)` | `0x02077840` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_md5_calc(C *c, u8 *data, u32 len)` | `0x020778b4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_md5_init(void *context)` | `0x02077974` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_md5_block(u32 *ctx, const void *block)` | `0x020779c0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_md5_CopyBlock(s32 dst, s32 src, s32 len)` | `0x02077e14` | Copie des octets vers le bloc MD5 (équivalent de memcpy). | probable |
| `void NHTTPi_memcpy(s32 dst, s32 src, s32 len)` | `0x02077e2c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPSi_sha1_result_prng(s32 context, s32 digest)` | `0x02077e44` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_sha1_result(void *context, s32 *digest)` | `0x02077e80` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_sha1_calc(C *c, u8 *data, u32 len)` | `0x02077ef4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_sha1_init(void *context)` | `0x02077fb4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_sha1_block(u32 *ctx, const void *data)` | `0x0207800c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void Sha1GetBigEndian(u32 *dst, u8 *src, u32 n)` | `0x020786b4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void char_from_long__sha1(void *dst, u32 *src, u32 length)` | `0x02078718` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 CPSi_Sha1_ExpandWord(u32 i, u32 *a)` | `0x02078770` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_rc4_crypt(u8 *s, u8 *buf, s32 n)` | `0x020787b4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_rc4_init(Rc4 *c, u8 *key, s32 len)` | `0x02078824` | Initialise l'état RC4 à partir d'une clé. | sûr, bibliothèque |
| `u64 get48bits_1(u16 *p)` | `0x020788a4` | Lit le chiffre 16 bits de tête d'un grand nombre en position haute sur 64 bits. | sûr, bibliothèque |
| `s32 get48bits_2(u16 *digits)` | `0x020788b0` | Lit les deux chiffres de tête d'un grand nombre sur 64 bits. | sûr, bibliothèque |
| `asm void get48bits_3(void)` | `0x020788c0` | Lit les trois chiffres de tête d'un grand nombre sur 64 bits. | sûr, bibliothèque |
| `asm void get64bits(void)` | `0x020788d4` | Lit quatre chiffres 16 bits de tête d'un grand nombre. | sûr, bibliothèque |
| `void CPSi_char_from_big(u8 *dst, u16 *src, s32 n)` | `0x020788f0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_from_char(u16 *dst, u8 *src, s32 len, s32 unused)` | `0x02078938` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_montpower(u16 *out, u16 *base, u16 *exp, s32 n, u16 *mod)` | `0x02078998` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_montmult(s32 result, s32 src, s32 mode, s32 numDigits, s32 usedDigits, s32 modulus, s32 value, s32 value2, s32 value3)` | `0x02078bd0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_modinv(u16 *a0, u16 *a1, u16 *a2, s32 n, u16 *buf)` | `0x02078d14` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_power(u16 *out, u16 *base, u16 *exp, s32 n, s32 arg)` | `0x02078e64` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_div(u16 *quot, u16 *a, u16 *b, u16 *rem, s32 n, u16 *tmp)` | `0x02079028` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_sqr(u16 *out, u16 *in, s32 n)` | `0x02079220` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_mult_small(u16 *dst, u16 *src, u32 mul, s32 n)` | `0x0207936c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_mult(void *result, u16 *srcA, u16 *srcB, s32 numDigits)` | `0x020793f0` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_add_part(u16 *a, u32 c, s32 i, s32 n)` | `0x020794ac` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_big_compare(u16 *a, u16 *b, s32 n)` | `0x020794f4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_sub_small(u16 *d, u16 *s, u32 b, s32 n)` | `0x02079530` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_sub(u16 *dst, u16 *a, u16 *b, s32 n)` | `0x020795a4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_negate(u16 *num, s32 numDigits)` | `0x0207965c` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_add_small(u16 *dst, u16 *src, u32 carry, s32 n)` | `0x020796a8` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `void CPSi_big_add(u16 *dst, u16 *a, u16 *b, s32 n)` | `0x02079718` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 CPSi_big_sign(u16 *p, s32 n)` | `0x020797c4` | Fonction de bibliothèque : pile TCP/IP. | sûr, bibliothèque |
| `s32 count_digits(u8 *a, s32 n)` | `0x02079808` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MD5Final(void)` | `0x02079834` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MD5Update(void)` | `0x02079840` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MD5Init(void)` | `0x0207984c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `GSIACResult GSIAvailableCheckThink(void)` | `0x02079858` | Attend la réponse du serveur GameSpy de disponibilité ; réessaie et renvoie l'état du service. | sûr, bibliothèque |
| `s32 HandlePacket(s8 *a, s32 len, u8 *b, u32 *out)` | `0x02079994` | Valide le paquet de disponibilité GameSpy et extrait les services désactivés. | sûr, bibliothèque |
| `void GSIStartAvailableCheckA(s32 gameName)` | `0x02079a50` | Démarre le test de disponibilité GameSpy du jeu arg0 (%s.available.gs.nintendowifi.net). | sûr, bibliothèque |
| `void GSIAC_SendPacket(void)` | `0x02079b48` | Envoie (ou renvoie) le paquet de disponibilité et note l'heure. | sûr, bibliothèque |
| `int get_sockaddrin(void *a, int b0, P *c)` | `0x02079b98` | Remplit une adresse de socket à partir d'un nom ou IP et d'un port. | sûr, bibliothèque |
| `s32 mybsearch(u32 key, u8 *base, s32 n, s32 stride, CMPF fn, s32 *flag)` | `0x02079c1c` | Recherche dichotomique dans un tableau avec comparateur ; signale la correspondance. | sûr, bibliothèque |
| `u8 *mylsearch(void *a, u8 *base, s32 n, s32 stride, s32 (*cb)(void *, u8 *))` | `0x02079c88` | Recherche linéaire d'un élément avec comparateur. | sûr, bibliothèque |
| `void ArrayClear(s32 array)` | `0x02079ce0` | Supprime tous les éléments d'un tableau dynamique GameSpy. | sûr, bibliothèque |
| `void *ArrayMapBackwards2(int *list, int (*cb)(void *, void *), void *arg)` | `0x02079d18` | Parcourt un tableau à l'envers et renvoie le premier élément dont le rappel rend 0. | sûr, bibliothèque |
| `void ArrayMapBackwards(s32 *array, s32 (*callback)(s32, s32), s32 clientData)` | `0x02079d8c` | Appelle un rappel sur chaque élément d'un tableau, à l'envers. | sûr, bibliothèque |
| `s32 ArraySearch(void *array, s32 key, s32 compare, s32 fromIndex, s32 isSorted)` | `0x02079df4` | Cherche une clé dans un tableau (trié ou non) et renvoie son index ou -1. | sûr, bibliothèque |
| `void ArrayReplaceAt(s32 *array, s32 elem, s32 index)` | `0x02079ec0` | Remplace l'élément à l'index donné (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void ArrayDeleteAt(s32 *array, s32 index)` | `0x02079f1c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ArrayRemoveAt(void *array, s32 index)` | `0x02079f78` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ArrayInsertSorted(S *s, s32 x, s32 k)` | `0x0207a00c` | Insère un élément à sa place dans un tableau trié. | sûr, bibliothèque |
| `void ArrayInsertAt(void *array, s32 elem, s32 index)` | `0x0207a088` | Insère un élément à l'index donné en décalant la suite. | sûr, bibliothèque |
| `void ArrayAppend(s32 *array, s32 elem)` | `0x0207a140` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ArrayNth(void *array, s32 index)` | `0x0207a194` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ArrayLength(s32 *array)` | `0x0207a204` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ArrayFree(void *array)` | `0x0207a20c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *ArrayNew(s32 elemSize, s32 initialCapacity, s32 freeFn)` | `0x0207a27c` | Crée un tableau dynamique (taille d'élément, capacité, fonction de libération). | sûr, bibliothèque |
| `void SetElement(void *array, s32 elem, s32 index)` | `0x0207a350` | Copie un élément dans la case donnée. | sûr, bibliothèque |
| `void ArrayGrow(void *array)` | `0x0207a37c` | Agrandit la capacité d'un tableau par réallocation. | sûr, bibliothèque |
| `void FreeElement(void *array, s32 index)` | `0x0207a3d8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int TableMapSafe2(L *a, int b, int c)` | `0x0207a3fc` | Parcourt une table de hachage et renvoie le premier élément dont le rappel rend 0. | probable, bibliothèque |
| `void TableMapSafe(s32 *p, s32 a, s32 b)` | `0x0207a47c` | Appelle un rappel sur tous les éléments d'une table de hachage. | probable, bibliothèque |
| `s32 TableLookup(Obj *o, s32 x)` | `0x0207a4f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 TableRemove(Obj *o, s32 x)` | `0x0207a58c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void TableEnter(Obj *o, s32 arg)` | `0x0207a62c` | Ajoute un élément dans la table de hachage ou remplace l'existant. | sûr, bibliothèque |
| `s32 TableCount(Arr *a)` | `0x0207a6d8` | Compte les éléments d'une table de hachage. | sûr, bibliothèque |
| `void TableFree(P *p)` | `0x0207a748` | Fonction de bibliothèque. | sûr, bibliothèque |
| `R *TableNew2(s32 a, s32 n, s32 b, s32 c, s32 d, s32 e)` | `0x0207a7c4` | Crée une table de hachage avec fonctions de hachage, de comparaison et de libération. | sûr, bibliothèque |
| `void TableNew(s32 elemSize, s32 nBuckets, s32 hashFn, s32 compareFn, s32 freeFn)` | `0x0207a904` | Crée une table de hachage avec 4 éléments par seau. | sûr, bibliothèque |
| `void MD5Digest(s32 input, s32 len, s32 output)` | `0x0207a92c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MD5Print(u8 *digest, s32 output)` | `0x0207a978` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void B64Encode(s32 src, s8 *out, s32 len, s32 mode)` | `0x0207a9b8` | Encode des octets en base64 ; arg3 choisit la variante des trois derniers caractères. | sûr, bibliothèque |
| `void TripleToQuad(s8 *src, u8 *dst, s32 n)` | `0x0207aaf4` | Convertit 3 octets en 4 valeurs de 6 bits. | sûr, bibliothèque |
| `s32 Util_RandInt(s32 low, s32 high)` | `0x0207ab94` | Renvoie un entier pseudo-aléatoire entre arg0 et arg1 (arg1 exclu). | sûr, bibliothèque |
| `void Util_RandSeed(s32 seed)` | `0x0207abc4` | Fixe la graine du générateur pseudo-aléatoire GameSpy. | sûr, bibliothèque |
| `void longrand(void)` | `0x0207abe0` | Avance la graine pseudo-aléatoire GameSpy (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `u32 nextlongrand(u32 x)` | `0x0207ac08` | Calcule le terme suivant du générateur de Lehmer (multiplicateur 16807). | sûr, bibliothèque |
| `void time(unsigned *out)` | `0x0207ac60` | Renvoie le temps en secondes à partir du compteur matériel. | probable, bibliothèque |
| `s32 gsSocketGetLastError(void)` | `0x0207acc0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 inet_addr(s32 text)` | `0x0207acd0` | Convertit une adresse texte en entier ; -1 si invalide. | sûr, bibliothèque |
| `void getsockname(s32 socket, u8 *address, u32 *addressLength)` | `0x0207acf4` | Adaptation BSD de SOC_GetSockName (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void setsockopt(void)` | `0x0207ad28` | Option de socket non prise en charge : renvoie toujours succès. | probable, bibliothèque |
| `void getsockopt(void *unused, void *unused2, void *unused3, s32 optionValue, s32 *optionLength)` | `0x0207ad3c` | Option de socket simulée : remet à zéro le tampon et renvoie succès. | probable, bibliothèque |
| `int gsSocketSendTo(int a, int b, int c, int d, B *src, int e)` | `0x0207ad6c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gsSocketSend(void)` | `0x0207adbc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void recvfrom(void *socket, void *buffer, void *length, void *flags, u8 *address, s32 *addressLength)` | `0x0207add8` | Adaptation BSD de SOC_RecvFrom avec longueur d'adresse. | sûr, bibliothèque |
| `void recv(void)` | `0x0207ae10` | Adaptation BSD de SOC_Recv (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void accept(void *socket, u8 *address, s32 *addressLength)` | `0x0207ae2c` | Adaptation BSD de SOC_Accept (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void listen(void)` | `0x0207ae60` | Adaptation BSD de SOC_Listen (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void connect(s32 a, B *src, u8 c)` | `0x0207ae7c` | Adaptation BSD de SOC_Connect (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 bind(s32 socket, u8 *address, u8 addressLength)` | `0x0207aec0` | Adaptation BSD de SOC_Bind ; ignore le port nul. | sûr, bibliothèque |
| `void gsSocketShutdown(void)` | `0x0207af18` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void closesocket(void)` | `0x0207af34` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void socket(void)` | `0x0207af50` | Adaptation BSD de SOC_Socket (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 CheckRcode(s32 rcode, s32 errorValue)` | `0x0207af6c` | Mémorise le code d'erreur SOC négatif et renvoie la valeur de remplacement. | sûr, bibliothèque |
| `s32 IsPrivateIP(u32 *addr)` | `0x0207af84` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 getlocalhost(void)` | `0x0207b008` | Construit une structure hostent « localhost » avec l'IP de la console. | sûr, bibliothèque |
| `s32 CanSendOnSocket(s32 sock)` | `0x0207b094` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 CanReceiveOnSocket(s32 sock)` | `0x0207b0c4` | Indique si des données sont lisibles sur un socket. | sûr, bibliothèque |
| `s32 GSISocketSelect(s32 sock, s32 *readFlag, s32 *writeFlag, s32 *exceptFlag)` | `0x0207b0f4` | Teste lecture, écriture et erreur d'un socket avec SOC_Poll. | sûr, bibliothèque |
| `s32 GetReceiveBufferSize(s32 sock)` | `0x0207b1ec` | Renvoie la taille du tampon de réception du socket ou -1. | sûr, bibliothèque |
| `s32 GetSendBufferSize(s32 sock)` | `0x0207b234` | Renvoie la taille du tampon d'émission du socket ou -1. | sûr, bibliothèque |
| `s32 SetReceiveBufferSize(s32 a, s32 b, ...)` | `0x0207b27c` | Fixe la taille du tampon de réception (simulé). | sûr, bibliothèque |
| `s32 SetSendBufferSize(s32 a, s32 b, s32 c, s32 d, ...)` | `0x0207b2c8` | Fixe la taille du tampon d'émission (simulé). | sûr, bibliothèque |
| `s32 SetSockBlocking(s32 sock, s32 isBlocking)` | `0x0207b314` | Met un socket en mode bloquant ou non bloquant via SOC_Fcntl. | sûr, bibliothèque |
| `s8 *_strlwr(s8 *p)` | `0x0207b35c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 goastrdup(s32 src)` | `0x0207b3a0` | Duplique une chaîne avec l'allocateur GameSpy. | sûr, bibliothèque |
| `void SocketShutDown(void)` | `0x0207b3e0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SocketStartUp(void)` | `0x0207b3e4` | Initialisation des sockets : fonction vide sur DS. | sûr, bibliothèque |
| `void msleep(void)` | `0x0207b3e8` | Endort le fil pendant le nombre de millisecondes donné. | sûr, bibliothèque |
| `void current_time(void)` | `0x0207b3f4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpSendBuddyMessageA(void **connection, s32 profileId, s32 message)` | `0x0207b450` | API GameSpy GP : envoie un message à un ami (vérifie la connexion). | sûr, bibliothèque |
| `s32 gpSetStatusA(void **connection, s32 status, s8 *statusString, s8 *locationString)` | `0x0207b4e4` | API GameSpy GP : publie l'état (arg1), la chaîne de statut et le lieu. | sûr, bibliothèque |
| `s32 gpDeleteBuddy(s32 *p, s32 a1)` | `0x0207b718` | API GameSpy GP : retire un ami de la liste. | sûr, bibliothèque |
| `s32 gpIsBuddy(void **connection, s32 profileId)` | `0x0207b78c` | API GameSpy GP : indique si le profil est un ami. | sûr, bibliothèque |
| `s32 gpGetBuddyIndex(void **connection, s32 profileId, s32 *index)` | `0x0207b7fc` | API GameSpy GP : renvoie l'index d'ami d'un profil ou -1. | sûr, bibliothèque |
| `s32 gpGetBuddyStatus(s32 *a0, s32 a1, u8 *a2)` | `0x0207b87c` | API GameSpy GP : copie l'état, le statut, le lieu et l'adresse d'un ami. | sûr, bibliothèque |
| `s32 gpGetNumBuddies(void **connection, s32 *numBuddies)` | `0x0207b9c0` | API GameSpy GP : renvoie le nombre d'amis. | sûr, bibliothèque |
| `s32 gpDenyBuddyRequest(void **connection, s32 profileId)` | `0x0207b9fc` | API GameSpy GP : refuse une demande d'ami. | sûr, bibliothèque |
| `s32 gpAuthBuddyRequest(s32 *p, s32 a1)` | `0x0207badc` | API GameSpy GP : accepte une demande d'ami. | sûr, bibliothèque |
| `int gpSendBuddyRequestA(void **a0, int a1, char *a2)` | `0x0207bb48` | API GameSpy GP : envoie une demande d'ami avec une raison. | sûr, bibliothèque |
| `s32 gpSetInfosA(s32 *p, s32 a1, s32 a2)` | `0x0207bcc8` | API GameSpy GP : modifie une information du profil (appelle gpiSetInfos). | sûr, bibliothèque |
| `s32 gpGetInfo(void **connection, s32 profileId, s32 checkCache, s32 blocking, Cb callback, s32 param)` | `0x0207bd34` | API GameSpy GP : demande les informations d'un profil avec rappel. | sûr, bibliothèque |
| `s32 gpProfileSearchA(Ctx **h, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1, s32 s2, s32 s3, Cb cb, s32 arg)` | `0x0207be1c` | API GameSpy GP : lance une recherche de profils avec rappel. | sûr, bibliothèque |
| `void gpDisconnect(void **connection)` | `0x0207beec` | API GameSpy GP : déconnecte et réinitialise la connexion. | sûr, bibliothèque |
| `s32 gpConnectPreAuthenticatedA(Ctx **connection, s8 *authToken, s8 *partnerChallenge, s32 firewall, s32 blocking, s32 (*callback)(Ctx **, Z *, s32), s32 param)` | `0x0207bf24` | API GameSpy GP : se connecte avec un jeton et un défi partenaire. | probable, bibliothèque |
| `s32 gpSetCallback(s32 *connection, s32 type, s32 callback, s32 param)` | `0x0207c048` | API GameSpy GP : enregistre un des 6 rappels globaux. | sûr, bibliothèque |
| `s32 gpProcess(void **connection)` | `0x0207c0b0` | API GameSpy GP : traite le trafic et les rappels en attente. | sûr, bibliothèque |
| `void gpDestroy(s32 *connection)` | `0x0207c0fc` | API GameSpy GP : détruit la connexion GP. | sûr, bibliothèque |
| `s32 gpInitialize(void *connection, s32 productId, s32 namespaceId)` | `0x0207c12c` | API GameSpy GP : crée la connexion GP si le service est disponible. | sûr, bibliothèque |
| `s32 gpiProcess(void **connection, s32 blockingOperationId)` | `0x0207c16c` | Boucle principale GP : connexion, recherches, pairs, opérations et rappels. | sûr, bibliothèque |
| `s32 gpiProcessConnectionManager(Ctx *ctx)` | `0x0207c324` | Envoie et reçoit les messages du serveur GP et les répartit (\final\). | sûr, bibliothèque |
| `s32 gpiReset(u8 *self)` | `0x0207c64c` | Remet à zéro l'état de la connexion GP et libère ses tampons. | sûr, bibliothèque |
| `s32 gpiResetProfile(void *connection, void *profile)` | `0x0207c790` | Efface les états temporaires d'un profil GP. | sûr, bibliothèque |
| `void gpiDestroy(void **connection)` | `0x0207c7ac` | Déconnecte, libère les profils et la structure GP. | sûr, bibliothèque |
| `s32 gpiInitialize(Obj **connection, s32 productId, s32 namespaceId)` | `0x0207c7f4` | Alloue (0x490 octets) et initialise la connexion GP. | sûr, bibliothèque |
| `s32 gpiDeleteBuddy(void **connection, s32 profileId)` | `0x0207c93c` | Envoie \delbuddy\ et libère l'état de l'ami. | sûr, bibliothèque |
| `s32 gpiFixBuddyIndices(void *connection, void *profile, s32 buddyIndex)` | `0x0207caec` | Décale les index d'amis après une suppression. | sûr, bibliothèque |
| `s32 gpiAuthBuddyRequest(void **connection, s32 profileId)` | `0x0207cb10` | Envoie l'autorisation d'ami et libère la signature. | probable, bibliothèque |
| `s32 gpiSendBuddyMessage(s32 connection, s32 profileId, s32 type, s32 message)` | `0x0207cbf0` | Envoie un message à un ami, en direct par pair ou via le serveur. | sûr, bibliothèque |
| `s32 gpiSendServerBuddyMessage(void **connection, s32 profileId, s32 type, s32 message)` | `0x0207ccec` | Envoie le message \msg\ via le serveur GP. | sûr, bibliothèque |
| `s32 gpiProcessRecvBuddyMessage(IConn **conn, char *input)` | `0x0207cdd4` | Traite les messages reçus du serveur : chat, demandes d'ami, statuts, invitations. | sûr, bibliothèque |
| `s32 gpiSendAuthBuddyRequest(void **connection, void *profile)` | `0x0207d7e8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiClipBufferToPosition(s32 unused, B *b)` | `0x0207d890` | Retire du tampon les données déjà lues. | sûr, bibliothèque |
| `s32 gpiReadMessageFromBuffer(s32 unused, Ctx *ctx, s8 **out, s32 *p3, s32 *p4)` | `0x0207d8fc` | Extrait un message \len\...\msg\ complet du tampon pair. | sûr, bibliothèque |
| `s32 gpiSendFromBuffer(s32 connection, s32 socket, void *buffer, s32 *connClosed, s32 clipSent, s32 id)` | `0x0207da38` | Envoie le contenu d'un tampon de sortie sur un socket. | sûr, bibliothèque |
| `s32 gpiRecvToBuffer(void *ctx, s32 fd, Bf *bf, s32 *outLen, s32 *outEof, s32 name)` | `0x0207dbb8` | Lit un socket dans un tampon extensible et signale la fermeture. | sûr, bibliothèque |
| `void gpiSendOrBufferString(s32 connection, s32 peer, s32 string)` | `0x0207dde4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiSendOrBufferStringLen(s32 connection, void *peer, s32 string, s32 length)` | `0x0207de14` | Envoie une chaîne à un pair ou la met en tampon. | sûr, bibliothèque |
| `s32 gpiSendOrBufferChar(void *connection, u8 *peer, s8 c, s32 length)` | `0x0207df18` | Envoie un caractère à un pair ou le met en tampon. | sûr, bibliothèque |
| `s32 gpiSendData(s32 a0, s32 a1, s32 a2, s32 a3, s32 *flag, s32 *err, const char *s)` | `0x0207dff4` | Envoie des octets et gère les erreurs ou la fermeture du socket. | sûr, bibliothèque |
| `void gpiAppendIntToBuffer(s32 connection, s32 buffer)` | `0x0207e0f0` | Ajoute un entier écrit en texte au tampon. | sûr, bibliothèque |
| `void gpiAppendStringToBuffer(s32 connection, s32 buffer, s32 string)` | `0x0207e128` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiAppendStringToBufferLen(s32 a, Buf *b, u8 *src, s32 n)` | `0x0207e158` | Ajoute une chaîne de longueur donnée au tampon extensible. | sûr, bibliothèque |
| `s32 gpiAppendCharToBuffer(s32 a, B *b, u8 c)` | `0x0207e260` | Ajoute un caractère au tampon extensible. | sûr, bibliothèque |
| `s32 gpiProcessCallbacks(H **connection, s32 blockingOperationId)` | `0x0207e2fc` | Appelle les rappels GP en file, filtrés par opération bloquante. | sûr, bibliothèque |
| `void gpiCallCallback(void *connection, S *cbData)` | `0x0207e3ec` | Appelle un rappel puis libère ses données selon le type. | sûr, bibliothèque |
| `s32 gpiAddCallback(Sys **connection, Pair p, s32 param, Src *operation, s32 type)` | `0x0207e5e0` | Ajoute un rappel à la file GP. | sûr, bibliothèque |
| `void gpiCallErrorCallback(R **connection, s32 result, s32 fatal)` | `0x0207e68c` | Signale une erreur GP (fatale ou non) par le rappel d'erreur. | sûr, bibliothèque |
| `void gpiDisconnect(u8 *self, s32 flag)` | `0x0207e780` | Envoie \logout\, ferme les sockets et libère tampons, pairs et profils. | sûr, bibliothèque |
| `s32 gpiDisconnectCleanupProfile(void **connection, void *profile)` | `0x0207e944` | Libère les données d'un profil à la déconnexion. | sûr, bibliothèque |
| `s32 gpiCheckConnect(s32 *a)` | `0x0207ea0c` | Vérifie que la connexion au serveur GP est établie ; signale un refus. | sûr, bibliothèque |
| `s32 gpiProcessConnect(void *a, Msg *b, char *s)` | `0x0207eac0` | Traite les réponses de connexion GP (challenge, proof, sesskey) et authentifie le serveur. | sûr, bibliothèque |
| `s32 gpiSendNewuser(u8 **a, u8 *b)` | `0x0207f1a8` | Envoie \newuser\ avec mot de passe encodé pour créer un compte. | sûr, bibliothèque |
| `s32 gpiSendLogin(Ov123GpConnection **connection, Ov123GpConnectData *data)` | `0x0207f444` | Calcule la réponse MD5 et envoie la requête \login\. | sûr, bibliothèque |
| `s32 gpiStartConnect(Ctx *ctx, void *s1, void *s2, void *s3, void *a4, s8 *a5, s8 *a6, void *a7, s32 mode, s32 a9, s32 a10, s32 a11, s32 a12)` | `0x0207f7fc` | Prépare les identifiants, crée l'opération de connexion et lance gpiConnect. | sûr, bibliothèque |
| `s32 gpiConnect(void **connection, void *data)` | `0x0207fa54` | Ouvre les sockets et se connecte à gpcm.gs.nintendowifi.net. | sûr, bibliothèque |
| `void randomString(char *buf, int n)` | `0x0207fdd4` | Remplit une chaîne aléatoire de caractères alphanumériques. | sûr, bibliothèque |
| `void gpiFreeInfoCache(void *profile)` | `0x0207fe48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiSetInfoCache(u8 **connection, Rec *profile, s32 *info)` | `0x0207ff14` | Copie les informations d'un profil dans son cache. | sûr, bibliothèque |
| `s32 gpiGetInfo(void **connection, s32 profileId, s32 checkCache, s32 blocking, s32 callback, s32 param)` | `0x0207fff0` | Obtient les informations d'un profil depuis le cache ou le serveur. | sûr, bibliothèque |
| `s32 gpiSendGetInfo(void **connection, s32 profileId, s32 operationId)` | `0x020801a4` | Envoie \getprofile\ avec l'identifiant et le numéro d'opération. | sûr, bibliothèque |
| `s32 gpiSetInfos(s32 *connection, s32 info, s8 *value)` | `0x02080244` | Modifie une information de profil donnée en texte (pseudo, e-mail, pays, etc.). | sûr, bibliothèque |
| `s32 gpiSetInfoi(void *o, s32 id, s32 val)` | `0x02080a2c` | Modifie une information de profil numérique (code postal, sexe, matériel, etc.). | sûr, bibliothèque |
| `s32 gpiSendUserInfo(s32 *connection, s32 key, s32 value)` | `0x02080f04` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiSendLocalInfo(s32 *connection, s32 key, s32 value)` | `0x02080f44` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiAddLocalInfo(void **connection, s32 outputBuffer)` | `0x02080f84` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiProcessGetInfo(Ctx **ctx, Req *req, const char *src)` | `0x02081048` | Analyse la réponse de profil, met le cache à jour et prépare le rappel. | sûr, bibliothèque |
| `void gpiInfoCacheToArg(void *cache, void *arg)` | `0x02081860` | Copie le cache d'informations vers la structure remise au rappel. | sûr, bibliothèque |
| `s32 gpiIntToDate(s32 connection, s32 value, s32 *day, s32 *month, s32 *year)` | `0x02081a64` | Décode un entier en jour, mois, année et valide la date. | sûr, bibliothèque |
| `s32 gpiIsValidDate(s32 d, s32 m, s32 y)` | `0x02081b14` | Vérifie une date (bissextiles, années 1900 à 2079). | sûr, bibliothèque |
| `s32 gpiProcessOperation(s32 a, P *p, s32 c)` | `0x02081cdc` | Route la réponse serveur selon le type d'opération GP en cours. | sûr, bibliothèque |
| `s32 gpiOperationsAreBlocking(R **p)` | `0x02081d84` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiFindOperationByID(void **connection, void **outOperation, s32 id)` | `0x02081dc4` | Cherche une opération GP par son numéro. | sûr, bibliothèque |
| `void gpiRemoveOperation(void **connection, void *operation)` | `0x02081e10` | Retire une opération de la liste puis la détruit. | sûr, bibliothèque |
| `void gpiDestroyOperation(void **connection, void *operation)` | `0x02081e70` | Libère une opération (ferme le socket d'une recherche). | sûr, bibliothèque |
| `s32 gpiAddOperation(void **connection, s32 type, s32 data, void **outOperation, s32 blocking, s32 callback, s32 param)` | `0x02081f18` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiFailedOpCallback(Ctx *c, Req *r)` | `0x02081fd0` | Prépare et met en file le rappel d'une opération qui a échoué. | sûr, bibliothèque |
| `s32 gpiPeerFinishTransferMessage(s32 connection, void *peer, s32 *message, s32 length)` | `0x02082310` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gpiPeerStartTransferMessage(u8 *a0, s32 a1, s32 a2, s32 *a3)` | `0x020823f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiPeerAddMessage(s32 connection, T *peer, s32 type, s32 message)` | `0x02082478` | Construit un message \m\ pour un pair et l'ajoute à sa file. | sûr, bibliothèque |
| `s32 gpiPeerStartConnect(s32 connection, Ctx *peer)` | `0x02082604` | Ouvre un socket vers l'adresse de l'ami. | sûr, bibliothèque |
| `s32 gpiPeerGetSig(s32 connection, void *peer)` | `0x0208279c` | Demande le profil pour obtenir la signature avant la connexion pair. | sûr, bibliothèque |
| `void *gpiAddPeer(void **connection, s32 profileId, s32 initiated)` | `0x02082800` | Alloue et chaîne une structure de pair (0x40 octets). | sûr, bibliothèque |
| `void gpiFreeMessage(s32 *message)` | `0x02082890` | Libère un message en file d'un pair. | sûr, bibliothèque |
| `char *gpiGetPeerByProfile(int **a, int k)` | `0x020828ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiProcessPeers(u8 *connection)` | `0x020828e8` | Accepte les connexions entrantes et traite chaque pair. | sûr, bibliothèque |
| `void gpiSetPeerSocketBuffers(s32 socket)` | `0x020829e0` | Essaie d'agrandir les tampons d'émission et de réception d'un socket pair. | probable |
| `void gpiRemovePeer(void **connection, void *peer)` | `0x02082a58` | Retire un pair de la liste et renvoie ses messages via le serveur. | sûr, bibliothèque |
| `void gpiDestroyPeer(void *connection, void *peer)` | `0x02082b6c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiProcessPeer(s32 connection, void *peer)` | `0x02082bcc` | Aiguille un pair selon son état. | sûr, bibliothèque |
| `s32 gpiProcessPeerConnected(void **connection, St *peer)` | `0x02082c70` | Lit et traite les messages d'un pair connecté. | sûr, bibliothèque |
| `s32 gpiPeerSendMessages(void *connection, u8 *peer)` | `0x02082ef8` | Envoie les messages en attente d'un pair. | sûr, bibliothèque |
| `s32 gpiProcessPeerAcceptingConnection(Ctx *ctx, Msg *msg)` | `0x02082fc8` | Valide l'authentification \auth\ d'un pair entrant par MD5. | sûr, bibliothèque |
| `s32 gpiProcessPeerInitiatingConnection(void **connection, u8 *peer)` | `0x02083214` | Établit la connexion sortante vers un pair et envoie \auth\. | sûr, bibliothèque |
| `s32 gpiCanFreeProfile(void *profile)` | `0x02083578` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiFindBuddy(s32 a, s32 v)` | `0x020835bc` | Trouve le profil ami d'un index donné. | sûr, bibliothèque |
| `s32 gpiCheckForBuddy(void *connection, void *profile, void *data)` | `0x020835ec` | Rappel de parcours : compare l'index d'ami d'un profil. | sûr, bibliothèque |
| `s32 gpiProfileMap(s32 **a, s32 b, s32 c)` | `0x02083618` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gpiProfileMapCallback(s32 profile, void *data)` | `0x02083658` | Adapte un rappel de parcours de la table des profils. | sûr, bibliothèque |
| `s32 gpiFindProfileByUser(void *o, s32 a, s32 b, s32 *c)` | `0x02083680` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiCheckProfileForUser(void *connection, void *profile, void *data)` | `0x020836cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gpiRemoveProfile(void **connection)` | `0x0208372c` | Retire un profil de la table. | sûr, bibliothèque |
| `void gpiRemoveProfileByID(void **connection, s32 profileId)` | `0x02083740` | Retire le profil d'identifiant donné (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 gpiGetProfile(void **connection, s32 profileId, s32 *outProfile)` | `0x02083774` | Cherche un profil par identifiant ; renvoie vrai s'il existe. | sûr, bibliothèque |
| `s32 gpiProfileListAdd(s32 *connection, s32 profileId)` | `0x020837b0` | Renvoie le profil d'identifiant donné, en le créant si besoin. | sûr, bibliothèque |
| `s32 gpiProcessNewProfile(void *connection, Arg *operation, void *input)` | `0x0208389c` | Traite la réponse \npr\ de création de profil. | sûr, bibliothèque |
| `s32 gpiInitProfiles(void **connection)` | `0x020839fc` | Crée la table de hachage des profils. | sûr, bibliothèque |
| `void gpiProfilesTableFree(void *profile)` | `0x02083a58` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiProfilesTableCompare(s32 *profile1, s32 *profile2)` | `0x02083ad4` | Compare deux profils par identifiant (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 gpiProfilesTableHash(s32 *profile)` | `0x02083ae4` | Fonction de hachage d'un profil par identifiant. | sûr, bibliothèque |
| `s32 gpiProcessSearches(Ctx **connection)` | `0x02083b00` | Traite toutes les recherches de profils en cours. | sûr, bibliothèque |
| `s32 gpiProcessSearch(Ctx **a0, Req *a1)` | `0x02083c5c` | Envoie la requête d'une recherche (recherche, pseudos, compte) et analyse la réponse. | sûr, bibliothèque |
| `s32 gpiProfileSearch(s32 connection, s8 *nick, s8 *uniqueNick, s8 *email, s8 *firstName, s8 *lastName, s32 icquin, s32 skip, s32 blocking, s32 callback, s32 param)` | `0x020858fc` | Vérifie les critères et prépare une recherche de profil. | sûr, bibliothèque |
| `s32 gpiStartSearch(void **connection, s32 data, s32 blocking, s32 callback, s32 param)` | `0x02085ae8` | Compte la recherche, crée l'opération et la démarre. | sûr, bibliothèque |
| `s32 gpiInitSearchData(s32 connection, void **outData, s32 type)` | `0x02085b7c` | Alloue les données d'une recherche (0x144 octets, tampon de 4 Ko). | sûr, bibliothèque |
| `s32 gpiStartProfileSearch(void *ctx, B *b)` | `0x02085c40` | Se connecte à gpsp.gs.nintendowifi.net pour la recherche. | sûr, bibliothèque |
| `void gpiRejectPeerTransfer(s32 connection, s32 peer, void *unused, s32 message)` | `0x02085e4c` | Répond par un refus à une demande de transfert de fichier \xfer\. | probable |
| `s32 gpiSendTransferReply(s32 connection, s32 transferId, s32 peer, s32 result, s32 *message)` | `0x02085ed0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gpiProcessRegisterUniqueNick(s32 connection, u8 *operation, s32 input)` | `0x02085f74` | Traite la réponse d'enregistrement d'un pseudo unique. | probable, bibliothèque |
| `void gpiSetErrorString(s32 *connection, s32 errorString)` | `0x02086078` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gpiSetError(void **connection, s32 errorCode, s32 errorString)` | `0x0208608c` | Mémorise le message et le code d'erreur GP. | sûr, bibliothèque |
| `s32 gpiReadKeyAndValue(void *ctx, s8 *str, s32 *pos, s8 *out1, s8 *out2)` | `0x020860b8` | Lit la paire \clé\valeur suivante d'une réponse. | sûr, bibliothèque |
| `s32 gpiCheckSocketConnect(s32 connection, s32 socket, s32 *state)` | `0x02086288` | Teste si une connexion non bloquante a réussi ou échoué. | sûr, bibliothèque |
| `s32 gpiValueForKey(s32 a, s8 *key, s8 *out, s32 n)` | `0x0208637c` | Extrait la valeur d'une clé dans une chaîne \clé\valeur\. | sûr, bibliothèque |
| `s32 gpiCheckForError(s32 **connection, s32 input, s32 callCallback)` | `0x02086484` | Détecte une réponse \error\, note le code et signale l'erreur. | sûr, bibliothèque |
| `void gsDebugFormat(s32 a, s32 b, s32 c, s32 d, ...)` | `0x0208655c` | Trace de débogage GameSpy : fonction vide dans la version finale. | probable, bibliothèque |
| `void strzcpy(s32 dst, s32 src, s32 size)` | `0x02086568` | strncpy avec terminaison garantie (assertions sur les pointeurs). | sûr, bibliothèque |
| `void ClosePendingCallbacks(void)` | `0x020865d8` | Appelle puis détruit les rappels de statistiques en attente. | sûr, bibliothèque |
| `void CallReqCallback(s32 idx, s32 a1, s32 a2, s32 a3, s32 a4)` | `0x020866bc` | Appelle le rappel d'une requête de statistiques selon son type et la retire. | sûr, bibliothèque |
| `int ProcessInBuffer(int a, int n)` | `0x020867e0` | Découpe et déchiffre les messages reçus du serveur de statistiques. | sûr, bibliothèque |
| `void ProcessStatement(u8 *a, s32 b)` | `0x02086868` | Aiguille une réponse de statistiques (\pauthr\, \getpdr\, \setpdr\). | sûr, bibliothèque |
| `void ProcessSetData(void *a)` | `0x0208696c` | Traite la réponse d'écriture de données persistantes (\setpdr\). | sûr, bibliothèque |
| `void ProcessGetData(void *msg)` | `0x02086a10` | Traite la réponse de lecture de données persistantes (\getpdr\). | sûr, bibliothèque |
| `void ProcessGetPid(s32 msg)` | `0x02086af4` | Traite la réponse donnant l'identifiant de profil (\getpidr\). | sûr, bibliothèque |
| `void ProcessPlayerAuth(s32 msg)` | `0x02086b8c` | Traite la réponse d'authentification d'un joueur (\pauthr\). | sûr, bibliothèque |
| `s32 FindRequest(s32 type, s32 localId, s32 profileId)` | `0x02086c3c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *FindFinal(char *buf, s32 len)` | `0x02086cc8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void PersistCanReceiveOnSocket(void)` | `0x02086d48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 *value_for_key_safe(void)` | `0x02086d54` | Renvoie la valeur d'une clé ou une chaîne vide. | sûr, bibliothèque |
| `char *value_for_key(void *string, void *key)` | `0x02086d74` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void xcode_buf(s8 *buf, s32 n)` | `0x02086e44` | Chiffre ou déchiffre un tampon par XOR avec la clé courante. | sûr, bibliothèque |
| `s32 PersistThink(void)` | `0x02086e8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 IsStatsConnected(void)` | `0x02086fe8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CloseStatsConnection(void)` | `0x02087008` | Ferme la connexion au serveur de statistiques et libère les tampons. | sûr, bibliothèque |
| `s32 gti2CheckResponse(u8 *response1, u8 *response2)` | `0x02087094` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *gti2GetResponse(u8 *out, u8 *in)` | `0x020870d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *gti2GetChallenge(u8 *buffer)` | `0x02087208` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2VerifyChallenge(u8 *buf)` | `0x02087348` | Vérifie la validité d'un défi de 32 octets gt2. | sûr, bibliothèque |
| `void gti2BufferShorten(void *buffer, s32 start, s32 shortenBy)` | `0x020873f4` | Retire des octets d'un tampon gt2. | sûr, bibliothèque |
| `void gti2BufferWriteData(void *buffer, s32 data, s32 length)` | `0x02087490` | Ajoute des données à un tampon gt2. | sûr, bibliothèque |
| `void gti2BufferWriteUShort(B *b, s32 v)` | `0x0208751c` | Ajoute un entier 16 bits gros-boutiste à un tampon gt2. | sûr, bibliothèque |
| `void gti2BufferWriteByte(B *b, u8 c)` | `0x02087590` | Ajoute un octet à un tampon gt2. | sûr, bibliothèque |
| `s32 gti2GetBufferFreeSpace(void *buffer)` | `0x020875e8` | Renvoie la place libre d'un tampon gt2. | sûr, bibliothèque |
| `s32 gti2AllocateBuffer(void *buffer, s32 size)` | `0x020875f8` | Alloue le tampon de données d'un tampon gt2. | sûr, bibliothèque |
| `s32 gti2UnrecognizedMessageCallback(void *socket, s32 ip, s32 port, s32 message, s32 length, s32 *handled)` | `0x02087630` | Appelle le rappel des messages non reconnus du socket gt2. | sûr, bibliothèque |
| `s32 gti2DumpCallback(void *socket, void *connection, s32 ip, s32 port, s32 reset, s32 message, s32 length, s32 send)` | `0x02087728` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ReceiveFilterCallback(O *o, s32 idx, s32 a, s32 b, s32 c)` | `0x02087850` | Appelle le filtre de réception numéro idx d'une connexion. | probable, bibliothèque |
| `s32 gti2SendFilterCallback(O *o, s32 idx, s32 a, s32 b, s32 c)` | `0x02087960` | Appelle le filtre d'envoi numéro idx d'une connexion. | probable, bibliothèque |
| `s32 gti2PingCallback(Obj *connection, s32 latency)` | `0x02087a70` | Appelle le rappel de ping d'une connexion avec la latence. | sûr, bibliothèque |
| `s32 gti2ClosedCallback(u8 *o, s32 a1)` | `0x02087b44` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ReceivedCallback(u8 *o, s32 a1, s32 a2, s32 a3)` | `0x02087c18` | Appelle le rappel de données reçues d'une connexion. | sûr, bibliothèque |
| `s32 gti2ConnectedCallback(Obj *connection, s32 result, s32 message, s32 length)` | `0x02087d14` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ConnectAttemptCallback(void *socket, void *connection, s32 ip, s32 port, s32 latency, s32 message, s32 length)` | `0x02087e14` | Appelle le rappel de demande de connexion entrante du socket. | sûr, bibliothèque |
| `s32 gti2SocketErrorCallback(void *socket)` | `0x02087f40` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2ConnectionCleanup(u8 *self)` | `0x02087fd8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2ConnectionClosed(void *connection, s32 unused, s32 unused2, s32 unused3)` | `0x0208805c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2CloseConnection(void *connection, s32 hard)` | `0x020880c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ConnectionThink(s32 connection, s32 now)` | `0x02088114` | Entretien d'une connexion : délai, maintien, renvois et acquittements. | sûr, bibliothèque |
| `s32 gti2CheckKeepAlive(void *connection, s32 now)` | `0x02088190` | Envoie un maintien de connexion après 30 s de silence. | sûr, bibliothèque |
| `s32 gti2CheckPendingAck(u8 *connection, s32 now)` | `0x020881d0` | Envoie un acquittement en attente depuis plus de 100 ms. | sûr, bibliothèque |
| `s32 gti2SendRetries(O *o, u32 now)` | `0x0208821c` | Renvoie les messages fiables non acquittés depuis 1 s. | sûr, bibliothèque |
| `int gti2CheckTimeout(T *self, u32 now)` | `0x02088294` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ConnectionSendData(void *connection, s32 message, s32 length)` | `0x02088338` | Envoie un paquet à la connexion et note l'heure. | sûr, bibliothèque |
| `void gti2RejectConnection(void *connection, s32 message, s32 length)` | `0x02088380` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2AcceptConnection(Obj *o, Quad *src)` | `0x020883d8` | Accepte une connexion en attente et envoie l'acceptation. | sûr, bibliothèque |
| `s32 gti2StartConnectionAttempt(u8 *connection, s32 message, s32 length, Q *callbacks)` | `0x02088444` | Fonction de bibliothèque. | sûr, bibliothèque |
| `GT2Result gti2NewIncomingConnection(GT2Socket socket, GT2Connection *connection, unsigned int ip, unsigned short port)` | `0x020884f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `GT2Result gti2NewOutgoingConnection(GT2Socket socket, GT2Connection *connection, unsigned int ip, unsigned short port)` | `0x02088520` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gt2GetConnectionData(void *connection)` | `0x02088550` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2SetConnectionData(void *connection, s32 data)` | `0x02088584` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2SetUnrecognizedMessageCallback(void *socket, s32 callback)` | `0x020885c4` | Fixe le rappel des messages non reconnus du socket. | sûr, bibliothèque |
| `s32 gt2GetSocketSOCKET(s32 *socket)` | `0x020885cc` | Renvoie le socket système d'un socket gt2. | sûr, bibliothèque |
| `s32 gt2GetOutgoingBufferFreeSpace(void *connection)` | `0x020885d4` | Place libre dans le tampon d'envoi d'une connexion. | sûr, bibliothèque |
| `u16 gt2GetLocalPort(void *socket)` | `0x020885e4` | Renvoie le port local d'un socket gt2. | sûr, bibliothèque |
| `void gt2CloseAllConnectionsHard(void *socket)` | `0x020885ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2CloseAllConnectionsHardMap(s32 *element)` | `0x0208863c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2CloseConnectionHard(s32 connection)` | `0x0208864c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2Send(u8 *connection, s32 message, s32 length, s32 reliable, ...)` | `0x0208865c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gt2Connect(s32 socket, void **connection, s32 remoteAddress, s32 message, s32 length, s32 timeout, s32 callbacks, s32 blocking)` | `0x020886f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2Reject(void)` | `0x02088874` | Refuse une connexion entrante (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void gt2Accept(void)` | `0x02088880` | Accepte une connexion entrante (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void gt2Listen(void)` | `0x0208888c` | Met un socket gt2 à l'écoute des connexions. | sûr, bibliothèque |
| `void gt2Think(s32 socket)` | `0x02088898` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2CloseSocket(s32 socket)` | `0x020888c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gt2CreateSocket(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)` | `0x020888e0` | Crée un socket gt2 (tailles de tampons et rappel d'erreur). | sûr, bibliothèque |
| `void gti2Send(void *connection, void *message, void *length, s32 reliable)` | `0x020888fc` | Envoie un message applicatif, fiable ou non. | sûr, bibliothèque |
| `s32 gti2ResendMessage(A *a, B *b)` | `0x02088924` | Renvoie un message fiable avec l'acquittement à jour. | sûr, bibliothèque |
| `int gti2SendClosedOnSocket(int a0, int a1, int a2)` | `0x020889a0` | Envoie le paquet « connexion fermée » à une adresse. | sûr, bibliothèque |
| `void gti2SendClosed(void *connection)` | `0x020889ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2SendPong(void *connection, u8 *message, void *length)` | `0x02088a08` | Répond à un ping en renvoyant le paquet (type 0x67). | sûr, bibliothèque |
| `int gti2SendNack(void *o, int a, int b)` | `0x02088a1c` | Demande le renvoi des messages manquants (type 0x65). | sûr, bibliothèque |
| `int gti2SendAck(O *o)` | `0x02088aa8` | Envoie un acquittement (type 0x64) (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 gti2SendAppUnreliable(Obj *connection, u8 *message, s32 length)` | `0x02088b10` | Envoie un message applicatif non fiable. | sûr, bibliothèque |
| `s32 gti2SendKeepAlive(s32 connection)` | `0x02088bdc` | Envoie un message de maintien de connexion (type 7). | sûr, bibliothèque |
| `s32 gti2SendClose(s32 connection)` | `0x02088c38` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2SendReject(s32 connection, s32 message, s32 length)` | `0x02088c94` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2SendAccept(s32 connection)` | `0x02088d08` | Envoie l'acceptation de connexion (type 4). | sûr, bibliothèque |
| `s32 gti2SendClientResponse(s32 connection, s32 response, s32 message, s32 length)` | `0x02088d64` | Envoie la réponse du client au défi (type 3). | sûr, bibliothèque |
| `s32 gti2SendServerChallenge(void *connection, s32 response, s32 challenge)` | `0x02088dec` | Envoie réponse et défi du serveur (type 2). | sûr, bibliothèque |
| `s32 gti2SendClientChallenge(s32 connection, s32 challenge)` | `0x02088e78` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2SendAppReliable(s32 connection, s32 message, s32 length)` | `0x02088ee8` | Envoie un message applicatif fiable (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 gti2EndReliableMessage(void *connection)` | `0x02088f5c` | Envoie le dernier message fiable préparé. | sûr, bibliothèque |
| `s32 gti2BeginReliableMessage(O *connection, s32 type, s32 length, s32 *overflow)` | `0x02088fdc` | Réserve un message fiable dans le tampon d'envoi avec son en-tête. | sûr, bibliothèque |
| `s32 gti2StoreOutgoingReliableMessageInfo(u8 *o, s16 h, s32 v)` | `0x020890b0` | Enregistre un message fiable à envoyer (début, longueur, numéro, heure). | sûr, bibliothèque |
| `s32 gti2ReceiveMessages(Ctx *ctx)` | `0x02089124` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2HandleConnectionReset(u8 *socket, s32 ip, s32 port)` | `0x02089278` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2HandleMessage(Ctx *c, u8 *buf, s32 len, s32 a, s32 b)` | `0x02089378` | Traite un paquet reçu : connexion existante, nouvelle demande ou message inconnu. | sûr, bibliothèque |
| `s32 gti2HandleUnreliableMessage(void *connection, s32 type, s32 message, s32 length)` | `0x02089638` | Aiguille les paquets de contrôle (ack, nack, ping, pong, fermeture). | sûr, bibliothèque |
| `s32 gti2HandleClosed(void *a)` | `0x02089710` | La connexion a été fermée par le pair : signale la fermeture. | sûr, bibliothèque |
| `s32 gti2HandlePong(Obj *connection, u8 *data, s32 length)` | `0x02089754` | Calcule la latence à partir du pong et appelle le rappel de ping. | sûr, bibliothèque |
| `void gti2HandlePing(void)` | `0x02089800` | Répond à un ping par un pong. | sûr, bibliothèque |
| `s32 gti2HandleNack(u8 *connection, void *data, s32 length)` | `0x0208980c` | Renvoie les messages demandés par le pair. | sûr, bibliothèque |
| `s32 gti2HandleAck(s32 connection, s32 data, s32 length)` | `0x020898f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2HandleReliableMessage(u8 *connection, s32 type, s32 message, s32 length)` | `0x02089944` | Traite un message fiable : ordre, doublons et mise en attente. | sûr, bibliothèque |
| `void gti2SetPendingAck(void *connection)` | `0x02089a90` | Fonction de bibliothèque. | sûr, bibliothèque |
| `GT2Bool gti2DeliverHoldMessages(GT2Connection connection)` | `0x02089ab8` | Délivre les messages en attente devenus dans l'ordre. | sûr, bibliothèque |
| `void gti2RemoveHoldMessage(u8 *connection, s32 *message, s32 index)` | `0x02089b3c` | Retire un message en attente et compacte le tampon. | sûr, bibliothèque |
| `s32 gti2BufferIncomingMessage(u8 *connection, s32 type, s32 serialNumber, s32 message, s32 length, s32 *overflow)` | `0x02089bd0` | Met en attente un message arrivé en avance et envoie un nack. | sûr, bibliothèque |
| `void gti2IncomingBufferMessageCompare(void *message1, void *message2)` | `0x02089d80` | Compare deux messages en attente par numéro de série. | sûr, bibliothèque |
| `s32 gti2DeliverReliableMessage(u8 *connection, s32 type, s32 message, s32 length)` | `0x02089d94` | Traite un message fiable selon son type (app, défis, accept, reject, close). | sûr, bibliothèque |
| `s32 gti2HandleClose(void *connection)` | `0x02089eb8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2HandleReject(void *connection, s32 message, s32 length)` | `0x02089efc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2HandleAccept(void *connection)` | `0x02089f68` | La connexion a été acceptée : passe à l'état connecté. | sûr, bibliothèque |
| `int gti2HandleClientResponse(Obj *o, int a1, int a2)` | `0x02089fc0` | Vérifie la réponse du client puis appelle le rappel de demande de connexion. | sûr, bibliothèque |
| `GT2Bool gti2HandleServerChallenge(GT2Connection connection, GT2Byte *message, int len)` | `0x0208a0d4` | Vérifie le serveur et envoie la réponse du client avec le message initial. | sûr, bibliothèque |
| `int gti2HandleClientChallenge(O *o, int a, int b)` | `0x0208a1b0` | Répond au défi d'un client par réponse et défi serveur. | sûr, bibliothèque |
| `s32 gti2HandleAppReliable(O *o, s32 a, s32 b)` | `0x0208a248` | Remet un message fiable au jeu (filtres puis rappel). | sûr, bibliothèque |
| `s32 gti2HandleAppUnreliable(void *connection, s32 message, s32 length)` | `0x0208a2f8` | Remet un message non fiable au jeu si la connexion est établie. | sûr, bibliothèque |
| `s32 gti2HandleESN(void *connection, s32 expectedSerial)` | `0x0208a38c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ConnectionMemoryError(s32 connection)` | `0x0208a49c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2ConnectionCommunicationError(s32 connection)` | `0x0208a4c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ConnectionError(u8 *connection, s32 connectResult, s32 closeReason)` | `0x0208a4dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s16 gti2SNDiff(s32 serial1, s32 serial2)` | `0x0208a570` | Différence signée entre deux numéros de série 16 bits. | sûr, bibliothèque |
| `void gti2UShortToBuffer(u8 *a, s32 i, s32 v)` | `0x0208a580` | Écrit un entier 16 bits gros-boutiste dans un tampon. | sûr, bibliothèque |
| `s32 gti2UShortFromBuffer(u8 *buffer, s32 offset)` | `0x0208a594` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2SocketError(void *socket)` | `0x0208a5b4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2FreeClosedConnections(void *socket)` | `0x0208a5f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2SocketConnectionsThink(void *socket)` | `0x0208a634` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2SocketConnectionsThinkMap(void **element, s32 *param)` | `0x0208a670` | Entretient une connexion et libère celles qui sont fermées. | sûr, bibliothèque |
| `s32 gti2SocketSend(void *obj, s32 a, s32 b, s32 c, s32 d)` | `0x0208a6d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2FreeSocketConnection(O *a, ...)` | `0x0208a880` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2NewSocketConnection(void *socket, s32 *outConnection, s32 ip, s16 port)` | `0x0208a954` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2CreateConnectionObject(void)` | `0x0208ab78` | Alloue un objet connexion gt2 (0xA0 octets). | probable, bibliothèque |
| `void gti2Listen(void *socket, s32 callback)` | `0x0208ab88` | Fixe le rappel de demande de connexion du socket. | sûr, bibliothèque |
| `void gti2CloseSocket(void *socket)` | `0x0208ab90` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2CreateSocket(Sock **outSocket, s32 localAddress, s32 outgoingBufferSize, s32 incomingBufferSize, s32 errorCallback)` | `0x0208abd4` | Crée et lie un socket gt2 avec sa table de connexions. | sûr, bibliothèque |
| `int gti2SocketFindConnection(char *a, int b, short c)` | `0x0208ae00` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void gti2ConnectionFree(s32 *element)` | `0x0208ae38` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gti2ConnectionCompare(K **x, K **y)` | `0x0208ae48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 gti2ConnectionHash(void **element, u32 numBuckets)` | `0x0208ae78` | Hache une connexion par adresse IP et port. | sûr, bibliothèque |
| `void gti2MessageCheck(s32 **message, s32 *length)` | `0x0208aea0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 gt2StringToAddress(s8 *name, u32 *outId, u16 *outNum)` | `0x0208aeec` | Convertit « hôte:port » en adresse IP et port (résolution DNS). | sûr, bibliothèque |
| `char *gt2AddressToString(s32 a, char *s, char *buf)` | `0x0208b074` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void NNProcessData(u8 *p, s32 len, s32 fromAddr)` | `0x0208b13c` | Traite un paquet NAT negotiation selon son type. | sûr, bibliothèque |
| `void ProcessInitPacket(Ov123NatNeg *nn, Ov123NatPacket *pkt, Ov123SockAddr *addr)` | `0x0208b298` | Traite les accusés des paquets d'initialisation NAT (ou renvoie un écho). | sûr, bibliothèque |
| `void ProcessPingPacket(void *negotiator, void *packet, void *fromAddr)` | `0x0208b3a8` | Traite le ping NAT du pair et conclut la négociation. | sûr, bibliothèque |
| `void ProcessConnectPacket(void *negotiator, void *packet, s32 fromAddr)` | `0x0208b490` | Reçoit l'adresse du pair du serveur NAT et commence les pings. | sûr, bibliothèque |
| `void SendConnectAck(A0 *negotiator, A1 *fromAddr)` | `0x0208b560` | Accuse réception du paquet de connexion NAT. | sûr, bibliothèque |
| `void NNThink(void)` | `0x0208b62c` | Entretient toutes les négociations NAT en cours. | sûr, bibliothèque |
| `void NegotiateThink(Sess *s)` | `0x0208b680` | Lit les paquets NAT et gère réémissions et délais d'une négociation. | sûr, bibliothèque |
| `void NNCancel(void)` | `0x0208b878` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 NNBeginNegotiation(s32 sock, s32 cookie, s32 clientIndex, s32 progressCallback, s32 completedCallback, s32 userData)` | `0x0208b8b0` | Démarre une négociation NAT (cookie, index, rappels) avec un nouveau socket. | sûr, bibliothèque |
| `s32 ResolveServers(void)` | `0x0208b97c` | Résout natneg1 et natneg2.gs.nintendowifi.net (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void NatNegResolveServer(s32 *hostname, s32 serverIndex)` | `0x0208ba24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 NatNegNameToIp(s32 name)` | `0x0208ba64` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SendPingPacket(Ob *negotiator)` | `0x0208ba9c` | Envoie un ping NAT au pair. | sûr, bibliothèque |
| `void SendInitPackets(O *o)` | `0x0208bbbc` | Envoie les paquets d'initialisation aux deux serveurs NAT. | sûr, bibliothèque |
| `unsigned short GetLocalPort(void *a)` | `0x0208be08` | Renvoie le port local d'un socket. | sûr, bibliothèque |
| `s32 GetLocalIP(void)` | `0x0208be3c` | Renvoie la première IP locale autre que 127.0.0.1. | sûr, bibliothèque |
| `void NN_SendPacket(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)` | `0x0208beb0` | Envoie un paquet NAT negotiation à une adresse IP et un port. | sûr, bibliothèque |
| `s32 CheckMagic(s32 data)` | `0x0208bf04` | Vérifie la signature de 6 octets d'un paquet NAT. | sûr, bibliothèque |
| `void NNFreeNegotiateList(void)` | `0x0208bf30` | Libère la liste des négociations NAT. | sûr, bibliothèque |
| `void RemoveNegotiator(s32 negotiator)` | `0x0208bf68` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void AddNegotiator(void)` | `0x0208bfd0` | Ajoute une négociation NAT vierge à la liste. | sûr, bibliothèque |
| `void NNNegotiatorFree(void *negotiator)` | `0x0208c068` | Libère une négociation : ferme son socket. | probable, bibliothèque |
| `I *FindNegotiatorForCookie(int key)` | `0x0208c098` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_heartbeat(u8 *o, s32 mode)` | `0x0208c100` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void send_keepalive(O *o)` | `0x0208c314` | Envoie le maintien de présence QR2 au serveur maître. | sûr, bibliothèque |
| `void qr2_parse_queryA(Ov123Qr2 *qrec, s8 *query, s32 len, void *sender)` | `0x0208c36c` | Analyse une requête reçue (défi, état, message client) et répond. | sûr, bibliothèque |
| `u32 qr_got_recent_message(Ring *o, u32 v)` | `0x0208c6d0` | Détecte un message client déjà reçu (historique de 10). | sûr, bibliothèque |
| `void qr_process_client_message(CbObj *obj, u8 *pkt, s32 n)` | `0x0208c740` | Traite un message client : cookie NAT ou message du jeu. | sûr, bibliothèque |
| `void qr_build_old_query_reply(s32 qrec, void *reply)` | `0x0208c86c` | Construit la réponse à une requête au format ancien (\ clé\valeur). | probable, bibliothèque |
| `void qr_build_partial_old_query_reply(Obj *obj, StrBuf *buf, s32 type)` | `0x0208c8d8` | Ajoute les clés serveur, joueurs ou équipes à la réponse ancienne. | sûr, bibliothèque |
| `void qr_process_query(s32 a, s32 b, u8 *p, s32 n)` | `0x0208cab4` | Lit les listes de clés demandées par une requête QR2. | sûr, bibliothèque |
| `void qr_build_query_reply(s32 qrec, s32 reply, s32 serverKeys, s32 serverKeyCount, s32 playerKeys, s32 playerKeyCount, s32 teamKeys, s32 teamKeyCount)` | `0x0208cb78` | Construit la réponse QR2 : serveur, joueurs et équipes. | sûr, bibliothèque |
| `void qr_build_partial_query_reply(Ctx *c, Buf *b, s32 mode, s32 count, u8 *data)` | `0x0208cbd8` | Ajoute à la réponse QR2 les clés d'un type via les rappels. | sûr, bibliothèque |
| `void handle_public_address(u8 *info, void *data)` | `0x0208ce34` | Mémorise l'adresse publique renvoyée et appelle le rappel. | sûr, bibliothèque |
| `void compute_challenge_response(u8 *a, u8 *b, s8 *c, s32 n)` | `0x0208cef0` | Calcule la réponse au défi du serveur maître avec la clé secrète. | sûr, bibliothèque |
| `void qr_add_packet_header(u8 *o, u8 kind, B4 *src)` | `0x0208cf90` | Écrit le type et la clé d'instance en tête de paquet QR2. | sûr, bibliothèque |
| `void gs_encrypt(u8 *key, s32 keylen, u8 *data, s32 len)` | `0x0208cfd0` | Chiffre un tampon (variante RC4) avec la clé secrète. | sûr, bibliothèque |
| `void gs_encode(u8 *src, s32 length, s8 *dst)` | `0x0208d114` | Encode en base64 le résultat chiffré. | sûr, bibliothèque |
| `u8 encode_ct(u32 value)` | `0x0208d1e4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void swap_byte(u8 *byte1, u8 *byte2)` | `0x0208d230` | Échange deux octets (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 qr2_get_sockaddrin(char *host, s32 port0, SA *sa, H **out)` | `0x0208d244` | Remplit une adresse de socket à partir d'un hôte et d'un port. | sûr, bibliothèque |
| `void enum_local_ips(void)` | `0x0208d2f8` | Relève jusqu'à 5 adresses IP locales. | sûr, bibliothèque |
| `void qr2_buffer_addA(Buf *b, s32 s)` | `0x0208d384` | Ajoute une chaîne au tampon de réponse QR2 (2 Ko). | sûr, bibliothèque |
| `void qr2_buffer_add_int(s32 buffer, s32 value)` | `0x0208d3e4` | Ajoute un entier écrit en texte au tampon QR2. | sûr, bibliothèque |
| `void qr2_keybuffer_add(u8 *p, s32 v)` | `0x0208d418` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_shutdown(u8 *qrec)` | `0x0208d444` | Arrête QR2 : envoie l'état de sortie et ferme le socket. | sûr, bibliothèque |
| `void qr2_send_statechanged(void *qrec)` | `0x0208d4cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_check_send_heartbeat(void *qrec)` | `0x0208d528` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_check_queries(u8 *o)` | `0x0208d650` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_think(void *qrec)` | `0x0208d6f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_register_publicaddress_callback(void *qrec, s32 callback)` | `0x0208d72c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_register_clientmessage_callback(void *qrec, s32 callback)` | `0x0208d744` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void qr2_register_natneg_callback(void *qrec, s32 callback)` | `0x0208d75c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `qr2_init_socketA` | `0x0208d774` | Initialise QR2 (jeu, clé secrète, rappels) et résout le serveur maître. | sûr, bibliothèque |
| `void GOADecrypt(s32 a, u8 *b, s32 n)` | `0x0208d940` | Déchiffre un tampon avec le chiffrement GameSpy. | sûr, bibliothèque |
| `u8 GOADecryptByte(void *state, u8 value)` | `0x0208d988` | Déchiffre un octet avec l'état du chiffrement GameSpy. | sûr, bibliothèque |
| `void GOACryptInit(u8 *s, u8 *key, u32 len)` | `0x0208da54` | Initialise le chiffrement GameSpy à partir d'une clé. | sûr, bibliothèque |
| `void GOAHashInit(u8 *state)` | `0x0208db1c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 keyrand(u8 *t0, u32 n, u8 *t1, u32 m, u8 *st, u32 *idx)` | `0x0208db64` | Tire un index pseudo-aléatoire depuis la clé pour mélanger l'état. | sûr, bibliothèque |
| `void SBQueryEngineAddQueryKey(void *engine, s8 keyId)` | `0x0208dc24` | Ajoute une clé à interroger (20 maximum). | sûr, bibliothèque |
| `void SBQueryEngineThink(void *engine)` | `0x0208dc40` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void QueueNextQueries(S *s)` | `0x0208dca0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void TimeoutOldQueries(void *engine)` | `0x0208dcf0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ProcessIncomingReplies(Obj *o, s32 isIcmp)` | `0x0208dd80` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ProcessIncomingICMPReplies(void)` | `0x0208df24` | Traitement des réponses ICMP : renvoie simplement 1. | probable, bibliothèque |
| `void ParseSingleGOAReply(A *a, B *b, s32 c)` | `0x0208df2c` | Traite une réponse de requête au format ancien d'un serveur. | sûr, bibliothèque |
| `void ParseSingleQR2Reply(u8 *engine, u8 *server, s8 *data, s32 dataLen)` | `0x0208dfd4` | Traite la réponse QR2 d'un serveur et appelle le rappel. | sûr, bibliothèque |
| `void SBEngineCleanup(void *engine)` | `0x0208e0d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBEngineHaltUpdates(s32 engine)` | `0x0208e100` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void QEStartQuery(A *a, B *b)` | `0x0208e11c` | Envoie la requête d'informations à un serveur de la liste. | sûr, bibliothèque |
| `void FIFOClear(void *fifo)` | `0x0208e2f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int FIFORemove(L *l, N *n)` | `0x0208e308` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *FIFOGetFirst(void *fifo)` | `0x0208e374` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void FIFOAddRear(void *fifo, void *item)` | `0x0208e3ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBIsNullServer(s32 server)` | `0x0208e3e0` | Indique si un pointeur est le serveur nul. | sûr, bibliothèque |
| `u8 SBServerGetState(void *server)` | `0x0208e3fc` | Renvoie les drapeaux d'état d'un serveur (0x14). | sûr, bibliothèque |
| `void SBServerSetState(void *server, s8 state)` | `0x0208e404` | Fixe les drapeaux d'état d'un serveur. | sûr, bibliothèque |
| `void SBServerSetICMPIP(void *server, s32 icmpIp)` | `0x0208e40c` | Fixe l'adresse ICMP d'un serveur (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void SBServerSetPrivateAddr(void *server, s32 ip, s16 port)` | `0x0208e414` | Fixe l'adresse et le port privés d'un serveur. | sûr, bibliothèque |
| `void SBServerSetFlags(void *server, s8 flags)` | `0x0208e420` | Fixe les drapeaux d'un serveur (0x15). | sûr, bibliothèque |
| `void *SBAllocServer(void *slist, s32 ip, s16 port)` | `0x0208e428` | Alloue une fiche serveur avec sa table de clés. | sûr, bibliothèque |
| `s32 SBServerGetPing(void *server)` | `0x0208e4d8` | Renvoie le ping d'un serveur (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `void KeyValCompareKey(s32 *entry1, s32 *entry2)` | `0x0208e4e0` | Compare deux clés de serveur sans casse. | sûr, bibliothèque |
| `void KeyValHashKey(s32 *elem)` | `0x0208e4f4` | Hache la clé d'une paire clé-valeur. | sûr, bibliothèque |
| `void KeyValFree(void *elem)` | `0x0208e504` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 StringHash(const s8 *s, u32 n)` | `0x0208e528` | Hachage de chaîne insensible à la casse. | sûr, bibliothèque |
| `void SBServerParseQR2FullKeysSingle(s32 server, s8 *data, s32 dataLen)` | `0x0208e588` | Analyse toutes les clés, joueurs et équipes d'une réponse QR2. | sûr, bibliothèque |
| `void SBServerParseKeyVals(s32 server, s32 data)` | `0x0208e76c` | Analyse une suite \clé\valeur et l'ajoute au serveur. | sûr, bibliothèque |
| `s8 *mytok(s8 *str, s32 delimiter)` | `0x0208e7f0` | Découpe une chaîne sur un séparateur (strtok maison). | sûr, bibliothèque |
| `s32 CheckValidKey(s32 a)` | `0x0208e85c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBServerGetNext(void *server)` | `0x0208e8bc` | Renvoie le serveur suivant dans la liste. | sûr, bibliothèque |
| `void SBServerSetNext(void *server, s32 next)` | `0x0208e8c4` | Fixe le serveur suivant dans la liste. | sûr, bibliothèque |
| `u16 SBServerGetPrivateQueryPort(void *server)` | `0x0208e8cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBServerGetPrivateInetAddress(void *server)` | `0x0208e8f0` | Renvoie l'adresse privée d'un serveur (bibliothèque réseau Wi-Fi). | sûr, bibliothèque |
| `s32 SBServerHasPrivateAddress(void *server)` | `0x0208e8f8` | Indique si le serveur a une adresse privée. | sûr, bibliothèque |
| `u16 SBServerGetPublicQueryPortNBO(void *server)` | `0x0208e910` | GameSpy : renvoie le port de requête public du serveur (u16 à +4, ordre réseau). | sûr, bibliothèque |
| `u16 SBServerGetPublicQueryPort(void *server)` | `0x0208e918` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBServerGetPublicInetAddress(s32 *server)` | `0x0208e93c` | GameSpy : renvoie l'adresse IP publique du serveur (premier mot de la structure). | sûr, bibliothèque |
| `s32 SBServerGetIntValueA(void *server, void *key, s32 defaultValue)` | `0x0208e944` | GameSpy : lit une clé entière d'un serveur, clé « ping » à part, sinon valeur par défaut. | sûr, bibliothèque |
| `s32 SBServerGetStringValueA(void *server, s32 key, s32 defaultValue)` | `0x0208e9d8` | GameSpy : cherche une clé texte dans la table du serveur, renvoie la valeur ou le défaut. | sûr, bibliothèque |
| `void SBServerAddIntKeyValue(s32 server, s32 key)` | `0x0208ea40` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBServerAddKeyValue(s32 *o, s32 x, s32 y)` | `0x0208ea78` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBServerFree(void **elem)` | `0x0208eab8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBRefStrHashCleanup(void)` | `0x0208eadc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBRefStrHash(void)` | `0x0208eb2c` | GameSpy : crée au besoin et renvoie la table de hachage des chaînes partagées. | sûr, bibliothèque |
| `void RefStringFree(s32 *elem)` | `0x0208eb90` | GameSpy : libère la chaîne d'une entrée de la table de chaînes partagées. | sûr, bibliothèque |
| `void RefStringCompare(s32 *str1, s32 *str2)` | `0x0208eba0` | GameSpy : compare deux chaînes partagées sans tenir compte de la casse. | sûr, bibliothèque |
| `void RefStringHash(s32 *elem)` | `0x0208ebb4` | GameSpy : calcule le hachage d'une chaîne partagée. | sûr, bibliothèque |
| `s32 ServerBrowserGetMyPublicIPAddr(void *sb)` | `0x0208ebc4` | GameSpy : renvoie notre adresse IP publique vue par le serveur maître (+0x4EC). | sûr, bibliothèque |
| `void ServerBrowserGetServer(s32 sb)` | `0x0208ebcc` | GameSpy : renvoie le serveur d'indice donné de la liste (liste à +0x4C). | sûr, bibliothèque |
| `s32 ServerBrowserState(u8 *a)` | `0x0208ebdc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ServerBrowserClear(s32 sb)` | `0x0208ec18` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ServerBrowserHalt(s32 sb)` | `0x0208ec30` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ServerBrowserThink(s32 sb)` | `0x0208ec4c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ServerBrowserSendNatNegotiateCookieToServerA(s32 sb, s32 ip, s32 port, s32 cookie)` | `0x0208ec64` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ServerBrowserSendMessageToServerA(s32 sb, s32 ip, s32 port, s32 data, s32 len)` | `0x0208ecac` | GameSpy : envoie un message à un serveur désigné par IP texte et port. | sûr, bibliothèque |
| `void ServerBrowserLimitUpdateA(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)` | `0x0208ed04` | GameSpy : lance une mise à jour de la liste limitée à un nombre de serveurs. | sûr, bibliothèque |
| `s32 ServerBrowserBeginUpdate2(u8 *obj, s32 flag, s32 v, u8 *list, s32 n, s32 a, s32 b, s32 c)` | `0x0208ed38` | GameSpy : construit la liste des champs, interroge le maître, attend si mode synchrone. | sûr, bibliothèque |
| `void ServerBrowserFree(s32 sb)` | `0x0208ee68` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBListThink(u32 *slist)` | `0x0208ee8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ProcessLanData(Ctx *ctx)` | `0x0208eed8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBSendNatNegotiateCookieToServer(s32 a, s32 b, s32 c, u32 ip, ...)` | `0x0208f010` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBSendMessageToServer(Conn *o, Addr addr, Port port, s32 a3, s32 n)` | `0x0208f0c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ProcessIncomingData(u8 *slist)` | `0x0208f1f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ProcessAdHocData(O *o)` | `0x0208f2dc` | GameSpy : découpe les paquets du maître et les distribue selon leur type (1 à 6). | sûr, bibliothèque |
| `s32 ProcessPushServer(void *slist, s32 data, s32 len)` | `0x0208f4b8` | GameSpy : ajoute ou met à jour un serveur poussé par le maître, puis rappelle. | sûr, bibliothèque |
| `s32 ProcessDeleteServer(void *slist, u8 *data, s32 len)` | `0x0208f5b0` | GameSpy : retire de la liste le serveur dont l'IP et le port sont reçus. | sûr, bibliothèque |
| `s32 ProcessMaploop(Obj *obj, u8 *p, s32 len)` | `0x0208f640` | GameSpy : lit la rotation de cartes d'un serveur et appelle le rappel associé. | sûr, bibliothèque |
| `s32 ProcessPlayerSearch(Parser *obj, u8 *p, s32 len)` | `0x0208f7d0` | GameSpy : lit les résultats d'une recherche de joueurs et les passe au rappel. | sûr, bibliothèque |
| `s32 ProcessPushKeyList(Obj *obj, u8 *data, s32 size)` | `0x0208f9a0` | GameSpy : remplace la liste des clés (type et nom) reçue du maître. | sûr, bibliothèque |
| `s32 ProcessMainListData(Parser *p)` | `0x0208fa80` | GameSpy : automate qui déchiffre et analyse la liste principale des serveurs. | sûr, bibliothèque |
| `void SBSetLastListErrorPtr(void *slist, s32 errorStr)` | `0x0208fed0` | GameSpy : mémorise le message de dernière erreur de la liste (+0x4AC). | sûr, bibliothèque |
| `s32 IncomingListParseServer(s32 slist, u8 *data, s32 len)` | `0x0208fed8` | GameSpy : vérifie qu'une entrée serveur est complète puis l'analyse et l'ajoute. | sûr, bibliothèque |
| `s32 ParseServer(ParseCtx *ctx, void *obj, u8 *buf, s32 len, s32 useIdx)` | `0x02090008` | GameSpy : remplit un serveur (adresses, ports, clés) depuis les octets reçus. | sûr, bibliothèque |
| `void ParseServerIPPort(u8 *o, u8 *p, int len, u8 *ip, u8 *port)` | `0x020902e0` | GameSpy : extrait IP et port d'une entrée de la liste reçue. | sûr, bibliothèque |
| `s32 AllKeysPresent(A *a, u8 *p, s32 n)` | `0x0209036c` | GameSpy : vérifie que toutes les clés attendues sont entièrement reçues. | sûr, bibliothèque |
| `s32 FullRulesPresent(s8 *p, s32 n)` | `0x0209047c` | GameSpy : vérifie que les règles clé/valeur sont complètes et terminées par zéro. | sûr, bibliothèque |
| `s32 ServerSizeForFlags(s32 flags)` | `0x02090514` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void InitCryptKey(s8 *enc, s8 *challenge, s32 challengeLen)` | `0x02090540` | GameSpy : dérive la clé de chiffrement depuis la clé secrète et le défi reçu. | sûr, bibliothèque |
| `void SBServerListCleanup(void *slist)` | `0x020905ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBServerListDisconnect(void *slist)` | `0x02090624` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void FreeKeyList(u8 *p)` | `0x02090688` | GameSpy : libère la liste des clés et leurs chaînes partagées. | sûr, bibliothèque |
| `void FreePopularValues(P *p)` | `0x020906f8` | GameSpy : libère les valeurs fréquentes mémorisées et remet le compte à zéro. | sûr, bibliothèque |
| `s32 SBServerListConnectAndQuery(void *slist, void *fieldList, void *serverFilter, u32 options, s32 maxServers)` | `0x02090744` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SendWithRetry(void *slist, s32 data, s32 len)` | `0x020909b8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SetupListChallenge(Ov123Pass *p)` | `0x02090a5c` | GameSpy : génère les 8 caractères aléatoires du défi envoyé au maître. | sûr, bibliothèque |
| `void BufferAddData(s32 *buffer, void *data, s32 dataLen, s32 *len)` | `0x02090b74` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void BufferAddInt(W **dst, W v, int *cnt, ...)` | `0x02090ba8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void BufferAddByte(s8 **buffer, s8 value, s32 *len)` | `0x02090c04` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void BufferAddNTS(s32 *buffer, s32 *str, s32 *len)` | `0x02090c28` | GameSpy : ajoute une chaîne terminée par zéro dans le tampon d'envoi. | sûr, bibliothèque |
| `s32 ServerListConnect(u8 *ctx)` | `0x02090c80` | GameSpy : résout « &lt;jeu>.ms&lt;n>.gs.nintendowifi.net » et se connecte en TCP (port 28910). | sûr, bibliothèque |
| `u32 SBServerStringHash(const s8 *s, u32 n)` | `0x02090db4` | GameSpy : hachage insensible à la casse d'un nom, modulo n (choix du serveur). | sûr, bibliothèque |
| `void ErrorDisconnect(void *slist)` | `0x02090e14` | GameSpy : signale « Query Error » par rappel puis déconnecte la liste. | sûr, bibliothèque |
| `s32 NTSLengthSB(s8 *p, s32 n)` | `0x02090ed8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBReleaseStr(s32 slist, s32 str)` | `0x02090f08` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBRefStr(u8 *o, s32 key)` | `0x02090f88` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBServerListClear(void *slist)` | `0x02090ff4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SBFreeDeadList(void *slist)` | `0x0209104c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBServerListNth(void *slist)` | `0x020910a8` | GameSpy : renvoie le n-ième serveur de la liste. | sûr, bibliothèque |
| `void SBServerListRemoveAt(void *slist, s32 index)` | `0x020910c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void AddServerToDeadlist(u8 *o, s32 a)` | `0x02091110` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SBServerListFindServerByIP(u8 *p, s32 a, s32 b)` | `0x02091150` | GameSpy : indice du serveur ayant l'IP et le port donnés, sinon -1. | sûr, bibliothèque |
| `void SBServerListAppendServer(void *slist, s32 server)` | `0x020911cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 DWCi_AC_CompareApNamePrefix(void)` | `0x02091208` | Connexion AP : renvoie 2 si un autre point d'accès a le même nom, sinon 1. | sûr, bibliothèque |
| `void DWCi_AC_FreeConnectWork(void)` | `0x020912a8` | Connexion AP : libère les zones de travail 8 et 0x10. | sûr, bibliothèque |
| `u32 DWCi_AC_GetApTypeFromIndex(u32 index)` | `0x020912ec` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_SetConnectedApInfo(void)` | `0x020912fc` | Connexion AP : note le type du point d'accès connecté (+0x17). | sûr, bibliothèque |
| `s32 DWCi_AC_GetError(void)` | `0x02091320` | Connexion AP : renvoie la cause d'erreur enregistrée (+0xC). | sûr, bibliothèque |
| `void DWCi_AC_SetError(s32 error)` | `0x02091334` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_AC_GetState(void)` | `0x02091360` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_SetState(u8 state)` | `0x02091374` | Connexion AP : change l'état et mémorise l'étape la plus avancée atteinte. | sûr, bibliothèque |
| `s32 DWCi_AC_GetWork(s32 type)` | `0x020913d8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_FreeAll(void)` | `0x02091440` | Connexion AP : libère toutes les zones de travail allouées. | sûr, bibliothèque |
| `void DWCi_AC_Free(s32 flag, s32 ptr, s32 size)` | `0x02091550` | Connexion AP : libère une zone de travail si son drapeau est actif. | sûr, bibliothèque |
| `s32 DWCi_AC_Alloc(s32 flag, void *size)` | `0x02091598` | Connexion AP : alloue une zone de travail une seule fois, selon son drapeau. | sûr, bibliothèque |
| `void DWCi_AC_SetUserProfile(s32 index, s32 profile)` | `0x020915e4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `int DWC_AC_Destroy(void)` | `0x02091618` | Arrête la connexion au point d'accès ; renvoie 1 quand tout est libéré. | sûr, bibliothèque |
| `u8 DWC_AC_GetApType(void)` | `0x02091668` | Renvoie le type de point d'accès connecté, ou 0xFF si non connecté. | sûr, bibliothèque |
| `s32 DWC_AC_GetStatus(void)` | `0x020916ac` | Renvoie la phase de connexion (0 à 5) ou un code d'erreur négatif. | sûr, bibliothèque |
| `s32 DWC_AC_Process(void)` | `0x02091744` | Fait avancer la connexion au point d'accès à chaque image ; négatif en échec. | sûr, bibliothèque |
| `s32 DWC_AC_Create(Cfg *p)` | `0x02091824` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_SortFoundAp(s32 index, u8 *work)` | `0x020919e4` | Connexion AP : remonte un point d'accès trouvé selon la force du signal. | sûr, bibliothèque |
| `void DWCi_AC_UpdateFoundAp(s32 i, u16 *src, s32 val, s32 b)` | `0x02091ae4` | Connexion AP : rafraîchit la fiche d'un point d'accès déjà trouvé. | sûr, bibliothèque |
| `void DWCi_AC_StoreFoundAp(u8 v, u16 *src, s32 f, u8 *base)` | `0x02091b64` | Connexion AP : enregistre un nouveau point d'accès trouvé (descripteur de 0xC0 octets). | sûr, bibliothèque |
| `s32 DWCi_AC_AddFoundAp(s8 apType, void *bssDesc, s32 value, void *work)` | `0x02091bcc` | Connexion AP : ajoute ou actualise un point d'accès (10 au plus) selon son BSSID. | sûr, bibliothèque |
| `s32 DWCi_AC_FindKnownSsid(void *bssDesc, void *work)` | `0x02091cac` | Connexion AP : cherche le SSID parmi les points d'accès déjà vus. | sûr, bibliothèque |
| `s32 DWCi_AC_FindSsidEntry(u8 *bssDesc, s32 count, u8 *ssidList)` | `0x02091d44` | Connexion AP : cherche le SSID dans la liste des SSID recherchés, renvoie son numéro. | sûr, bibliothèque |
| `s32 DWCi_AC_MatchSpecialSsid(void *bssDesc)` | `0x02091dd4` | Connexion AP : reconnaît le connecteur USB (6) ou une borne en magasin (7). | sûr, bibliothèque |
| `void DWCi_AC_FoundApCallback(u8 *bssDesc)` | `0x02091e88` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_WcmCallback(s32 *m)` | `0x02092010` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_MakeWepConfig(u8 *p, u32 k, u8 *out)` | `0x0209209c` | Connexion AP : prépare la clé WEP selon le type de profil. | sûr, bibliothèque |
| `s32 DWCi_AC_GetAuthOption(void *config)` | `0x02092194` | Connexion AP : option WCM d'authentification (clé partagée ou ouverte). | sûr, bibliothèque |
| `s32 DWCi_AC_GetPowerOption(void *config)` | `0x020921b0` | Connexion AP : option WCM d'économie d'énergie. | sûr, bibliothèque |
| `u8 DWCi_AC_SelectSsidIndex(ApConnectWork *w)` | `0x020921cc` | Connexion AP : choisit le numéro de profil correspondant au SSID sélectionné. | sûr, bibliothèque |
| `s32 DWCi_AC_Connect(P *p)` | `0x02092374` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_PrepareConnect(u8 *p)` | `0x020924b0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_ProcessConnect(void)` | `0x020925cc` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_CleanupSocket(void)` | `0x02092610` | Connexion AP : ferme la couche sockets (SOC), renvoie 1 quand c'est fini. | sûr, bibliothèque |
| `s32 DWCi_AC_CleanupWcm(void)` | `0x0209265c` | Connexion AP : ramène la couche WCM à l'arrêt, étape par étape. | sûr, bibliothèque |
| `s32 DWCi_AC_CleanupStep(u8 *p)` | `0x020926fc` | Connexion AP : une étape de nettoyage (test, sockets puis sans-fil). | sûr, bibliothèque |
| `s32 DWCi_AC_GetConnectErrorCode(void *work)` | `0x02092780` | Connexion AP : code d'erreur affiché (50000 à 53200) selon l'étape atteinte. | sûr, bibliothèque |
| `s32 DWCi_AC_GetApNotFoundErrorCode(void *work)` | `0x020928b0` | Connexion AP : code d'erreur -50099 ou -51099 si aucun point d'accès. | sûr, bibliothèque |
| `s32 DWCi_AC_GetTerminatedErrorCode(void)` | `0x020928cc` | Connexion AP : renvoie toujours -6. | sûr, bibliothèque |
| `s32 DWCi_AC_GetSystemErrorCode(u32 error)` | `0x020928d4` | Connexion AP : convertit une erreur système 0 à 3 en code -7 à -10. | sûr, bibliothèque |
| `void DWCi_AC_GetErrorCode(void)` | `0x02092918` | Connexion AP : calcule le code d'erreur final selon la cause enregistrée. | sûr, bibliothèque |
| `s32 DWCi_AC_ProcessError(void)` | `0x0209296c` | Connexion AP : nettoie après erreur ; état 0x12 quand terminé, sinon 0x11. | sûr, bibliothèque |
| `u8 DWCi_AC_GetFirstApToRecheck(void *work)` | `0x02092998` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_AC_CountApsToRecheck(u8 *base)` | `0x020929dc` | Connexion AP : compte les points d'accès à revérifier et marque les autres. | sûr, bibliothèque |
| `u8 DWCi_AC_AddUserSsids(void *work)` | `0x02092a74` | Connexion AP : ajoute à la recherche les SSID des 3 profils enregistrés. | sûr, bibliothèque |
| `u8 DWCi_AC_MakeProbeSsidList(u8 *p)` | `0x02092b8c` | Connexion AP : liste des SSID sondés (connecteur USB, Wayport, NINTENDOWFC). | sûr, bibliothèque |
| `u8 DWCi_AC_MakeScanSsidList(u8 *o)` | `0x02092c84` | Connexion AP : liste de balayage, profils enregistrés plus borne FREESPOT. | sûr, bibliothèque |
| `s32 DWCi_AC_MatchFreeSpotSsid(s32 bssDesc)` | `0x02092cf0` | Connexion AP : renvoie 8 si le SSID est celui d'une borne FREESPOT. | sûr, bibliothèque |
| `u8 DWCi_AC_MakeSsidList(s32 mode)` | `0x02092d40` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_AC_ProcessEndSearch(void)` | `0x02092ddc` | Connexion AP : attend la fin de la recherche avant de passer à la connexion. | sûr, bibliothèque |
| `void DWCi_AC_SearchAsync(s32 ssid, s32 bssid, s32 channel, s32 option)` | `0x02092ec0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_StartProbeOrRetry(void *work)` | `0x02092eec` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s8 DWCi_AC_SelectAp(void *work, s8 state)` | `0x02092f4c` | Connexion AP : choisit le meilleur point d'accès restant ou signale l'erreur. | sûr, bibliothèque |
| `s32 DWCi_AC_NextSearchState(S *work, s32 curState)` | `0x0209302c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_ProbeHiddenChannels(u8 *work)` | `0x020930fc` | Connexion AP : sonde les canaux des réseaux masqués (150 ms chacun). | sûr, bibliothèque |
| `s32 DWCi_AC_RecheckAps(u8 *o)` | `0x0209321c` | Connexion AP : revérifie un à un les points d'accès trouvés. | sûr, bibliothèque |
| `s32 DWCi_AC_RetrySearch(u8 *work)` | `0x0209335c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `int DWCi_AC_ScanChannels(T *self)` | `0x020933a4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_StartScan(Z *z)` | `0x02093448` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_StartSearchState(s32 a0)` | `0x02093498` | Connexion AP : lance la recherche correspondant à l'état 3, 4 ou 5. | sûr, bibliothèque |
| `s8 DWCi_AC_GetHiddenSsidChannel(s32 index)` | `0x02093594` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_AddHiddenSsidChannel(u32 n)` | `0x02093600` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_ProcessSearch(void)` | `0x02093634` | Connexion AP : automate de recherche des points d'accès. | sûr, bibliothèque |
| `s32 DWCi_AC_Startup(void)` | `0x02093708` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_SetDnsServers(ApConnectWork *ctx)` | `0x02093790` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_PrefixToNetmask(s32 prefix)` | `0x02093818` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `unsigned DWCi_AC_BytesToIpAddr(unsigned char *p)` | `0x0209386c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_MakeSocketConfig(void *unused, void *work, void *config)` | `0x020938c0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_CleanupFailedAp(void)` | `0x02093980` | Connexion AP : ferme les sockets après un point d'accès raté. | sûr, bibliothèque |
| `s32 DWCi_AC_FinishConnect(void *work)` | `0x020939cc` | Connexion AP : mémorise le point d'accès et passe à l'état connecté (0x10). | sûr, bibliothèque |
| `s32 DWCi_AC_WaitNetCheck(void *work)` | `0x020939e8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_StartNetCheck(void)` | `0x02093a54` | Connexion AP : démarre le test de connexion Internet. | sûr, bibliothèque |
| `int DWCi_AC_WaitHostId(A *a)` | `0x02093a8c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_StartSocket(s32 unused)` | `0x02093b1c` | Connexion AP : configure et démarre la couche sockets (SOC_Startup). | sûr, bibliothèque |
| `s32 DWCi_AC_ProcessConnected(void)` | `0x02093b80` | Connexion AP : après association, sockets, adresse IP et test Internet. | sûr, bibliothèque |
| `s32 DWCi_AC_Base64Decode(const u8 *src, u8 *dst, s32 len, u32 size)` | `0x02093c84` | Décode une chaîne base64 (SSID de borne), renvoie la longueur ou -1. | sûr, bibliothèque |
| `s32 DWCi_AC_Base64CharValue(u32 c)` | `0x02093df8` | Renvoie la valeur 0-63 d'un caractère base64, -1 si invalide. | sûr, bibliothèque |
| `void DWCi_AC_DecodeUsbApWepKey(u8 *in, u8 *out)` | `0x02093e68` | Calcule la clé WEP (13 octets) du connecteur USB Nintendo depuis son SSID. | sûr, bibliothèque |
| `void DWCi_AC_MakeShopWepKey(int ssid, int wepKey)` | `0x02094030` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_DecodeShopSsid(s32 unused, u8 *buf)` | `0x0209407c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_GetUsbApWepKey(s32 work)` | `0x0209417c` | Clé WEP du connecteur USB : décode le SSID à partir de l'octet 12. | sûr, bibliothèque |
| `s32 DWCi_AC_IsUsbApSsid(s32 ssid)` | `0x0209418c` | Teste si le SSID commence par « NWCUSBAP » (connecteur USB Nintendo). | sûr, bibliothèque |
| `void DWCi_AC_GetShopSpotInfo(s32 ssid, s32 info)` | `0x020941b8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AC_GetShopWepKey(s32 ssid, s32 wepKey)` | `0x02094204` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AC_IsShopSsid(s32 ssid)` | `0x0209422c` | Décode le SSID et teste le préfixe « NDWCSHAP » d'une borne en magasin. | sûr, bibliothèque |
| `s32 DWC_Init(s32 work)` | `0x02094264` | Initialise la sauvegarde Wi-Fi de la console et crée l'identifiant si besoin (0 à 3). | sûr, bibliothèque |
| `void DWC_ReportUserData(s32 userData)` | `0x020942c8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWC_ReportFriendData(u8 *userData, s32 friendData)` | `0x020942e8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWC_LoginIdToUserName(void *loginId, s32 gameCode, s32 userName)` | `0x02094378` | Construit le nom d'utilisateur GameSpy depuis un identifiant et le code du jeu. | sûr, bibliothèque |
| `void DWC_SetGsProfileId(s32 friendData, s32 profileId)` | `0x02094390` | Écrit un profil GameSpy dans une fiche ami de 12 octets (type 3). | sûr, bibliothèque |
| `s32 DWC_GetGsProfileId(u8 *userData, s32 friendData)` | `0x020943cc` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_Acc_ClearDirty(void *userData)` | `0x02094450` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWC_ClearDirtyFlag(void)` | `0x02094494` | Efface le drapeau « à sauvegarder » des données Wi-Fi du joueur. | sûr, bibliothèque |
| `s32 DWCi_Acc_IsDirty(void *userData)` | `0x020944a0` | Renvoie 1 si les données Wi-Fi du joueur ont changé (+0x20 bit 0). | sûr, bibliothèque |
| `void DWC_CheckDirtyFlag(void)` | `0x020944b8` | Indique s'il faut sauvegarder les données Wi-Fi du joueur. | sûr, bibliothèque |
| `void DWCi_Acc_SetLoginIdToUserData(O *o, T *src, int v)` | `0x020944c4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_CheckValidConsole(u8 *o)` | `0x0209451c` | Vérifie que les données Wi-Fi appartiennent bien à cette console. | sûr, bibliothèque |
| `s32 DWC_CheckHasProfile(void *userData)` | `0x02094584` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_CheckUserData(void *userData)` | `0x020945b4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWC_CreateUserData(void)` | `0x020945f8` | Crée les données Wi-Fi vierges du joueur (0x40 octets). | sûr, bibliothèque |
| `void DWCi_Acc_IsValidFriendData(void)` | `0x02094604` | Version interne : teste si une fiche ami est valide. | sûr, bibliothèque |
| `s32 DWC_IsValidFriendData(void)` | `0x02094610` | Renvoie 1 si la fiche ami n'est pas vide. | sûr, bibliothèque |
| `void DWCi_Acc_IsAuthentic(s32 friendData)` | `0x02094630` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Acc_IsValidLoginId(void)` | `0x02094640` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `int DWCi_Acc_CheckConsoleUserId(void *p)` | `0x02094660` | Vérifie que l'identifiant de connexion correspond à cette console. | sûr, bibliothèque |
| `void DWCi_Acc_CreateTempLoginId(void *obj)` | `0x020946d0` | Crée un identifiant temporaire avec un numéro de joueur aléatoire. | sûr, bibliothèque |
| `void DWCi_Acc_CreateUserData(u8 *userData, s32 gameCode)` | `0x02094794` | Initialise la structure joueur (taille 0x40, code jeu, CRC32 à +0x3C). | sûr, bibliothèque |
| `void DWCi_Acc_LoginIdToUserName(s32 a, u32 b, s32 c)` | `0x0209481c` | Formate « identifiant + code du jeu + numéro joueur » en nom d'utilisateur. | sûr, bibliothèque |
| `void DWCi_Acc_U64ToString32(u64 v, s32 len, s8 *out)` | `0x020948ac` | Écrit un entier 64 bits en base 32 sur le nombre de bits donné. | sûr, bibliothèque |
| `void DWC_FriendKeyToString(s32 str, s32 friendKeyLo, s32 friendKeyHi)` | `0x02094928` | Convertit un code ami en texte de 12 chiffres. | sûr, bibliothèque |
| `s32 DWC_Acc_FriendKeyToGsProfileId(s32 a)` | `0x02094950` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `int DWC_Acc_CheckFriendKey(unsigned long long x, unsigned c)` | `0x02094970` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_SetBuddyFriendData(void *a)` | `0x020949e0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_Acc_SetFlag_DataType(s32 friendData, s32 dataType)` | `0x02094a0c` | Change le type de donnée (2 bits bas des drapeaux) d'une fiche. | sûr, bibliothèque |
| `void DWCi_Acc_SetFlags(s32 friendData, s32 flags)` | `0x02094a38` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWC_GetFriendDataType(void)` | `0x02094a50` | Renvoie le type d'une fiche ami (0 vide, 1 login, 2 code ami, 3 profil). | sûr, bibliothèque |
| `s32 DWC_IsBuddyFriendData(s32 friendData)` | `0x02094a5c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Acc_GetFlag_DataType(void)` | `0x02094a94` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Acc_GetFlags(u32 *friendData)` | `0x02094aac` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_Acc_SetGsProfileId(void *friendData, s32 profileId)` | `0x02094ac0` | Écrit le numéro de profil GameSpy à +4 d'une fiche. | sûr, bibliothèque |
| `void DWCi_Acc_SetPlayerId(void *loginId, s32 playerId)` | `0x02094ac8` | Écrit le numéro de joueur à +8 d'un identifiant. | sûr, bibliothèque |
| `void DWCi_Acc_SetUserId(D *d, s32 a, s32 b)` | `0x02094ad0` | Écrit l'identifiant utilisateur 43 bits dans une fiche. | sûr, bibliothèque |
| `s32 DWCi_Acc_GetGsProfileId(void *friendData)` | `0x02094b04` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u64 DWCi_Acc_GetFriendKey(const DWCAccFriendKey *data)` | `0x02094b0c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Acc_GetPlayerId(void *friendData)` | `0x02094b20` | Renvoie le numéro de joueur (+8). | sûr, bibliothèque |
| `u64 DWCi_Acc_GetUserId(const DWCAccLoginId *userdata)` | `0x02094b28` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Acc_SetMaskBits(s32 *word, s32 value, s32 shift, s32 mask)` | `0x02094b48` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_Auth_SetState(s32 state2)` | `0x02094b74` | Authentification NAS : fixe l'état sous verrou mutex (+0x1004). | sûr, bibliothèque |
| `s32 DWCi_Auth_AddPostFields(s32 http, s32 *gsbrcd, s32 *ingamesn)` | `0x02094bbc` | Authentification NAS : ajoute les champs action, gsbrcd, ingamesn à la requête. | sûr, bibliothèque |
| `s32 DWCi_Auth_ReadResponse(void)` | `0x02094d64` | Authentification NAS : lit returncd, token, locator, challenge, datetime. | sûr, bibliothèque |
| `s32 DWCi_Auth_HandleResponse(void)` | `0x0209506c` | Authentification NAS : traite le code de retour (renouvellement ou blocage d'identifiant). | sûr, bibliothèque |
| `void DWCi_Auth_Thread(void)` | `0x02095274` | Fil d'authentification NAS : envoie la requête, réessaie après 5 secondes. | sûr, bibliothèque |
| `s32 DWCi_Auth_SendRequest(s32 isRetry)` | `0x02095548` | Authentification NAS : prépare et lance la requête HTTPS vers nas.nintendowifi.net/ac. | sûr, bibliothèque |
| `void DWCi_Auth_GetResult(s32 *result)` | `0x02095654` | Copie le résultat d'authentification (0x1C4 octets) et normalise le code d'erreur. | sûr, bibliothèque |
| `s32 DWCi_Auth_GetState(void)` | `0x020956e8` | Renvoie l'état de l'authentification (0x16 si non démarrée). | sûr, bibliothèque |
| `void DWCi_Auth_Join(void)` | `0x02095738` | Attend la fin du fil d'authentification. | sûr, bibliothèque |
| `void DWCi_Auth_Destroy(void)` | `0x02095778` | Libère la zone de travail d'authentification. | sûr, bibliothèque |
| `void DWCi_Auth_Abort(void)` | `0x020957d0` | Demande l'arrêt de l'authentification et attend le fil. | sûr, bibliothèque |
| `void DWCi_Auth_StartThread(void)` | `0x02095874` | Crée et réveille le fil d'authentification (pile 0x1000, priorité 0x10). | sûr, bibliothèque |
| `s32 DWCi_Auth_Start(u8 *cfg, s32 v)` | `0x02095928` | Alloue la zone d'authentification (0x13F4 octets) et lance la procédure. | sûr, bibliothèque |
| `void DWCi_Auth_SetServerUrl(s32 url)` | `0x02095a78` | Change l'adresse du serveur d'authentification NAS (utile pour un serveur privé). | sûr, bibliothèque |
| `s32 DWCi_Auth_AddCommonPostFields(s32 http, s32 *fields, s32 isLogin)` | `0x02095a88` | Ajoute les champs NAS communs : sdkver, userid, gamecd, macadr, devname, User-Agent. | sûr, bibliothèque |
| `s32 DWCi_Auth_FormatFields(u8 *out, Info *info)` | `0x02095dd4` | Met en texte les infos console (identifiant, MAC, date, pseudo) pour le NAS. | sûr, bibliothèque |
| `void DWCi_Auth_FormatFieldsFromBM(s32 fields)` | `0x02096094` | Lit les infos Wi-Fi de la sauvegarde puis les met en texte. | sûr, bibliothèque |
| `void DWCi_Http_FreeEntries(u8 *base, E *arr, s32 n)` | `0x020960bc` | HTTP NAS : libère les paires étiquette/valeur de la réponse. | sûr, bibliothèque |
| `s32 DWCi_Http_GetStringEntry(void *http, void *label, s32 buffer, s32 bufferSize)` | `0x02096150` | HTTP NAS : copie la valeur texte d'un champ si elle tient dans le tampon. | sûr, bibliothèque |
| `s32 DWCi_Http_GetBase64Entry(s32 http, s32 label, u8 *buffer, u32 bufferSize)` | `0x02096190` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Http_GetEntry(T *t, char *key)` | `0x020961e4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Http_ParseResponse(s32 base, s32 flag)` | `0x02096238` | HTTP NAS : découpe code, en-têtes et champs POST de la réponse. | sûr, bibliothèque |
| `s32 DWCi_Http_AddEntry(Heap *h, List *l, u8 *s1, u8 *s2)` | `0x020964e8` | HTTP NAS : alloue et ajoute une paire étiquette/valeur à la réponse. | sûr, bibliothèque |
| `s32 DWCi_Http_ParseUrl(S *s, char *url)` | `0x02096644` | HTTP NAS : extrait hôte, chemin et port d'une URL http ou https. | sûr, bibliothèque |
| `s32 DWCi_Http_GrowBuffer(void *http, void *buf, s32 extraSize)` | `0x020967ac` | HTTP NAS : agrandit un tampon de requête ou de réponse. | sûr, bibliothèque |
| `void DWCi_Http_FreeBuffer(void *http, s32 *buf)` | `0x0209686c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Http_AllocBuffer(u8 *http, u32 *buf, u32 size)` | `0x020968ac` | HTTP NAS : alloue un tampon et initialise ses pointeurs. | sûr, bibliothèque |
| `s32 DWCi_Http_SslCheckCallback(s32 verifyResult)` | `0x0209691c` | Vérification du certificat SSL : ignore le drapeau 0x8000. | sûr, bibliothèque |
| `int DWCi_Http_AddString(char *self, char *str)` | `0x02096928` | HTTP NAS : ajoute une chaîne brute à la requête. | sûr, bibliothèque |
| `s32 DWCi_Http_AddPostItem(Ctx *ctx, s8 *str, s32 a, s32 b)` | `0x020969c4` | HTTP NAS : ajoute un champ POST « nom=valeur » encodé en base64. | sûr, bibliothèque |
| `s32 DWCi_Http_AddHeaderItem(u8 *http, char *label, char *value)` | `0x02096af4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Http_AddRequestLine(Big *http)` | `0x02096be4` | HTTP NAS : écrit la première ligne et l'hôte de la requête GET ou POST. | sûr, bibliothèque |
| `void DWCi_Http_Destroy(u8 *http)` | `0x02096ca8` | HTTP NAS : libère les tampons et remet la structure (0x1C14 octets) à zéro. | sûr, bibliothèque |
| `void DWCi_Http_Thread(C *c)` | `0x02096d74` | HTTP NAS : fil qui résout, connecte (SSL possible), envoie et reçoit. | sûr, bibliothèque |
| `s32 DWCi_Http_CheckContentLength(T *http)` | `0x020970ac` | HTTP NAS : lit Content-Length après les en-têtes. | sûr, bibliothèque |
| `void DWCi_Http_Resolve(void *host)` | `0x020971ac` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_Http_RegisterSocket(u8 *o)` | `0x020971c0` | HTTP NAS : prépare et enregistre le socket CPS. | sûr, bibliothèque |
| `s32 DWCi_Http_CheckAbort(void *http)` | `0x0209721c` | HTTP NAS : ajoute de l'aléa SSL et renvoie 0 si l'arrêt est demandé. | sûr, bibliothèque |
| `void DWCi_Http_Abort(void *http)` | `0x020972a4` | HTTP NAS : demande l'arrêt du fil et l'attend. | sûr, bibliothèque |
| `void DWCi_Http_StartThread(void *http, s32 priority)` | `0x02097308` | HTTP NAS : lance le fil de transfert avec la priorité donnée. | sûr, bibliothèque |
| `s32 DWCi_Http_FinishHeader(void *http)` | `0x020973d4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Http_Create(C *a, S28 *b)` | `0x0209746c` | HTTP NAS : initialise la connexion, les tampons et l'URL. | sûr, bibliothèque |
| `void DWCi_NetCheck_SetState(s32 state2)` | `0x02097594` | Test de connexion : fixe l'état sous verrou mutex. | sûr, bibliothèque |
| `void DWCi_NetCheck_Thread(void)` | `0x020975dc` | Fil de test Internet (conntest.nintendowifi.net), gère la redirection des bornes. | sûr, bibliothèque |
| `void DWCi_NetCheck_StartThread(void)` | `0x0209858c` | Crée et réveille le fil de test de connexion. | sûr, bibliothèque |
| `s32 DWCi_NetCheck_GetError(void)` | `0x02098618` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_NetCheck_GetState(void)` | `0x02098630` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_NetCheck_Abort(void)` | `0x02098674` | Interrompt le test de connexion et note l'erreur -7. | sûr, bibliothèque |
| `void DWCi_NetCheck_Destroy(void)` | `0x020986f4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_NetCheck_Start(A *a)` | `0x020987f4` | Alloue la zone de test et la connexion HTTP, puis lance le fil. | sûr, bibliothèque |
| `s32 DWCi_ParseServerDate(char *str)` | `0x02098908` | Lit la date du serveur et mémorise l'écart avec l'horloge de la console. | sûr, bibliothèque |
| `s32 DWCi_Svl_ReadResponse(void)` | `0x02098b4c` | Localisation de service : lit svchost, servicetoken et statusdata. | sûr, bibliothèque |
| `s32 DWCi_Svl_Process(void)` | `0x02098d84` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Svl_GetTokenAsync(u8 *a, void *b)` | `0x02098e78` | Envoie la demande SVCLOC au serveur NAS pour obtenir un jeton de service. | sûr, bibliothèque |
| `void DWCi_Svl_Cleanup(void)` | `0x020990e0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Svl_Init(void *(*allocFunc)(s32 *, s32), s32 freeFunc)` | `0x02099138` | Alloue la zone de travail de la localisation de service. | sûr, bibliothèque |
| `s32 DWCi_Base64Decode(s8 *src, u32 len, u8 *dst, u32 dstLen)` | `0x020991e0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_Base64Encode(u8 *src, u32 len, s8 *dst, u32 cap)` | `0x02099370` | Encode des octets en base64 Nintendo ; taille seule si sortie nulle. | sûr, bibliothèque |
| `void DWCi_SetError(s32 error, s32 errorCode)` | `0x02099524` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_IsError(void)` | `0x02099548` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWC_ClearError(void)` | `0x02099564` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u32 DWC_GetLastErrorEx(s32 *errorCode, s32 *errorType)` | `0x0209958c` | Renvoie la dernière erreur Wi-Fi, son code et son type (0 à 7). | sûr, bibliothèque |
| `s32 DWC_GetLastError(s32 *errorCode)` | `0x0209967c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_GsFree(s32 ptr)` | `0x020996a0` | Libération mémoire utilisée par les bibliothèques GameSpy. | sûr, bibliothèque |
| `void DWCi_GsRealloc(s32 ptr, s32 size)` | `0x020996b8` | Réallocation mémoire pour les bibliothèques GameSpy. | sûr, bibliothèque |
| `void DWCi_GsMalloc(s32 size)` | `0x020996d4` | Allocation mémoire pour les bibliothèques GameSpy. | sûr, bibliothèque |
| `s32 DWC_ReallocEx(s32 name, s32 ptr, s32 oldSize, s32 newSize, s32 align)` | `0x020996e8` | Réalloue un bloc Wi-Fi avec alignement : nouveau bloc, copie, libération. | sûr, bibliothèque |
| `void DWC_Realloc(s32 a0, s32 a1, s32 a2, s32 a3)` | `0x0209975c` | Réalloue un bloc Wi-Fi avec alignement 32. | sûr, bibliothèque |
| `void DWC_Free(void *name, s32 ptr, s32 size)` | `0x02099778` | Libère un bloc par la fonction fournie par le jeu. | sûr, bibliothèque |
| `void DWC_AllocEx(s32 a0, s32 a1, s32 a2)` | `0x020997a4` | Alloue avec un alignement choisi, via la fonction du jeu. | sûr, bibliothèque |
| `void DWC_Alloc(s32 name, s32 size)` | `0x020997c4` | Alloue avec alignement 32, via la fonction du jeu. | sûr, bibliothèque |
| `void DWC_SetMemFunc(s32 allocFunc, s32 freeFunc)` | `0x020997e8` | Enregistre les fonctions d'allocation et de libération du jeu pour le Wi-Fi. | sûr, bibliothèque |
| `s32 DWC_UpdateConnection(void)` | `0x02099804` | Fait avancer la connexion Internet ; renvoie 1 et signale si coupée. | sûr, bibliothèque |
| `void DWC_GetLinkLevel(void)` | `0x0209985c` | Renvoie la force du signal Wi-Fi. | sûr, bibliothèque |
| `s32 DWCi_CheckDisconnected(void)` | `0x02099868` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_CleanupInetAsync(void)` | `0x02099894` | Ferme la connexion Internet sans bloquer ; 1 quand fini. | sûr, bibliothèque |
| `void DWC_CleanupInet(void)` | `0x02099910` | Ferme la connexion Internet en attendant la fin. | sûr, bibliothèque |
| `s32 DWC_GetInetStatus(void)` | `0x02099970` | Renvoie l'état de la connexion Internet (4 = connecté) et signale les erreurs. | sûr, bibliothèque |
| `void DWC_ProcessInet(void)` | `0x02099a3c` | Traitement par image de la connexion au point d'accès. | sûr, bibliothèque |
| `s32 DWC_CheckInet(void)` | `0x02099ad0` | Vérifie que la connexion déjà établie est toujours utilisable. | sûr, bibliothèque |
| `void DWC_ConnectInetAsync(void)` | `0x02099b20` | Démarre la connexion Internet (crée le module de connexion). | sûr, bibliothèque |
| `void DWC_SetAuthServer(s32 server)` | `0x02099bd0` | Choisit le serveur d'authentification : 0 test, 1 développement, 2 production. | sûr, bibliothèque |
| `void DWC_InitInet(s32 control)` | `0x02099c34` | Initialise la connexion Internet avec les réglages par défaut. | sûr, bibliothèque |
| `void DWC_InitInetEx(u8 *p, s32 b, s32 c, s32 d)` | `0x02099c4c` | Initialise la connexion Internet (canal DMA, alimentation, priorité SSL). | sûr, bibliothèque |
| `s32 DWC_SVLProcess(void)` | `0x02099cac` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_SVLGetTokenAsync(s32 *svcName, s32 result)` | `0x02099cd0` | Demande un jeton de service pour le nom donné. | sûr, bibliothèque |
| `s32 DWC_GetIngamesnCheckResult(void)` | `0x02099d54` | Renvoie le résultat du contrôle du pseudo par le serveur. | sûr, bibliothèque |
| `s32 DWCi_WStrLen(u16 *str)` | `0x02099d64` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u32 DWCi_GetMathRand32(u32 max)` | `0x02099d90` | Nombre aléatoire entre 0 et max-1, graine tirée de la MAC. | sûr, bibliothèque |
| `int DWC_GetCommonValueString(char *s, char *out, int in, int ch)` | `0x02099ebc` | Extrait la valeur d'une clé dans une chaîne clé/valeur séparée. | sûr, bibliothèque |
| `void DWC_AddCommonKeyValueString(s32 key, s32 value, s32 str, s32 delimiter)` | `0x02099fd4` | Ajoute une paire clé/valeur à la fin d'une chaîne. | sûr, bibliothèque |
| `void DWC_SetCommonKeyValueString(s32 a0, s32 a1, s32 a2, s32 a3)` | `0x0209a01c` | Écrit une paire clé/valeur avec séparateur. | sûr, bibliothèque |
| `void DWCi_GT2SocketErrorCallback(void)` | `0x0209a058` | Erreur fatale du socket de jeu : signale et oublie le socket. | sûr, bibliothèque |
| `void DWCi_GT2PingCallback(void)` | `0x0209a0a0` | Retransmet la latence mesurée d'une connexion au module de transport. | sûr, bibliothèque |
| `void DWCi_GT2ClosedCallback(s32 connection, u32 reason)` | `0x0209a0ac` | Connexion à un joueur fermée : retire l'AID, prévient le jeu. | sûr, bibliothèque |
| `void DWCi_GT2ReceivedCallback(void)` | `0x0209a428` | Transmet les données reçues d'un joueur au module de transport. | sûr, bibliothèque |
| `void DWCi_GPRecvBuddyMessageCallback(u8 *connection, u8 *message, s32 param)` | `0x0209a434` | Message d'ami reçu : filtre « GPCM » version 3 puis traite l'appariement. | sûr, bibliothèque |
| `void DWCi_GPErrorCallback(void *connection, void *errorArg)` | `0x0209a59c` | Erreur GameSpy Presence : ignore certaines, sinon signale. | sûr, bibliothèque |
| `void DWCi_LoginCallback(s32 gpResult, s32 profileId2)` | `0x0209a5f4` | Fin de connexion au compte : change d'état et rappelle le jeu. | sûr, bibliothèque |
| `int DWCi_HandleGT2Error_Main(int a)` | `0x0209a660` | Convertit un code d'erreur GT2 en erreur DWC. | sûr |
| `s32 DWCi_HandleGPError(s32 a)` | `0x0209a704` | Convertit un code d'erreur GP en erreur DWC selon l'état en cours. | sûr, bibliothèque |
| `int DWCi_DeleteAID(int key)` | `0x0209a820` | Retire un joueur (AID) de la liste des hôtes, renvoie son profil. | sûr, bibliothèque |
| `void DWCi_SetState(s32 state2)` | `0x0209a880` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCs_ForceShutdown(void)` | `0x0209a8a0` | Fonction vide appelée après une déconnexion. | probable, bibliothèque |
| `int DWCi_IsValidAID(int aid)` | `0x0209a8a4` | Teste si une connexion existe pour ce numéro de joueur. | sûr, bibliothèque |
| `void *DWCi_GetConnectionInfoByIdx(s32 index)` | `0x0209a8ec` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GetGT2ConnectionByProfileID(s32 profileId, s32 count)` | `0x0209a8fc` | Trouve la connexion correspondant à un identifiant de profil. | sûr, bibliothèque |
| `void *DWCi_GetGT2ConnectionByIdx(s32 index)` | `0x0209a970` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_ClearGT2ConnectionList(void)` | `0x0209a980` | Vide la liste des 32 connexions et leurs infos. | sûr, bibliothèque |
| `s32 DWCi_GetFreeConnectionIndex(void)` | `0x0209a9b8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_GetConnectionIndex(void)` | `0x0209a9e4` | Renvoie l'indice interne d'une connexion (octet 0 de ses données). | sûr, bibliothèque |
| `u8 DWCi_GetConnectionAID(void)` | `0x0209a9fc` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GetGT2Connection(s32 aid)` | `0x0209aa14` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GT2Startup(void)` | `0x0209aa78` | Crée le socket de jeu sur un port aléatoire (0xC000 à 0xFFFF). | sûr, bibliothèque |
| `s32 DWCi_GetState(void)` | `0x0209ab40` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_IsValidAID(s32 aid)` | `0x0209ab5c` | Indique si un numéro de joueur est connecté et validé. | sûr, bibliothèque |
| `s32 DWC_GetAIDList(void **aidList)` | `0x0209aba8` | Donne la liste des numéros de joueurs connectés et leur nombre. | sûr, bibliothèque |
| `u8 DWC_GetMyAID(void)` | `0x0209ac10` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_CloseConnectionHard(s32 aid)` | `0x0209ac2c` | Coupe brutalement la connexion d'un joueur. | sûr, bibliothèque |
| `s32 DWC_LoginAsync(u16 *ingamesn, void *reserved, s32 callback, s32 param)` | `0x0209ac98` | Démarre la connexion au compte avec le pseudo du joueur (25 caractères). | sûr, bibliothèque |
| `void DWC_ProcessFriendsMatch(void)` | `0x0209ada8` | Boucle par image du mode en ligne : connexion, amis, appariement. | sûr, bibliothèque |
| `void DWC_ShutdownFriendsMatch(void)` | `0x0209b034` | Arrête le mode en ligne et libère tous les modules. | sûr, bibliothèque |
| `void DWC_InitFriendsMatch(void *control, void *userData, s32 productId, void *secretKey, void *gameName, s32 sendBufSize, s32 recvBufSize, s32 friendList, s32 friendListLen)` | `0x0209b1a8` | Initialise le mode en ligne (données joueur, produit, clé secrète, tampons). | sûr, bibliothèque |
| `s32 DWCi_CheckLogin(void)` | `0x0209b430` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_GPGetInfoCallback(s32 a, E *e)` | `0x0209b45c` | Premier login : enregistre le nom sur le profil et le relit. | sûr, bibliothèque |
| `void DWCi_RemoteLoginProcess(void)` | `0x0209b618` | Attend la réponse NAS (10 s) puis poursuit vers GameSpy. | sûr, bibliothèque |
| `void DWCi_RemoteLogin(s32 a, s32 b)` | `0x0209b834` | Prépare l'identifiant et lance l'authentification NAS. | sûr, bibliothèque |
| `void DWCi_GPConnect(char *a, char *b, s32 c, s32 d)` | `0x0209ba14` | Se connecte à GameSpy avec le jeton et le défi. | sûr, bibliothèque |
| `void DWCi_RemoteAuthCallback(s32 result, s32 param)` | `0x0209bab4` | Jeton d'authentification reçu : lance la connexion GameSpy. | sûr, bibliothèque |
| `void DWCi_GPConnectCallback(s32 a0, Ov123Msg *msg)` | `0x0209bacc` | Résultat de connexion GameSpy : vérifie le profil, termine le login. | sûr, bibliothèque |
| `u32 DWCi_HandleGPError_Login(u32 gpResult, void *unused, s32 code)` | `0x0209bbe4` | Convertit une erreur GP du login en erreur DWC et arrête. | sûr |
| `void DWCi_CloseLogin(void)` | `0x0209bc58` | Remet à zéro l'état de connexion au compte. | sûr, bibliothèque |
| `void DWCi_ShutdownLogin(void)` | `0x0209bc7c` | Arrête le module de connexion au compte et libère l'authentification. | sûr, bibliothèque |
| `void DWCi_StopLogin(s32 a, s32 b)` | `0x0209bce0` | Signale une erreur de login, rappelle le jeu et arrête. | sûr, bibliothèque |
| `s32 DWCi_GetUserData(void)` | `0x0209bd34` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_LoginProcess(void)` | `0x0209bd50` | Boucle par image du login (délai maximal 60 s). | sûr, bibliothèque |
| `void DWCi_LoginAsync(void)` | `0x0209be68` | Démarre l'authentification distante. | sûr, bibliothèque |
| `void DWCi_LoginInit(void *control, s32 userData2, s32 gpHandle, s32 productId2, s32 gameCode2, s32 secretKey, s32 callback2, s32 param)` | `0x0209bea8` | Initialise le module de login (zone de 0x260 octets). | sûr, bibliothèque |
| `s32 DWCi_GetPersCallbackLevel(void)` | `0x0209bf2c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_GPGetInfoCallback_RecvAuthMessage(s32 unused, u8 *a1)` | `0x0209bf40` | Ami qui a accepté notre demande : met à jour la liste d'amis. | sûr, bibliothèque |
| `void DWCi_GPGetInfoCallback_RecvBuddyRequest(s32 a, P *p)` | `0x0209c0ec` | Demande d'ami reçue : accepte si elle correspond à la liste, sinon refuse. | sûr, bibliothèque |
| `void DWCi_GPProfileSearchCallback(s32 a0, S *s, s32 idx)` | `0x0209c2ac` | Résultat de recherche de profil d'ami : envoie la demande d'ajout. | sûr, bibliothèque |
| `u32 DWCi_HandleGPError_Friend(u32 gpResult, void *unused, s32 code)` | `0x0209c510` | Convertit une erreur GP du module amis en erreur DWC. | sûr |
| `Bool DWCi_GetFriendBuddyStatus(s32 friendData, s32 status)` | `0x0209c584` | Lit le statut en ligne GameSpy d'un ami. | sûr, bibliothèque |
| `s32 DWCi_GPSendBuddyRequest(s32 profileId)` | `0x0209c654` | Envoie une demande d'ami au profil donné. | sûr, bibliothèque |
| `s32 DWCi_RefreshFriendListAll(s32 friendList, s32 len, s32 profileId)` | `0x0209c688` | Supprime les doublons de la liste d'amis, renvoie l'indice du profil donné. | sûr, bibliothèque |
| `s32 DWCi_RefreshFriendListForth(u8 *a, s32 n, s32 k)` | `0x0209c798` | Cherche un doublon d'un profil avant l'indice donné et le supprime. | sûr, bibliothèque |
| `void DWCi_DeleteFriendFromList(u8 *base, s32 idx, s32 x)` | `0x0209c850` | Efface une fiche ami (12 octets) et rappelle le jeu. | sûr, bibliothèque |
| `void DWCi_EndUpdateServers(void)` | `0x0209c8b8` | Fin de synchronisation de la liste d'amis : rappelle le jeu. | sûr, bibliothèque |
| `void DWCi_UpdateFriendReq(E12 *arr, s32 n)` | `0x0209c8f8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_CloseFriendProcess(void)` | `0x0209cb64` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GPProcess(void)` | `0x0209cb94` | Traite GameSpy Presence toutes les 300 ms. | sûr, bibliothèque |
| `void DWCi_ShutdownFriend(void)` | `0x0209cc28` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_CallBuddyFriendCallback(s32 friendIndex)` | `0x0209cc3c` | Signale au jeu qu'un ami est confirmé, avec son statut. | sûr, bibliothèque |
| `int DWCi_SetGPStatus(int x, char *y, char *z)` | `0x0209ccc8` | Publie notre statut en ligne (état, texte, lieu). | sûr, bibliothèque |
| `void DWCi_UpdateServersAsync(void)` | `0x0209cd6c` | Démarre la synchronisation de la liste d'amis. | sûr, bibliothèque |
| `s32 DWCi_GetFriendListIndex(s32 a)` | `0x0209cdb0` | Renvoie l'indice dans la liste d'amis d'un profil, sinon -1. | sûr, bibliothèque |
| `s32 DWCi_GetProfileIDFromList(s32 index)` | `0x0209ce1c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_GPRecvBuddyStatusCallback(s32 connection, s32 *status)` | `0x0209ce7c` | Changement de statut d'un ami : rappelle le jeu. | sûr, bibliothèque |
| `s32 DWCi_GPRecvBuddyAuthCallback(s32 connection, void *message)` | `0x0209cf00` | Reconnaît le message d'acceptation d'ami et relit le profil. | sûr, bibliothèque |
| `void DWCi_GPRecvBuddyRequestCallback(s32 connection, s32 *request)` | `0x0209cf60` | Demande d'ami reçue : lit les infos du demandeur. | sûr, bibliothèque |
| `void DWCi_StopFriendProcess(s32 a, s32 b)` | `0x0209cfac` | Signale une erreur du module amis et l'arrête. | sûr, bibliothèque |
| `void DWCi_FriendProcess(void)` | `0x0209d00c` | Boucle par image du module amis (liste, statuts, stockage). | sûr, bibliothèque |
| `void DWCi_FriendInit(FriendControl *control, s32 gpHandle, s32 playerName, s32 friendList2, s32 friendListLen2)` | `0x0209d140` | Initialise le module amis (liste, taille, pseudo). | sûr, bibliothèque |
| `u8 DWC_GetFriendStatusSC(s32 friendData, s8 *maxEntry, s8 *numEntry, s32 statusString)` | `0x0209d220` | Statut d'un ami avec nombre de places et de joueurs de sa partie. | sûr, bibliothèque |
| `void DWC_GetFriendStatus(s32 friendData, s32 statusString)` | `0x0209d33c` | Renvoie le statut en ligne d'un ami et son texte. | sûr, bibliothèque |
| `void DWCi_SetMatchState(s32 state)` | `0x0209d354` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GetMatchWork(void)` | `0x0209d368` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_SetMatchCnt(s32 work)` | `0x0209d378` | Enregistre la zone de travail de l'appariement. | sûr, bibliothèque |
| `s32 DWCi_ProcessNNFailure(s32 ignore)` | `0x0209d388` | Échec de traversée NAT : compte les essais, abandonne au 5e. | sûr, bibliothèque |
| `void DWCi_NNCompletedCallback(s32 a, s32 unused, Msg *m, Obj *o)` | `0x0209d408` | Fin de négociation NAT : ouvre la connexion GT2 ou traite l'échec. | sûr, bibliothèque |
| `void DWCi_NNProgressCallback(void)` | `0x0209d7e4` | Progression de la négociation NAT (ne fait rien). | sûr, bibliothèque |
| `void DWCi_QR2ClientMsgCallback(unsigned char *src, unsigned int size)` | `0x0209d7e8` | Messages « SBCM » reçus : transmet les commandes d'appariement. | sûr, bibliothèque |
| `void DWCi_QR2NatNegCallback(s32 cookie)` | `0x0209d8fc` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_QR2PublicAddrCallback(s32 ip, s16 port)` | `0x0209d9b0` | Mémorise notre adresse IP et port publics. | sûr, bibliothèque |
| `void DWCi_QR2AddErrorCallback(void)` | `0x0209d9d8` | Erreur d'enregistrement sur le serveur maître : la traite. | sûr, bibliothèque |
| `s32 DWCi_QR2CountCallback(void)` | `0x0209d9e4` | Nombre de joueurs/équipes annoncé : toujours 0. | sûr, bibliothèque |
| `void DWCi_QR2KeyListCallback(s32 a, s32 b)` | `0x0209d9ec` | Liste les clés publiées sur le serveur, clés du jeu comprises. | sûr, bibliothèque |
| `void DWCi_QR2TeamKeyCallback(void)` | `0x0209da94` | Clé d'équipe demandée : ignorée. | sûr, bibliothèque |
| `void DWCi_QR2PlayerKeyCallback(void)` | `0x0209da98` | Clé de joueur demandée : ignorée. | sûr, bibliothèque |
| `void DWCi_QR2ServerKeyCallback(s32 id, s32 out)` | `0x0209da9c` | Fournit la valeur d'une clé publiée (8, 10, 50-54, clés du jeu 100+). | sûr, bibliothèque |
| `int DWCi_HandleGT2Error(int a)` | `0x0209dbec` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_HandleNNResult(s32 nnResult)` | `0x0209dc90` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_HandleNNError(s32 nnError, s32 unused, s32 code)` | `0x0209dce0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u32 DWCi_HandleQR2Error(u32 qr2Error)` | `0x0209dd3c` | Convertit une erreur QR2 en erreur DWC selon l'état. | sûr, bibliothèque |
| `u32 DWCi_HandleSBError(u32 sbError, void *unused, s32 code)` | `0x0209de24` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u32 DWCi_HandleGPError_Match(u32 gpResult, void *unused, s32 code)` | `0x0209deb8` | Convertit une erreur GP pendant l'appariement et l'arrête. | sûr |
| `void DWCi_ProcessOptMinComp(void)` | `0x0209df2c` | Option « minimum de joueurs » : démarre la partie incomplète après délai. | sûr, bibliothèque |
| `void DWCi_InitOptMinCompParam(int isRetry)` | `0x0209e364` | Réinitialise les minuteurs de l'option « minimum de joueurs ». | sûr, bibliothèque |
| `void DWCi_ResetMatchRetryTimer(void)` | `0x0209e3d8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GetPeerAidBitmap(s32 useStored)` | `0x0209e400` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_GetAidFromProfile(s32 key, s32 b)` | `0x0209e464` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_IsFriendProfile(s32 want)` | `0x0209e4d4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_GetAIDFromList(void)` | `0x0209e554` | Renvoie le premier numéro de joueur (AID) libre. | sûr, bibliothèque |
| `void DWCi_ClearGameMatchKeys(void)` | `0x0209e5c4` | Libère les clés d'appariement ajoutées par le jeu (154 au plus). | sûr, bibliothèque |
| `s32 DWCi_ProcessCancelMatchSynTimeout(void)` | `0x0209e624` | Gère les délais (6 s) pendant l'annulation d'un joueur. | sûr, bibliothèque |
| `s32 DWCi_ProcessCloseMessage(s32 a, s32 b, s32 c)` | `0x0209e840` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_SendCloseMessage(s32 a, s32 b)` | `0x0209ea64` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_ProcessMatchSynTimeout(void)` | `0x0209eae4` | Gère les délais de la synchronisation de début de partie. | sûr, bibliothèque |
| `void DWCi_SendMatchSynPacket(s32 a, s32 kind)` | `0x0209ed70` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_CloseShutdownClientSC(s32 mask)` | `0x0209ee60` | Serveur : exclut les clients qui ne répondent plus. | sûr, bibliothèque |
| `void DWCi_CloseAllConnectionsByTimeout(void)` | `0x0209efa0` | Ferme toutes les connexions pour cause de délai dépassé. | sûr, bibliothèque |
| `s32 DWCi_CloseConnectionToProfile(s32 profileId)` | `0x0209efd8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_RestartWithPendingServer(void)` | `0x0209f054` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_ClientRestartMatching(void)` | `0x0209f114` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_RestartMatching(s32 mode)` | `0x0209f158` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_SendLeaveToServer(void)` | `0x0209f260` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_FinishCancelMatching(void)` | `0x0209f334` | Termine l'annulation de l'appariement et rappelle le jeu. | sûr, bibliothèque |
| `s32 DWCi_CheckFriendProfiles(s32 *arr, u32 n)` | `0x0209f3f4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_AdvanceJoin(s32 mode)` | `0x0209f47c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_ChangeToClient(void)` | `0x0209fae0` | Cède le rôle d'hôte : transmet ses clients puis ferme. | sûr, bibliothèque |
| `s32 DWCi_CancelPreConnectedClientProcess(void)` | `0x0209fbc4` | Abandonne la connexion en cours à l'hôte et recommence. | sûr, bibliothèque |
| `s32 DWCi_DropConnectingPeer(s32 a)` | `0x0209fc90` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_CancelReservation(s32 profileId)` | `0x0209feac` | Annule une réservation de place auprès d'un hôte. | sûr, bibliothèque |
| `s32 DWCi_RetryReserving(s32 profileId)` | `0x0209ff00` | Relance la recherche d'un hôte ou d'un ami à rejoindre. | sûr, bibliothèque |
| `int DWCi_SendReservationToNextFriend(BOOL delay, BOOL init, int resendPid)` | `0x0209ffec` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_SendReservationRequest(s32 profileId, s32 force)` | `0x020a02f4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_HandleMatchCommandError(s32 error)` | `0x020a04a8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_MakeBackupServerData(s32 data, s32 *size2)` | `0x020a04d8` | Sauvegarde la liste envoyée par l'hôte. | sûr, bibliothèque |
| `s32 DWCi_ProcessResvOK(s32 a, s32 b, s32 c)` | `0x020a0524` | Accepte une réservation et annonce le nouveau client aux autres. | sûr, bibliothèque |
| `s32 DWCi_CheckResvCommand(s32 id, s32 a1, s32 a2, s32 a3, s32 a4)` | `0x020a06e4` | Décide d'accepter ou refuser une demande de place. | sûr, bibliothèque |
| `s32 DWCi_ProcessRecvMatchCommand(s32 cmd, s32 id, s32 publicIp, u16 publicPort, u32 *args, s32 count)` | `0x020a09ec` | Matchmaking : traite une commande reçue (réservation, réponse, NAT, synchro) et change d'état. | sûr, bibliothèque |
| `s32 DWCi_GetCommandField(char *dst, char *src, s32 n)` | `0x020a18d8` | Extrait le n-ième champ séparé par '/' d'un message de matchmaking. | sûr, bibliothèque |
| `void DWCi_SendGPBuddyMsgCommand(int a, int c, int b, char *s)` | `0x020a1984` | Envoie une commande de matchmaking par message d'ami GameSpy (préfixe GPCM). | sûr, bibliothèque |
| `void DWCi_SendSBMsgCommand(char a0, int a1, int a2, void *src, int cnt)` | `0x020a1a28` | Envoie une commande de matchmaking via le serveur maître (paquet SBCM). | sûr, bibliothèque |
| `s32 DWCi_SendMatchCommand(s32 a, s32 b, s32 c, s32 d, s32 *e, s32 f)` | `0x020a1b40` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_DoNatNegotiationAsync(void *negotiation)` | `0x020a1d00` | Lance la traversée NAT avec le cookie donné, jusqu'à cinq essais. | sûr, bibliothèque |
| `s32 DWCi_StartNatNegotiation(s32 a0, s32 a1, void *a2)` | `0x020a1dc0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_GetDefaultMatchFilter(s32 filter, s32 profileId, s32 numEntry, s32 matchType)` | `0x020a20b0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_UpdateServerListAsync(s32 profileId)` | `0x020a2118` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_CloseMatching(void)` | `0x020a2318` | Libère la liste de serveurs et remet le matchmaking à l'état initial. | sûr, bibliothèque |
| `void DWCi_ResetMatchParam(s32 resetType)` | `0x020a23a8` | Réinitialise les paramètres de matchmaking selon le type de reprise demandé. | sûr, bibliothèque |
| `s32 DWCi_IsShutdownMatch(void)` | `0x020a2760` | Indique si le module de matchmaking est arrêté. | sûr, bibliothèque |
| `void DWCi_ShutdownMatch(void)` | `0x020a2780` | Arrête le matchmaking et libère ses blocs de mémoire annexes. | sûr, bibliothèque |
| `s32 DWCi_SetMatchStatusString(void)` | `0x020a2808` | Serveur de jeu : publie dans le statut ami le nombre de joueurs et la version. | probable |
| `s32 DWCi_GetValidAIDList(u8 **out)` | `0x020a28d8` | Construit la liste des AID connectés et valides, renvoie leur nombre. | sûr, bibliothèque |
| `s32 DWCi_GetAIDList(s32 *aidList)` | `0x020a2980` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_SetNumValidConnection(void)` | `0x020a29b4` | Recompte les connexions valides à partir du masque de bits des AID. | sûr, bibliothèque |
| `s32 DWCi_DeleteHostByIndex(s32 index, s32 count)` | `0x020a2a0c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_DeleteHostByProfileID(s32 a, s32 n)` | `0x020a2bc8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_HandlePeerConnectionClosed(s32 profileId)` | `0x020a2c2c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_ProcessMatchClosing(s32 error, s32 errorCode)` | `0x020a2c50` | Gère la fermeture d'une connexion pendant le matchmaking : arrêt ou reprise. | sûr, bibliothèque |
| `void DWCi_ProcessMatchSynPacket(u8 aid, s32 command, void *data)` | `0x020a2de4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_ClearQR2Key(void)` | `0x020a2f9c` | Remet à zéro les compteurs publiés au serveur et signale le changement. | sûr, bibliothèque |
| `void DWCi_StopMatching(s32 error, s32 errorCode)` | `0x020a2fe4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_StopResendingMatchCommand(void)` | `0x020a30a8` | Annule le renvoi automatique de la dernière commande de matchmaking. | sûr, bibliothèque |
| `void DWCi_MatchGPRecvBuddyMsgCallback(s32 unused, s32 profileId, u8 *message)` | `0x020a30d0` | Découpe un message d'ami en arguments et traite la commande de matchmaking. | sûr, bibliothèque |
| `void DWCi_GT2ConnectedCallback(Obj020624cc *obj, int action)` | `0x020a315c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_GT2ConnectAttemptCallback(s32 unused, s32 a, s32 b, s32 c, s32 cnt, u8 *str)` | `0x020a33e0` | Accepte ou refuse une demande de connexion pair à pair et attribue un AID. | sûr, bibliothèque |
| `s32 DWCi_GT2UnrecognizedMessageCallback(s32 unused, s32 addr, s32 port, u8 *str, void *cb)` | `0x020a3640` | Redirige les paquets non GT2 vers la recherche de serveurs ou la traversée NAT. | sûr, bibliothèque |
| `void DWCi_MatchProcess(s32 fullProcess)` | `0x020a3744` | Boucle de matchmaking : délais d'attente, renvois, recherche de serveurs et connexions. | sûr, bibliothèque |
| `void DWCi_QR2Think(Obj *o)` | `0x020a415c` | Fait avancer QR2 et redemande la publication selon l'état du matchmaking. | probable |
| `s32 DWCi_QR2Startup(s32 profileId)` | `0x020a4210` | Initialise QR2 (annonce au serveur maître) et enregistre les rappels. | sûr, bibliothèque |
| `void DWCi_MatchInit(void *control, s32 gpHandle, s32 gt2Socket, s32 gt2Callbacks, s32 gameName, s32 secretKey, s32 friendList, s32 friendListLen)` | `0x020a4398` | Initialise le bloc de contrôle du matchmaking. | sûr, bibliothèque |
| `s32 DWCi_GetSendBufferFreeSpace(void)` | `0x020a4514` | Renvoie la place libre dans le tampon d'envoi d'un joueur, marge déduite. | sûr, bibliothèque |
| `void DWCi_TransportRecvSyn(s32 aid, s32 data)` | `0x020a4540` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TransportRecvBody(s32 aid, void *data, s32 size)` | `0x020a4590` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TransportRecvHeader(s32 aid, void *data, s32 size)` | `0x020a4690` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TransportRecvUnreliable(s32 arg, void *src, s32 size)` | `0x020a4758` | Copie un paquet non fiable reçu et appelle le rappel de réception. | sûr, bibliothèque |
| `void DWCi_TransportRecvReliable(void *connection, s32 data, s32 size)` | `0x020a4810` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TransportSend(void *connection, s32 data, s32 size, s32 reliable)` | `0x020a4904` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_GetTransportRecvState(s32 aid)` | `0x020a492c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_IsTransportSending(s32 aid)` | `0x020a4948` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_GetTransportChannel(s32 aid)` | `0x020a4964` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_ShutdownTransport(void)` | `0x020a497c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_ResetTransportChannel(s32 idx)` | `0x020a4990` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TransportProcess(void)` | `0x020a4a1c` | Chaque image : vérifie les délais de réception et envoie la suite des gros messages. | sûr, bibliothèque |
| `void DWCi_TransportPingCallback(void *connection, s32 latency)` | `0x020a4bd4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TransportRecv(void *connection, s32 data, s32 size, s32 reliable)` | `0x020a4c14` | Aiguille un paquet reçu vers le traitement fiable ou non fiable. | sûr, bibliothèque |
| `void DWCi_InitTransport(void *work)` | `0x020a4c6c` | Initialise le bloc de transport ; taille de fragment par défaut 0x5B9 octets. | sûr, bibliothèque |
| `int DWCi_GetMinSendSpace(int a)` | `0x020a4cb0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `unsigned short DWCi_GetTransportHeaderType(void *a)` | `0x020a4cd8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_WriteTransportHeader(void *header, s16 type, s32 size)` | `0x020a4d14` | Écrit l'en-tête de 8 octets d'un message : marque, type et taille. | sûr, bibliothèque |
| `s32 DWCi_SendReliable(s32 sendType, s32 aid, void *data, s32 size)` | `0x020a4d44` | Envoie un message fiable : en-tête puis premier fragment. | sûr, bibliothèque |
| `s32 DWCi_IsSendable(s32 aid, s32 reliable)` | `0x020a4e68` | Vérifie qu'on peut envoyer à un joueur : connecté, libre, tampon suffisant. | sûr, bibliothèque |
| `s32 *DWCi_BACKUPlGetWifi(void)` | `0x020a4ef8` | Renvoie le tampon de l'identifiant Wi-Fi compacté. | sûr, bibliothèque |
| `u8 *DWCi_BACKUPlConvWifiInfo(P *p)` | `0x020a4f04` | Compacte l'identifiant Wi-Fi de la console au format de la mémoire système. | sûr, bibliothèque |
| `u16 Callback_NVRAM(s32 a, s32 b, s32 c)` | `0x020a4fc4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 writeDisableNvram(void)` | `0x020a4ffc` | Interdit de nouveau l'écriture dans la mémoire NVRAM de la console. | sûr, bibliothèque |
| `s32 verify(s32 data, s32 offset, s32 size, s32 buffer)` | `0x020a5068` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void writeNvram(s32 a, u32 b, void *c)` | `0x020a50b4` | Écrit un bloc dans la NVRAM en réessayant jusqu'au succès. | sûr, bibliothèque |
| `s32 readNvram(void *buffer, u32 size, void *callback)` | `0x020a5130` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 NVRAMm_ExecuteCommand(u32 mode, u32 a, u32 b, u32 c)` | `0x020a51c8` | Exécute une commande NVRAM en l'envoyant à l'ARM7 et attend le résultat. | sûr, bibliothèque |
| `s32 DWC_BACKUPlCheckAddress(u8 *ipAddr)` | `0x020a56b4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWC_BACKUPlCheckIp(s32 ipAddr, s32 netmask)` | `0x020a56e0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `int DWC_BACKUPlCheckSsid(unsigned char *ssid)` | `0x020a575c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_BACKUPlConvMaskAddr(u32 n, u8 *o)` | `0x020a5784` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u8 DWCi_BACKUPlConvMaskCidr(u8 *mask)` | `0x020a57b4` | Compte les bits d'un masque de sous-réseau (notation CIDR). | sûr, bibliothèque |
| `void DWCi_BACKUPlSetWiFi(s32 wifiInfo)` | `0x020a57f8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_BACKUPlWriteAll(Blk *pages)` | `0x020a5810` | Recalcule les CRC et écrit les quatre pages de réglages Wi-Fi. | sûr, bibliothèque |
| `int DWCi_BACKUPlWritePage(int a, int *b, int c)` | `0x020a58b0` | Écrit seulement les pages de réglages Wi-Fi marquées modifiées. | sûr, bibliothèque |
| `s32 DWCi_BACKUPlRead(s32 buffer)` | `0x020a593c` | Lit les 0x400 octets de réglages Wi-Fi depuis la NVRAM. | sûr, bibliothèque |
| `s32 DWCi_BACKUPlInit(u16 *buffer)` | `0x020a5970` | Repère l'adresse des réglages Wi-Fi dans la NVRAM. | sûr, bibliothèque |
| `s32 DWCi_BM_SetWiFiInfo(s32 wifiInfo, u8 *buf)` | `0x020a59b4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_BM_GetWiFiInfo(S5a *info)` | `0x020a5a9c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_BM_GetApInfo(s32 buffer)` | `0x020a5b7c` | Lit les trois profils de points d'accès (0x300 octets). | sûr, bibliothèque |
| `void DWCi_BM_InitPage(u8 *pages, s32 page)` | `0x020a5bb0` | Efface une page de réglages Wi-Fi et la marque comme non configurée. | sûr, bibliothèque |
| `int DWCi_BM_InitBackup(T *p)` | `0x020a5be4` | Recrée des réglages Wi-Fi vierges avec un nouvel identifiant. | sûr, bibliothèque |
| `s32 DWCi_BM_CheckAp(void *profile)` | `0x020a5c64` | Vérifie la validité d'un profil de point d'accès (SSID, IP, DNS). | sûr, bibliothèque |
| `int DWC_BM_Init(u8 *p)` | `0x020a5d64` | Vérifie et répare les réglages Wi-Fi ; renvoie un code d'erreur négatif sinon. | sûr, bibliothèque |
| `s32 DWC_Auth_CheckWiFiIDNeedCreate(void)` | `0x020a609c` | Indique si la console n'a pas encore d'identifiant Wi-Fi. | sûr, bibliothèque |
| `void DWC_Auth_GetId(O *o)` | `0x020a60ec` | Lit les identifiants Wi-Fi (attribué et provisoire) de la console. | sûr, bibliothèque |
| `s32 DWCi_AUTH_RemakeWiFiID(IdState6144 *st)` | `0x020a6144` | Génère un nouvel identifiant Wi-Fi provisoire différent du précédent. | sûr, bibliothèque |
| `s32 DWCi_AUTH_UpDateWiFiID(R *q, s32 b)` | `0x020a62e4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 DWCi_AUTH_MakeWiFiID(s32 work)` | `0x020a6334` | Crée un identifiant Wi-Fi puis l'enregistre dans la NVRAM. | sûr, bibliothèque |
| `s32 DWCi_AUTH_GetNewWiFiInfo(O *o)` | `0x020a6378` | Fabrique un identifiant Wi-Fi à partir de l'heure et de l'adresse MAC. | sûr, bibliothèque |
| `u64 DWCi_Util_WiFiIdScrambleUid(u32 a, u32 b, u32 c, u32 d)` | `0x020a655c` | Brouille les champs de l'identifiant Wi-Fi par XOR, table et permutation. | sûr, bibliothèque |
| `void AOSS_FD_SET(s32 sock, void *pollFd)` | `0x020a66e8` | AOSS : prépare la structure de scrutation d'un socket. | sûr, bibliothèque |
| `void AOSS_FD_ZERO(S66F0 *p)` | `0x020a66f0` | AOSS : vide la structure de scrutation d'un socket. | sûr, bibliothèque |
| `u16 AOSS_Rand(void)` | `0x020a66fc` | AOSS : nombre pseudo-aléatoire amorcé par l'heure. | sûr, bibliothèque |
| `s32 AOSS_Strlen(s8 *str)` | `0x020a6778` | AOSS : longueur d'une chaîne. | sûr, bibliothèque |
| `u16 AOSS_Ntohs(s32 value)` | `0x020a678c` | AOSS : inverse les octets d'un entier 16 bits reçu. | sûr, bibliothèque |
| `s32 AOSS_Ntohl(u32 value)` | `0x020a67a4` | AOSS : inverse les octets d'un entier 32 bits reçu. | sûr, bibliothèque |
| `u16 AOSS_Htons(s32 value)` | `0x020a67dc` | AOSS : convertit un entier 16 bits vers l'ordre réseau. | sûr, bibliothèque |
| `s32 AOSS_Htonl(u32 value)` | `0x020a67f4` | AOSS : convertit un entier 32 bits vers l'ordre réseau. | sûr, bibliothèque |
| `void AOSS_Close(void)` | `0x020a682c` | AOSS : ferme un socket. | sûr, bibliothèque |
| `void AOSS_Bind(void *unused, s8 *dst, s8 value)` | `0x020a6834` | AOSS : attache un socket à une adresse. | sûr, bibliothèque |
| `void AOSS_Socket(void)` | `0x020a6840` | AOSS : crée un socket. | sûr, bibliothèque |
| `void AOSS_Setsockopt(void)` | `0x020a6848` | AOSS : option de socket, vide sur DS. | sûr, bibliothèque |
| `void AOSS_Sendto(s32 a0, s32 a1, s32 a2, s32 a3, s8 *p, s32 v)` | `0x020a684c` | AOSS : envoie un datagramme UDP. | sûr, bibliothèque |
| `void AOSS_Select(s32 a0, P *p, s32 a2, s32 a3, s32 *q)` | `0x020a6864` | AOSS : attend des données sur un socket avec délai maximal. | sûr, bibliothèque |
| `void AOSS_Recvfrom(s32 sock, s32 buffer, s32 len, s32 flags, u8 *fromAddr, s32 *fromLen)` | `0x020a68b0` | AOSS : reçoit un datagramme UDP. | sûr, bibliothèque |
| `void AOSS_Memset(s32 dst, s8 value)` | `0x020a68cc` | AOSS : remplit une zone mémoire. | sûr, bibliothèque |
| `void AOSS_Memcpy(s32 dst, s32 src, s32 len)` | `0x020a68d8` | AOSS : copie une zone mémoire. | sûr, bibliothèque |
| `s32 AOSS_Memcmp(u8 *a, u8 *b, s32 n)` | `0x020a68e8` | AOSS : compare deux zones mémoire. | sûr, bibliothèque |
| `s32 AOSS_Disconnect(void)` | `0x020a6910` | AOSS : arrête la pile réseau et se déconnecte du point d'accès. | sûr, bibliothèque |
| `s32 AOSS_SetIPAddr(s32 a, s32 b, s32 c)` | `0x020a693c` | AOSS : démarre la pile réseau avec une adresse IP fixe. | sûr, bibliothèque |
| `void AOSS_NetFree(void *unused, s32 ptr)` | `0x020a69a0` | AOSS : rappel de libération mémoire donné à la pile réseau. | probable |
| `s32 AOSS_NetAlloc(void *unused, s32 size)` | `0x020a69b8` | AOSS : rappel d'allocation mémoire donné à la pile réseau. | probable |
| `void AOSS_Rotate(u32 a, u32 b, u32 c)` | `0x020a69dc` | AOSS : échange les deux moitiés d'un tampon. | sûr, bibliothèque |
| `void AOSS_AddKey(s8 *key, u8 *buffer, s32 len)` | `0x020a6a18` | AOSS : XOR de la clé sur la seconde moitié du tampon. | sûr, bibliothèque |
| `void AOSS_MakeKey(s32 seed, s8 *key, s32 len, s8 *phrase, s32 phraseLen)` | `0x020a6a44` | AOSS : construit la clé d'un tour à partir d'une phrase secrète. | sûr, bibliothèque |
| `s32 AOSS_CryptSeqNo(void *seqNo, s32 len, s32 key, s32 keyLen)` | `0x020a6a90` | AOSS : chiffre ou déchiffre le numéro de séquence en deux tours. | sûr, bibliothèque |
| `void AOSS_MakeCrcTable(s32 hunt_pad, u32 *table)` | `0x020a6b1c` | AOSS : construit la table CRC32 (polynôme 0xEDB88320). | sûr, bibliothèque |
| `u32 AOSS_UpdateCrc(u32 crc, u8 *buf, s32 len, s32 init, u32 *tbl)` | `0x020a6b58` | AOSS : met à jour un CRC32 sur un tampon. | sûr, bibliothèque |
| `u8 AOSS_Crc(void *data, s32 len)` | `0x020a6b98` | AOSS : somme de contrôle sur 8 bits tirée du CRC32. | sûr, bibliothèque |
| `u8 AOSS_ArcfourByte(Rc4St *s)` | `0x020a6bc4` | AOSS : produit l'octet suivant du flux RC4. | sûr, bibliothèque |
| `void AOSS_RC4Encrypt(void *rc4State, u8 *out, u8 *in, u32 n)` | `0x020a6c0c` | AOSS : chiffre un tampon en RC4. | sûr, bibliothèque |
| `void AOSS_RC4Init(Rc4State *st, u8 *key, u32 keylen, u32 n)` | `0x020a6c3c` | AOSS : prépare la table RC4 à partir de la clé. | sûr, bibliothèque |
| `s32 AOSS_DecodeRC4(s32 a0, s32 a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6)` | `0x020a6ca8` | AOSS : déchiffre un paquet et vérifie sa somme de contrôle. | sûr, bibliothèque |
| `s32 AOSS_EncodeRC4(s32 src2, s32 unused, s32 len, u8 *crcOut, s16 *ivOut, s16 *unused2, s32 unused3)` | `0x020a6d3c` | AOSS : chiffre un paquet avec vecteur aléatoire et somme de contrôle. | sûr, bibliothèque |
| `void AOSS_SendPacketUDP(s32 a, s32 b, s32 c, s32 d)` | `0x020a6dc0` | AOSS : envoie un paquet UDP au port 0x5790, diffusion possible. | sûr, bibliothèque |
| `void AOSS_SetPacketHeader(s16 *header, s32 command, s32 size, s32 seqNo, s8 type, s8 subType, s32 unused)` | `0x020a6e28` | AOSS : remplit l'en-tête d'un paquet (commande, taille, séquence). | sûr, bibliothèque |
| `void AOSS_PacketDataSet(s32 a0, s16 *a1, s32 a2, s16 *a3, s16 *a4, s32 a5)` | `0x020a6e88` | AOSS : recopie ou chiffre le contenu d'un paquet. | sûr, bibliothèque |
| `s16 AOSS_SetStaData(u8 *buf)` | `0x020a6ee4` | AOSS : décrit la console (station) dans le paquet envoyé. | sûr, bibliothèque |
| `s32 AOSS_AstsRestartReq(s32 hunt_pad, s32 unused, s32 unused2)` | `0x020a6f70` | AOSS : envoie la demande de redémarrage à la borne. | sûr, bibliothèque |
| `s32 AOSS_AstsSetSecureReq(s32 unused, s32 b, s32 c)` | `0x020a6fe0` | AOSS : envoie la demande des réglages de sécurité. | sûr, bibliothèque |
| `s32 AOSS_AstsSetInitReq(s32 state, void *addr, s32 sock)` | `0x020a70d4` | AOSS : envoie la demande initiale de configuration. | sûr, bibliothèque |
| `s32 AOSS_SendMessage(s32 step, s32 addr, s32 seqIdBuf, s32 sock)` | `0x020a722c` | AOSS : envoie la requête correspondant à l'étape en cours. | sûr, bibliothèque |
| `s32 AOSS_GetSecurityType(s32 capability)` | `0x020a7290` | AOSS : lit le bit de chiffrement annoncé par la borne. | sûr, bibliothèque |
| `s32 AOSS_GetSecurityData(s32 a0, u8 *a1, s32 a2, s32 a3, s32 a4)` | `0x020a72a0` | AOSS : parcourt les réglages WEP et WPA reçus de la borne. | sûr, bibliothèque |
| `s32 AOSS_GetBssidData(u8 *packet, u8 *bssidOut)` | `0x020a73c4` | AOSS : extrait l'adresse BSSID reçue. | sûr, bibliothèque |
| `s32 AOSS_GetWPAData(u8 *base, u8 *out)` | `0x020a7408` | AOSS : extrait le SSID et la clé WPA. | sûr, bibliothèque |
| `s32 AOSS_GetWEPData(u8 *base, u8 *out)` | `0x020a74d8` | AOSS : extrait le SSID et les quatre clés WEP. | sûr, bibliothèque |
| `s32 AOSS_GetBin(u8 *data, s32 len)` | `0x020a763c` | AOSS : lit un entier de longueur variable, petit-boutiste. | sûr, bibliothèque |
| `s32 AOSS_GetProductInfo(u8 *data, u8 *infoOut)` | `0x020a7660` | AOSS : décode les informations de la borne (noms, adresses IP). | sûr, bibliothèque |
| `s32 AOSS_CheckRecvSeqID(void *sentSeqId, void *recvSeqId)` | `0x020a7738` | AOSS : vérifie que la réponse correspond à la requête envoyée. | sûr, bibliothèque |
| `s32 AOSS_CheckSeqID(s32 packetType, s32 seqId)` | `0x020a778c` | AOSS : contrôle l'identifiant de séquence mémorisé de la borne. | sûr, bibliothèque |
| `s32 AOSS_DecodePacket(u8 *a0)` | `0x020a77d4` | AOSS : contrôle et déchiffre un paquet reçu. | sûr, bibliothèque |
| `s32 AOSS_AstsRestartRes(s32 state, u8 *packet, s32 *retryCount, u8 *seqIdBuf)` | `0x020a78e4` | AOSS : traite la réponse au redémarrage. | sûr, bibliothèque |
| `s32 AOSS_AstsSetSecureRes(s32 a0, u8 *a1, s32 *cnt, u8 *a3)` | `0x020a79a8` | AOSS : traite la réponse contenant les réglages de sécurité. | sûr, bibliothèque |
| `s32 AOSS_AstsSetInitRes(s32 a0, u8 *a1, s32 *a2, s32 a3)` | `0x020a7ab0` | AOSS : traite la réponse initiale de la borne. | sûr, bibliothèque |
| `s32 AOSS_RecvMessage(s32 step, void *packet, s32 *retryCount, s32 seqIdBuf)` | `0x020a7bc0` | AOSS : aiguille un paquet reçu selon son type de réponse. | sûr, bibliothèque |
| `s32 AOSS_StatusExclusion(s32 status)` | `0x020a7c7c` | AOSS : signale un changement d'étape une seule fois. | sûr, bibliothèque |
| `void AOSS_MakeSendSeqID(s32 count, void *seqIds, s32 unused)` | `0x020a7cb4` | AOSS : fabrique les identifiants de séquence (MAC et aléa). | sûr, bibliothèque |
| `s32 AOSS_SetApInfo(s32 *apInfo)` | `0x020a7cec` | AOSS : prépare la connexion à la borne ESSID-AOSS, clé MELCO. | sûr, bibliothèque |
| `s32 AOSS_CheckAp(u32 *apList)` | `0x020a7d38` | AOSS : cherche exactement une borne ESSID-AOSS dans la liste. | sûr, bibliothèque |
| `s32 AOSS_CheckStr(u8 *str, s32 len)` | `0x020a7dc0` | AOSS : vérifie que les caractères sont imprimables. | sûr, bibliothèque |
| `s32 AOSS_SeqDataCopy(u8 *output)` | `0x020a7de4` | AOSS : valide et copie les réglages obtenus dans la structure de sortie. | sûr, bibliothèque |
| `s32 AOSS_GetError(void)` | `0x020a7ff4` | AOSS : renvoie le code d'erreur interne. | sûr, bibliothèque |
| `void AOSS_SetError(s32 error)` | `0x020a8000` | AOSS : mémorise le code d'erreur interne. | sûr, bibliothèque |
| `void AOSS_DataInit(AossClientParam *config)` | `0x020a800c` | AOSS : initialise l'état de la configuration automatique. | sûr, bibliothèque |
| `void AOSS_Release(void)` | `0x020a8060` | AOSS : libère les tampons de travail. | sûr, bibliothèque |
| `u32 AOSS_IpSta(u32 a, u32 b)` | `0x020a8098` | AOSS : calcule l'adresse IP de la console d'après celle de la borne. | sûr, bibliothèque |
| `s32 AOSS_InitMain(void *params)` | `0x020a80b8` | AOSS (Buffalo) : séquence complète de configuration automatique du Wi-Fi. | sûr, bibliothèque |
| `s32 AOSSi_Init(AossClientParam *config)` | `0x020a8ba4` | Point d'entrée AOSS : vérifie les paramètres, alloue et lance la séquence. | sûr, bibliothèque |
| `void AOSS_Free(s32 a0)` | `0x020a8cac` | AOSS : libère un bloc mémoire. | sûr, bibliothèque |
| `void AOSS_Malloc(s32 a0)` | `0x020a8cc0` | AOSS : alloue un bloc mémoire. | sûr, bibliothèque |
| `s32 AOSS_NotifyStatus(s32 status)` | `0x020a8cd4` | AOSS : appelle le rappel de progression. | probable |
| `void AOSS_Sleep(void)` | `0x020a8cf0` | AOSS : met le fil en pause. | probable |
| `s32 WLLA_ConnectAp(Param *p, s32 status)` | `0x020a8cf8` | Connexion simple au point d'accès avec clé WEP et délai maximal. | probable |
| `s32 WLLA_SearchAp(s32 **out)` | `0x020a8edc` | Recherche les points d'accès et renvoie leur liste allouée. | probable |
| `s32 WLLA_Disconnect(void)` | `0x020a906c` | Se déconnecte du point d'accès et attend la confirmation. | probable |
| `s32 WLLA_Term(void)` | `0x020a90a8` | Arrête le module Wi-Fi simplifié et libère son tampon. | probable |
| `s32 WLLA_Init(s32 (*allocFunc)(s32), s32 (*freeFunc)(s32))` | `0x020a9164` | Initialise le module Wi-Fi simplifié avec allocation de 0x5890 octets. | probable |
| `void WLLA_AlarmCallback(s32 arg)` | `0x020a9254` | Poste un message de délai dépassé dans la file. | probable |
| `void WLLA_NotifyCallback(s32 notice)` | `0x020a9268` | Poste un événement Wi-Fi dans la file de messages. | probable |
| `void WLLA_SetConnectResult(s32 *resultOut, s32 bssDesc, s32 result)` | `0x020a927c` | Enregistre le résultat de la connexion et la description du point d'accès. | probable |
| `void WLLA_SetEssid(u8 *essidLen, u8 *bssDesc)` | `0x020a928c` | Copie le SSID voulu dans la description du point d'accès. | probable |
| `void WLLA_ConvertBssDesc(void *bssDesc, void *apInfo)` | `0x020a92c0` | Convertit une description de point d'accès au format simplifié. | probable |
| `s32 WLLA_Startup(s32 callback, s32 buffer, s32 size)` | `0x020a9360` | Initialise WCM, découpe le tampon et démarre le module radio. | probable |
| `s32 WLLA_ConnectAsync(s32 bssDesc, s32 wepDesc, s32 option)` | `0x020a9458` | Demande la connexion à un point d'accès avec clé WEP. | probable |
| `s32 WLLA_CleanupAsync(void)` | `0x020a9508` | Demande l'arrêt du module radio. | probable |
| `s32 WLLA_DisconnectAsync(void)` | `0x020a9570` | Demande la déconnexion du point d'accès. | probable |
| `s32 WLLA_StopSearchAsync(void)` | `0x020a95b0` | Arrête la recherche de points d'accès. | probable |
| `s32 WLLA_SearchAsync(u8 *bssid, u8 *essid, s32 essidLen, s32 option)` | `0x020a95f4` | Lance une recherche filtrée par BSSID et SSID. | probable |
| `s32 WLLA_CopyApList(u8 *dst, s32 lim)` | `0x020a9708` | Copie la liste des points d'accès détectés (0xC0 octets chacun). | probable |
| `s32 WLLA_ResumeCommand(void)` | `0x020a9754` | Interrompt l'opération en cours avant une nouvelle commande. | probable |
| `void WLLA_WcmCallback(s16 *ev)` | `0x020a97d8` | Rappel WCM : fait avancer l'automate de connexion et notifie les événements. | probable |
| `void WifiSetup_NotifyState(void)` | `0x020a9b84` | Envoie l'état courant de la configuration automatique au rappel du jeu. | probable |
| `s32 WifiSetup_CopyResult(s32 dst)` | `0x020a9ba0` | Copie le résultat de la configuration automatique (0xE8 octets). | probable |
| `s32 WifiSetup_FillStatus(void *status)` | `0x020a9bb8` | Remplit l'état, le temps restant et le résultat. | probable |
| `s32 WifiSetup_StopSimpleStart(void)` | `0x020a9bf8` | Arrête le fil de configuration automatique et ferme la liaison. | probable |
| `s32 WifiSetup_StartSimpleStart(u32 prio, s32 a1, s32 a2, u8 *(*alloc)(u32), s32 a4, u32 size)` | `0x020a9cb0` | Démarre la configuration automatique dans un fil, délai de 60 s. | probable |
| `s32 WifiSetup_FormatMacAddress(s8 *dst, s8 *macAddress)` | `0x020a9de4` | Écrit une adresse MAC en texte avec des deux-points. | probable |
| `s32 WifiSetup_ByteToHex(s8 *dst, s8 value)` | `0x020a9e20` | Écrit un octet en deux chiffres hexadécimaux. | probable |
| `void WifiSetup_Free(s32 a0)` | `0x020a9e5c` | Libère un bloc par le rappel fourni. | probable |
| `s32 WifiSetup_Calloc(s32 count, s32 size)` | `0x020a9e70` | Alloue un bloc mis à zéro par le rappel fourni. | probable |
| `u64 WifiSetup_GetTimeMs(void)` | `0x020a9e9c` | Renvoie le temps écoulé en millisecondes. | probable |
| `void WifiSetup_MD5Hash(s32 digest, s32 data, s32 length)` | `0x020a9ec0` | Calcule l'empreinte MD5 d'un tampon. | probable |
| `void WifiSetup_MD5Memset(s8 *dst, s32 val, u32 n)` | `0x020a9eec` | MD5 : remplit une zone mémoire. | probable |
| `void WifiSetup_MD5Memcpy(u8 *dst, u8 *src, u32 n)` | `0x020a9f04` | MD5 : copie une zone mémoire. | probable |
| `void WifiSetup_MD5Decode(u32 *dst, u8 *src, u32 n)` | `0x020a9f20` | MD5 : convertit des octets en mots de 32 bits. | probable |
| `void WifiSetup_MD5Encode(u8 *out, u32 *in, u32 n)` | `0x020a9f50` | MD5 : convertit des mots de 32 bits en octets. | probable |
| `void WifiSetup_MD5Transform(UINT4 state[4], unsigned char block[64])` | `0x020a9f80` | MD5 : traite un bloc de 64 octets. | sûr |
| `void WifiSetup_MD5Final(s32 *digest, void *context)` | `0x020aa7dc` | MD5 : termine le calcul et écrit l'empreinte. | probable |
| `void WifiSetup_MD5Update(BitSt *s, u8 *data, u32 len)` | `0x020aa838` | MD5 : ajoute des données au calcul. | probable |
| `void WifiSetup_MD5Init(void *context)` | `0x020aa8b8` | MD5 : initialise le contexte. | probable |
| `void WifiSetup_AesDecryptBlock(const u32 *rk, int Nr, const u8 *pt, u8 *ct)` | `0x020aa8e4` | AES (Rijndael) : déchiffre un bloc de 16 octets. | probable |
| `void WifiSetup_AesEncryptBlock(const u32 *rk, int Nr, const u8 *pt, u8 *ct)` | `0x020aad0c` | AES (Rijndael) : chiffre un bloc de 16 octets. | probable |
| `s32 WifiSetup_AesKeySetupDec(u32 *rk, const u8 *key, s32 bits)` | `0x020ab12c` | AES : prépare les clés de tour pour le déchiffrement. | sûr |
| `s32 WifiSetup_AesKeySetupEnc(u32 *rk, const u8 *cipherKey, s32 keyBits)` | `0x020ab2f0` | AES : prépare les clés de tour pour le chiffrement (128 à 256 bits). | sûr |
| `void WifiSetup_XorBlock8(u8 *a, u8 *b, u8 *out)` | `0x020ab5d8` | XOR de deux blocs de 8 octets (arg0, arg1) vers arg2. | sûr, bibliothèque |
| `s32 WifiSetup_AesKeyUnwrap(u8 *out, u8 *in, s32 inlen, const void *key, s32 keylen)` | `0x020ab624` | Déchiffre et vérifie une clé enveloppée AES (IV 0xA6A6A6A6) ; retourne 0 si invalide. | sûr, bibliothèque |
| `s32 WifiSetup_AesKeyWrap(u8 *out, const u8 *in, u32 len, const void *key, s32 keylen)` | `0x020ab818` | Enveloppe des données avec AES Key Wrap : 6 tours, IV 0xA6A6A6A6, sortie de len+8 octets. | sûr, bibliothèque |
| `void WifiSetup_SimpleStartThread(void)` | `0x020aba24` | Fil de la configuration automatique : lance la session, ferme le Wi-Fi, publie l'état final (6 ou 7). | sûr, bibliothèque |
| `s32 WifiSetup_RunSession(void)` | `0x020aba64` | Machine à états UDP (port 0x1E6) qui reçoit les réglages du point d'accès ; retourne 1 ou une erreur. | sûr, bibliothèque |
| `s32 WifiSetup_StoreSimpleStartResult(void)` | `0x020abe80` | Convertit les réglages reçus (SSID, clés WEP ou WPA) en résultat final selon le type de sécurité. | sûr, bibliothèque |
| `s32 WifiSetup_HexToBytes(u8 *dst, s8 *src, s32 n)` | `0x020ac014` | Convertit une chaîne hexadécimale en octets (arg2 caractères) ; retourne 0 si caractère invalide. | sûr, bibliothèque |
| `s32 WifiSetup_ParseSettingsRecords(u16 *packet)` | `0x020ac0e4` | Décode les enregistrements 0x201 à 0x20A reçus : SSID, type de sécurité, clés. | sûr, bibliothèque |
| `s32 WifiSetup_BuildMacPair(u8 *packet, SockAddr *remote)` | `0x020ac2b0` | Construit la paire d'adresses MAC triée (console, point d'accès) précédée du marqueur WARP. | probable, bibliothèque |
| `s32 WifiSetup_GetOwnMacAddress(void)` | `0x020ac3cc` | Lit l'adresse MAC de la console et retourne toujours 1. | sûr, bibliothèque |
| `void WifiSetup_BuildVersionRequest(u8 *a0)` | `0x020ac3dc` | Construit le paquet initial annonçant la version du client (enregistrements 1, 2, 3, 4, 5). | sûr, bibliothèque |
| `s32 WifiSetup_ReadPacket(void *packet, s32 expectedType, void *dst, s32 key)` | `0x020ac480` | Vérifie le type d'un paquet reçu puis copie ou déchiffre sa charge utile (clé arg3). | sûr, bibliothèque |
| `long WifiSetup_CheckVersionReply(long packet, long *outExtended)` | `0x020ac4e0` | Valide la réponse de version du point d'accès et indique si le mode étendu est disponible. | sûr, bibliothèque |
| `u32 WifiSetup_BuildSingleRecordList(u8 *out, u32 a, void *src, u32 c)` | `0x020ac5c0` | Construit une liste d'un seul enregistrement avec en-tête de 8 octets ; retourne la taille. | sûr, bibliothèque |
| `void *WifiSetup_AppendRecord(u8 *out, u32 a, void *src, u32 c)` | `0x020ac5ec` | Ajoute un enregistrement étiquette+longueur+données (aligné sur 8) et retourne la position suivante. | sûr, bibliothèque |
| `s32 WifiSetup_BuildPacket(u8 *start, s32 port, u8 *hdr, s32 len, s32 enc)` | `0x020ac654` | Assemble un paquet (type, longueur, chiffrement AES optionnel, somme de contrôle) ; retourne sa taille. | sûr, bibliothèque |
| `s32 WifiSetup_FirstRecord(u8 *packet, s32 outType, s32 outLength)` | `0x020ac718` | Retourne le premier enregistrement d'une liste reçue, avec son type et sa longueur. | sûr, bibliothèque |
| `s32 WifiSetup_NextRecord(u8 **cursor, u32 end, u32 *outType, u32 *outLength)` | `0x020ac750` | Lit l'enregistrement suivant (type, longueur en gros-boutiste) et avance le curseur. | sûr, bibliothèque |
| `void *WifiSetup_GetPacketPayload(u8 *packet, s32 *outType, s32 *outLength)` | `0x020ac7a4` | Lit type et longueur d'un paquet, vérifie la somme de contrôle ; retourne la charge utile ou 0. | sûr, bibliothèque |
| `void WifiSetup_SendSetupPacket(s32 socket, void *data, s32 length, s32 type)` | `0x020ac814` | Envoie un paquet de configuration en diffusion sur la socket donnée. | sûr, bibliothèque |
| `void WifiSetup_BroadcastDatagram(s32 socket, s32 data, s32 length)` | `0x020ac820` | Envoie un datagramme à l'adresse de diffusion locale, port 0x1E6. | sûr, bibliothèque |
| `s32 WifiSetup_SendDatagram(void *socket, s32 address, s32 unused, s32 data, s32 length)` | `0x020ac864` | Appelle SOC_SendTo et retourne -4 en cas d'échec. | sûr, bibliothèque |
| `s32 WifiSetup_FindSetupAccessPoint(void)` | `0x020ac884` | Jusqu'à 30 recherches Wi-Fi pour repérer le point d'accès en mode configuration et mémoriser son SSID. | sûr, bibliothèque |
| `s32 WifiSetup_PickSetupAccessPoint(EntList *a, EntList *b, u32 *out)` | `0x020acb70` | Compare deux balayages successifs pour choisir le point d'accès devenu ouvert ; écrit son index. | probable, bibliothèque |
| `void WifiSetupLink_DisconnectAp(void)` | `0x020acd44` | Déconnecte le point d'accès et arrête la pile réseau si elle est active. | sûr, bibliothèque |
| `s32 WifiSetupLink_ConnectSelectedAp(void)` | `0x020acdac` | Se connecte au point d'accès choisi avec délai maximal, puis démarre les sockets. | sûr, bibliothèque |
| `s32 WifiSetupLink_Close(void)` | `0x020acf00` | Nettoie le module WCM, attend la fin puis libère son tampon. | sûr, bibliothèque |
| `s32 WifiSetupLink_Open(s32 maxAps)` | `0x020acf60` | Alloue le tampon de travail (arg0 points d'accès) et initialise le module WCM. | sûr, bibliothèque |
| `void WifiSetupLink_PostEvent(s32 event)` | `0x020ad028` | Gestionnaire d'alarme : poste l'événement arg0 dans la file du lien. | sûr, bibliothèque |
| `void WifiSetupLink_PushEvent(s32 event)` | `0x020ad034` | Empile un événement Wi-Fi dans la file circulaire de 4 cases. | sûr, bibliothèque |
| `s32 WifiSetupLink_PopEvent(void)` | `0x020ad070` | Dépile le prochain événement Wi-Fi ; retourne 0 si la file est vide. | sûr, bibliothèque |
| `void WifiSetupLink_ClearEvents(void)` | `0x020ad0b0` | Vide la file d'événements Wi-Fi (4 cases), interruptions coupées. | sûr, bibliothèque |
| `void WifiSetupLink_Free(void *name, s32 ptr, s32 size)` | `0x020ad0e4` | Libère un bloc pour la pile réseau sous mutex. | sûr, bibliothèque |
| `s32 WifiSetupLink_Alloc(void *name, s32 size)` | `0x020ad114` | Alloue un bloc pour la pile réseau sous mutex ; retourne 0 si taille nulle. | sûr, bibliothèque |
| `s32 WifiSetupLink_GetState(void)` | `0x020ad14c` | Retourne la phase courante du lien Wi-Fi. | sûr, bibliothèque |
| `s32 WifiSetupLink_Init(s32 callback, s32 buffer, s32 bufferSize)` | `0x020ad158` | Découpe le tampon fourni, initialise WCM et lance son démarrage asynchrone. | sûr, bibliothèque |
| `s32 WifiSetupLink_StartConnect(s32 bssDesc, s32 wepKey, s32 options)` | `0x020ad250` | Lance la connexion à un point d'accès (description de 0xC0 octets, clé de 0x60). | sûr, bibliothèque |
| `s32 WifiSetupLink_StartCleanup(void)` | `0x020ad300` | Demande le nettoyage asynchrone de WCM ou ramène d'abord au repos. | sûr, bibliothèque |
| `s32 WifiSetupLink_StartDisconnect(void)` | `0x020ad368` | Demande la déconnexion asynchrone si connecté. | sûr, bibliothèque |
| `s32 WifiSetupLink_StartSearch(u8 *bssid, u8 *ssid, s32 ssidLen, s32 channelMask)` | `0x020ad3a8` | Lance la recherche de points d'accès (BSSID, SSID, canaux ; 0xFF = tous). | sûr, bibliothèque |
| `s32 WifiSetupLink_CopyApList(s32 dst, s32 maxCount)` | `0x020ad4b4` | Copie jusqu'à arg1 points d'accès trouvés (0xC0 octets chacun) et retourne leur nombre. | sûr, bibliothèque |
| `s32 WifiSetupLink_ReturnToIdle(void)` | `0x020ad500` | Arrête l'opération WCM en cours (recherche, connexion) pour revenir au repos. | sûr, bibliothèque |
| `void WifiSetupLink_HandleEvent(s16 *ev)` | `0x020ad584` | Rappel WCM : met à jour la phase du lien et notifie l'application. | sûr, bibliothèque |
| `void WifiSetupBusyIcon_Task(void)` | `0x020ad96c` | Anime l'icône d'attente : 8 images, une toutes les 5 trames. | sûr, bibliothèque |
| `void WifiSetupBusyIcon_Destroy(void)` | `0x020ada60` | Détruit l'icône d'attente, sa tâche et son objet OAM. | sûr, bibliothèque |
| `void WifiSetupBusyIcon_Create(s8 palette)` | `0x020adaa0` | Crée l'icône d'attente animée avec la palette choisie par arg0. | sûr, bibliothèque |
| `void WifiSetupButtonBar_PressTask(s32 arg)` | `0x020adb98` | Rétablit l'aspect d'un bouton pressé après 16 trames et ferme la barre si demandé. | sûr, bibliothèque |
| `void WifiSetupButtonBar_DestroyTask(int x)` | `0x020adca4` | Détruit les blocs OAM et la structure de la barre de boutons. | sûr, bibliothèque |
| `void WifiSetupButtonBar_SlideOutTask(void *task)` | `0x020add20` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupButtonBar_InputTask(void)` | `0x020add84` | Surveille le toucher sur les boutons du bas et mémorise le bouton choisi. | sûr, bibliothèque |
| `void WifiSetupButtonBar_WaitTask(s32 task)` | `0x020adf14` | Attend 4 trames avant d'activer la saisie de la barre de boutons. | sûr, bibliothèque |
| `void WifiSetupButtonBar_SlideInTask(s32 task)` | `0x020adf70` | Fait monter la barre de boutons de 4 pixels par trame. | sûr, bibliothèque |
| `void WifiSetupButtonBar_SetY(s32 x)` | `0x020adfe4` | Place la barre de boutons et ses boutons à la hauteur arg0. | sûr, bibliothèque |
| `void WifiSetupButtonBar_Lock(void)` | `0x020ae090` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupButtonBar_Unlock(void)` | `0x020ae0a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupButtonBar_IsNotClosing(void)` | `0x020ae0c0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupButtonBar_SetSelected(s8 button)` | `0x020ae0ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupButtonBar_SelectIfNone(s8 button)` | `0x020ae100` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s8 WifiSetupButtonBar_GetSelected(void)` | `0x020ae120` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupButtonBar_Close(void)` | `0x020ae134` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupButtonBar_Create(s32 a0)` | `0x020ae164` | Crée la barre de boutons du bas, du type arg0, hors écran (y=0xC0). | sûr, bibliothèque |
| `s32 WifiSetupMessage_Hide(void)` | `0x020ae260` | Efface le titre affiché sur l'écran supérieur ; retourne 1 s'il existait. | sûr, bibliothèque |
| `s32 WifiSetupMessage_Show(s32 messageId, s32 digit, s32 param)` | `0x020ae2a4` | Affiche un titre (message arg0, chiffre arg1) sur l'écran supérieur. | sûr, bibliothèque |
| `void WifiSetupMessage_Reset(void)` | `0x020ae380` | Remet à zéro le drapeau d'affichage du titre. | sûr, bibliothèque |
| `s32 WifiSetup_GetTextFlags(void)` | `0x020ae394` | Retourne les options d'alignement du texte selon la langue. | sûr, bibliothèque |
| `void WifiSetup_PrintMessageWithText(s32 text, s32 messageId)` | `0x020ae3b4` | Affiche un message de l'écran tactile accompagné d'un texte fourni (arg0). | sûr, bibliothèque |
| `void WifiSetup_PrintMessage(s32 messageId)` | `0x020ae47c` | Affiche le message arg0 au centre de l'écran tactile. | sûr, bibliothèque |
| `void WifiSetupButtonBar_Show(s32 type)` | `0x020ae4f8` | Crée la barre de boutons du type arg0 si la transition le demande. | sûr, bibliothèque |
| `void WifiSetupBanner_Show(void *o)` | `0x020ae530` | Ouvre ou change le bandeau animé du type arg0 selon la transition. | sûr, bibliothèque |
| `void WifiSetup_LoadGraphics(s32 path, s32 (*transferFunc)(s32, s32, s32))` | `0x020ae580` | Charge un fichier graphique localisé et le transfère avec la fonction arg1. | sûr, bibliothèque |
| `s32 *WifiSetup_LocalizePath(void *path)` | `0x020ae5c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupCursor_Hide(void)` | `0x020ae628` | Détruit les blocs du curseur de sélection. | sûr, bibliothèque |
| `void WifiSetupCursor_ShowCorners(s32 x0, s32 x1, s32 y0, s32 y1)` | `0x020ae668` | Affiche le curseur à quatre coins autour d'un rectangle (x0, x1, y0, y1). | sûr, bibliothèque |
| `void WifiSetupCursor_ShowPair(s32 n, s32 a, s32 b, s32 c)` | `0x020ae754` | Affiche un curseur à deux pièces (style arg0) aux positions données. | sûr, bibliothèque |
| `void WifiSetupCursor_Free(void)` | `0x020ae810` | Détruit le curseur et libère sa structure. | sûr, bibliothèque |
| `void WifiSetupCursor_Init(void)` | `0x020ae830` | Alloue la structure du curseur de sélection. | sûr, bibliothèque |
| `void WifiSetupBackground_TransferTask(s32 task)` | `0x020ae858` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupBackground_LoadSlotListHeader(void)` | `0x020ae898` | Charge l'en-tête de fond n° index de la connexion éditée + 2. | sûr, bibliothèque |
| `void WifiSetupBackground_LoadSlotHeader(void)` | `0x020ae8b8` | Charge l'en-tête de fond n° index de la connexion éditée + 5. | sûr, bibliothèque |
| `void WifiSetupBackground_LoadHeader(s32 index)` | `0x020ae8d8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupBackground_Free(void)` | `0x020ae934` | Libère la carte de fond partagée. | sûr, bibliothèque |
| `void WifiSetupBackground_Init(void)` | `0x020ae948` | Alloue et charge la carte de fond BG1 selon le mode de lancement. | sûr, bibliothèque |
| `void WifiSetupSignalIcon_Task(void)` | `0x020ae9d0` | Affiche la force du signal Wi-Fi (niveau de liaison WM). | sûr, bibliothèque |
| `void WifiSetupSignalIcon_Destroy(void)` | `0x020aeaa0` | Détruit l'icône de signal Wi-Fi et sa tâche de mise à jour. | sûr, bibliothèque |
| `void WifiSetupSignalIcon_Create(s8 type)` | `0x020aeaec` | Crée l'icône de signal Wi-Fi du type arg0. | sûr, bibliothèque |
| `void WifiSetupKeyboard_DestroyTask(s32 task)` | `0x020aebc4` | Détruit tous les objets du clavier et libère sa structure. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideOutRow0Task(void *p)` | `0x020aeca4` | Animation de fermeture : descend la rangée 0 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideOutRow1Task(void *task)` | `0x020aed20` | Animation de fermeture : descend la rangée 1 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideOutRow2Task(void *a)` | `0x020aed9c` | Animation de fermeture : descend la rangée 2 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideOutRow3Task(void *task)` | `0x020aee18` | Animation de fermeture : descend la rangée 3 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideOutButtonsTask(s32 task)` | `0x020aee94` | Animation de fermeture : descend les boutons du bas du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_MoveCursor(s32 direction)` | `0x020aef20` | Déplace le curseur du clavier selon la direction arg0 (table de voisins). | sûr, bibliothèque |
| `void WifiSetupKeyboard_UpdateCursor(void)` | `0x020af3a4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SetKeyHighlight(s32 i, s32 j)` | `0x020af480` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SetPage(s8 a)` | `0x020af55c` | Change la page du clavier (0 normal, 1 majuscules, 2 alternative) et surligne la touche. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SetRowY(int page, int line, int y)` | `0x020af5e8` | Positionne les touches de la rangée donnée du clavier à la hauteur y. | sûr, bibliothèque |
| `void WifiSetupKeyboard_HandleButtons(void)` | `0x020af894` | Traite croix et boutons A/B/L/R sur le clavier et mémorise la touche saisie. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SetHoveredKey(s8 key)` | `0x020afac0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeyboard_HandleTouchHold(void)` | `0x020afb14` | Gère le maintien du stylet sur le clavier, dont la répétition de l'effacement. | sûr, bibliothèque |
| `void WifiSetupKeyboard_ToggleShift(void)` | `0x020afd18` | Bascule le clavier entre page normale et majuscules. | sûr, bibliothèque |
| `void WifiSetupKeyboard_ToggleAltPage(void)` | `0x020afd50` | Bascule le clavier entre page normale et page alternative. | sûr, bibliothèque |
| `void WifiSetupKeyboard_HandleTouchRelease(void)` | `0x020afd88` | Valide la touche du clavier au relâchement du stylet. | sûr, bibliothèque |
| `void WifiSetupKeyboard_HandleTouchPress(void)` | `0x020b0070` | Détecte la touche du clavier touchée par le stylet et joue le son. | sûr, bibliothèque |
| `void WifiSetupKeyboard_InputTask(void)` | `0x020b0258` | Tâche de saisie du clavier : toucher puis boutons. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideInButtonsTask(s32 task)` | `0x020b0278` | Animation d'ouverture : fait glisser les boutons du bas du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideInRow3Task(void *task)` | `0x020b0314` | Animation d'ouverture : fait glisser la rangée 3 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideInRow2Task(s32 arg)` | `0x020b03c4` | Animation d'ouverture : fait glisser la rangée 2 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideInRow1Task(s32 task)` | `0x020b0474` | Animation d'ouverture : fait glisser la rangée 1 du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SlideInRow0Task(void *arg)` | `0x020b0524` | Animation d'ouverture : fait glisser la rangée 0 du clavier. | sûr, bibliothèque |
| `s32 WifiSetupKeyboard_Exists(void)` | `0x020b05d4` | Retourne 1 si le clavier existe. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SetCanType(s8 canType)` | `0x020b05f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeyboard_SetCanDelete(s8 canDelete)` | `0x020b0604` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 WifiSetupKeyboard_GetInput(void)` | `0x020b0618` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeyboard_Close(void)` | `0x020b062c` | Lance l'animation de fermeture du clavier. | sûr, bibliothèque |
| `void WifiSetupKeyboard_Create(void)` | `0x020b0668` | Crée le clavier : touches, textes, boutons, puis animation d'ouverture. | sûr, bibliothèque |
| `void WifiSetupKeypad_DestroyTask(s32 arg)` | `0x020b0a18` | Détruit tous les objets du pavé numérique et libère sa structure. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideOutRow0Task(void *task)` | `0x020b0adc` | Animation de fermeture : descend la rangée 0 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideOutRow1Task(void *task)` | `0x020b0b54` | Animation de fermeture : descend la rangée 1 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideOutRow2Task(void *task)` | `0x020b0bcc` | Animation de fermeture : descend la rangée 2 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideOutRow3Task(void *task)` | `0x020b0c44` | Animation de fermeture : descend la rangée 3 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideOutButtonsTask(void *task)` | `0x020b0cbc` | Animation de fermeture : descend les boutons du bas du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_MoveCursor(s32 direction)` | `0x020b0d3c` | Déplace le curseur du pavé numérique selon la direction arg0 (table de voisins). | sûr, bibliothèque |
| `void WifiSetupKeypad_UpdateCursor(void)` | `0x020b0e10` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeypad_SetKeyHighlight(s32 i, s32 j)` | `0x020b0e9c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeypad_SetRowY(int line, int y)` | `0x020b0f78` | Positionne les touches de la rangée donnée du pavé numérique à la hauteur y. | sûr, bibliothèque |
| `void WifiSetupKeypad_HandleButtons(void)` | `0x020b120c` | Traite croix et boutons A/B/L/R sur le pavé numérique et mémorise la touche saisie. | sûr, bibliothèque |
| `void WifiSetupKeypad_SetHoveredKey(s8 key)` | `0x020b13cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeypad_HandleTouchHold(void)` | `0x020b1418` | Gère le maintien du stylet sur le pavé numérique, dont la répétition de l'effacement. | sûr, bibliothèque |
| `void WifiSetupKeypad_HandleTouchRelease(void)` | `0x020b1608` | Valide la touche du pavé numérique au relâchement du stylet. | sûr, bibliothèque |
| `void WifiSetupKeypad_HandleTouchPress(void)` | `0x020b17d8` | Détecte la touche du pavé numérique touchée par le stylet et joue le son. | sûr, bibliothèque |
| `void WifiSetupKeypad_InputTask(void)` | `0x020b19b4` | Tâche de saisie du pavé numérique : toucher puis boutons. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideInButtonsTask(int task)` | `0x020b19d4` | Animation d'ouverture : fait glisser les boutons du bas du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideInRow3Task(s32 a)` | `0x020b1a58` | Animation d'ouverture : fait glisser la rangée 3 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideInRow2Task(s32 a)` | `0x020b1af4` | Animation d'ouverture : fait glisser la rangée 2 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideInRow1Task(s32 a)` | `0x020b1b90` | Animation d'ouverture : fait glisser la rangée 1 du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_SlideInRow0Task(s32 a)` | `0x020b1c2c` | Animation d'ouverture : fait glisser la rangée 0 du pavé numérique. | sûr, bibliothèque |
| `s32 WifiSetupKeypad_Exists(void)` | `0x020b1cc8` | Retourne 1 si le pavé numérique existe. | sûr, bibliothèque |
| `void WifiSetupKeypad_SetCanAdvance(s8 canAdvance)` | `0x020b1ce4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeypad_SetCanType(s8 canType)` | `0x020b1cf8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeypad_SetCanDelete(s8 canDelete)` | `0x020b1d0c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 WifiSetupKeypad_GetInput(void)` | `0x020b1d20` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupKeypad_Close(void)` | `0x020b1d34` | Lance l'animation de fermeture du pavé numérique. | sûr, bibliothèque |
| `void WifiSetupKeypad_Create(void)` | `0x020b1d70` | Crée le pavé numérique : touches, textes, boutons, puis animation d'ouverture. | sûr, bibliothèque |
| `void WifiSetupApp_AossClientFree(void)` | `0x020b20fc` | Libère un bloc pour le client de configuration AOSS. | probable, bibliothèque |
| `void WifiSetupApp_AossClientAlloc(s32 size)` | `0x020b2108` | Alloue (aligné 0x20) un bloc pour le client de configuration AOSS. | probable, bibliothèque |
| `s32 WifiSetupApp_PollAossClient(void)` | `0x020b2118` | Interroge le client AOSS : 1 succès, 0 en cours, 2 échec. | probable, bibliothèque |
| `void WifiSetupApp_StopAossClient(s32 saveResult)` | `0x020b2188` | Arrête le client AOSS et enregistre le résultat si arg0 et succès. | probable, bibliothèque |
| `void WifiSetupApp_StartAossClient(void)` | `0x020b21e4` | Démarre le client AOSS avec le nom NINTENDO-DS et l'adresse MAC. | probable, bibliothèque |
| `u8 WifiSetupApp_GetLanguageCode(void)` | `0x020b22f4` | Retourne le code de langue (0x31 et suivants) pour le programme envoyé. | sûr, bibliothèque |
| `void WifiSetupApp_Exit(void)` | `0x020b233c` | Demande la sortie de la boucle principale de l'utilitaire Wi-Fi. | sûr, bibliothèque |
| `s32 WifiSetupApp_HasOption(s32 mask)` | `0x020b2350` | Teste les bits d'option de lancement demandés par arg0. | sûr, bibliothèque |
| `u32 WifiSetupApp_GetKind(void)` | `0x020b2370` | Retourne le mode de lancement (4 bits bas des options). | sûr, bibliothèque |
| `u8 WifiSetupApp_GetLanguage(void)` | `0x020b2388` | Retourne la langue de l'utilitaire (0 à 6). | sûr, bibliothèque |
| `void WifiSetupApp_GetScreenArgs(s32 *value1, s32 *value2)` | `0x020b2398` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupApp_SetScreenArgs(s32 value1, s32 value2)` | `0x020b23c0` | Mémorise les deux arguments transmis à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupApp_GetTransition(s32 *bannerMode, s32 *buttonBarMode)` | `0x020b23d4` | Lit les modes de transition du bandeau et de la barre de boutons. | sûr, bibliothèque |
| `void WifiSetupApp_SetTransition(s32 bannerMode, s32 buttonBarMode)` | `0x020b23fc` | Choisit la transition du bandeau (arg0) et de la barre de boutons (arg1). | sûr, bibliothèque |
| `void WifiSetupApp_SetStateFunc(s32 stateFunc)` | `0x020b2410` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupApp_Shutdown(void)` | `0x020b2420` | Éteint l'affichage et détruit tous les modules de l'utilitaire. | sûr, bibliothèque |
| `void WifiSetupApp_InitDisplay(void)` | `0x020b2478` | Configure la VRAM, les modes graphiques et les fonds des deux écrans. | sûr, bibliothèque |
| `void WifiSetupApp_InitSystem(void)` | `0x020b2794` | Initialise système, fichiers, tactile, RTC, tas et archive de l'utilitaire. | sûr, bibliothèque |
| `s32 WifiSetupApp_SetParams(s32 a, u32 b)` | `0x020b2864` | Valide la langue (0 à 6) et les options de lancement ; retourne 0 si incorrectes. | sûr, bibliothèque |
| `s32 WifiSetupApp_Run(s32 context, s32 kind, s32 options)` | `0x020b2908` | Point d'entrée de l'utilitaire Wi-Fi : initialise puis boucle d'états jusqu'à la sortie. | sûr, bibliothèque |
| `s16 *WifiSetupText_GetStringWithDigit(struct Tb *a, s32 b, s32 c, s32 d)` | `0x020b29a0` | Retourne le message arg1 en remplaçant le caractère arg2 par le chiffre arg3. | sûr, bibliothèque |
| `s32 WifiSetupText_GetString(Obj29dc *o, s32 i)` | `0x020b29dc` | Retourne le pointeur du message d'index arg1 dans la banque. | sûr, bibliothèque |
| `void DWCi_MSGlRelease(void *msg)` | `0x020b29fc` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `R *WifiSetupText_LoadBank(s32 a)` | `0x020b2a28` | Charge un fichier de messages BMG et retourne sa banque. | sûr, bibliothèque |
| `void WifiSetupText_FreeBanks(void)` | `0x020b2a8c` | Libère la gestion des banques de messages. | sûr, bibliothèque |
| `void WifiSetupText_InitBanks(void)` | `0x020b2aa0` | Initialise le gestionnaire de banques de messages (8 banques). | sûr, bibliothèque |
| `void WifiSetupTransfer_Task(s32 task)` | `0x020b2ae4` | Suit l'envoi vers une autre DS et notifie le rappel de chaque changement d'état. | sûr, bibliothèque |
| `s32 WifiSetupTransfer_GetChildUser(void)` | `0x020b2d90` | Retourne les informations du joueur de la console enfant. | sûr, bibliothèque |
| `void WifiSetupTransfer_StartDownload(void)` | `0x020b2dac` | Lance le téléchargement sans fil vers la console enfant. | probable, bibliothèque |
| `void WifiSetupTransfer_SetCallback(s32 callback2)` | `0x020b2db8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupTransfer_IsFinished(void)` | `0x020b2dd0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransfer_CancelTask(s32 task)` | `0x020b2dec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransfer_Cancel(void)` | `0x020b2e28` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransfer_Start(s32 callback)` | `0x020b2e48` | Prépare l'envoi de dwc:/move/child.srl et crée sa tâche de suivi. | sûr, bibliothèque |
| `void WifiSetupClient_Free(void)` | `0x020b2f34` | Libère un bloc du client de configuration automatique. | sûr, bibliothèque |
| `void WifiSetupClient_Alloc(s32 size)` | `0x020b2f40` | Alloue un bloc pour le client de configuration automatique. | sûr, bibliothèque |
| `void WifiSetupClient_OnStatus(void *status)` | `0x020b2f50` | Rappel d'état : copie les 12 octets du nouvel état du client. | sûr, bibliothèque |
| `void WifiSetupClient_StoreResult(void)` | `0x020b2f68` | Récupère le résultat du client et l'enregistre dans la connexion éditée. | sûr, bibliothèque |
| `s32 WifiSetupClient_GetResult(s32 arg)` | `0x020b2f94` | Traduit l'état du client en code (0 en cours, 1 trouvé, 3 succès, 4 ou 5 échec). | sûr, bibliothèque |
| `void WifiSetupClient_Stop(void)` | `0x020b3050` | Arrête le client de configuration automatique et libère son état. | sûr, bibliothèque |
| `void WifiSetupClient_Start(void)` | `0x020b307c` | Démarre le client de configuration automatique (fil et rappels). | sûr, bibliothèque |
| `void WifiSetupScreens_Quit(void)` | `0x020b30e8` | Attend la fin du fondu puis détruit les écrans et quitte. | sûr, bibliothèque |
| `void WifiSetupScreens_StartQuit(void)` | `0x020b316c` | Lance le fondu de sortie des deux écrans avant de quitter. | sûr, bibliothèque |
| `void WifiSetupScreens_WaitFadeIn(void)` | `0x020b31b0` | Après le fondu, ouvre le menu principal ou la liste des connexions selon le mode. | sûr, bibliothèque |
| `void WifiSetupScreens_FadeIn(void)` | `0x020b323c` | Lance le fondu d'entrée général de l'utilitaire. | sûr, bibliothèque |
| `void WifiSetupScreens_Init(void)` | `0x020b3280` | Charge messages de la langue, graphismes communs et fonds de l'utilitaire. | sûr, bibliothèque |
| `void WifiSetupTopMenu_HighlightSelection(void)` | `0x020b346c` | Écran menu principal : surligne l'élément choisi en changeant sa palette. | sûr, bibliothèque |
| `void WifiSetupTopMenu_MoveCursor(s32 direction)` | `0x020b34bc` | Écran menu principal : déplace le curseur selon la direction arg0. | sûr, bibliothèque |
| `void WifiSetupTopMenu_End(void)` | `0x020b3540` | Écran menu principal : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTopMenu_WaitFadeOut(void)` | `0x020b3604` | Écran menu principal : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTopMenu_Exit(void)` | `0x020b365c` | Écran menu principal : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupTopMenu_CheckButtons(void)` | `0x020b3684` | Écran menu principal : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupTopMenu_Update(void)` | `0x020b36e4` | Écran menu principal : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTopMenu_HandleInput(void)` | `0x020b36e8` | Écran menu principal : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTopMenu_Main(void)` | `0x020b3838` | Boucle principale de l'écran menu principal : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTopMenu_WaitButtonBar(void)` | `0x020b3854` | Écran menu principal : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupTopMenu_WaitFadeIn(void)` | `0x020b3888` | Écran menu principal : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTopMenu_FadeIn(void)` | `0x020b38d4` | Écran menu principal : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTopMenu_LoadGraphics(void)` | `0x020b3930` | Charge les graphismes de l'écran menu principal et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTopMenu_Init(void)` | `0x020b3a24` | Initialise l'écran menu principal puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_WaitDialogClosed(void)` | `0x020b3aa8` | Écran de confirmation d'effacement : attend la fermeture de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_WaitDialog(void)` | `0x020b3ad4` | Écran de confirmation d'effacement : attend la réponse de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_End(void)` | `0x020b3b30` | Écran de confirmation d'effacement : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_WaitFadeOut(void)` | `0x020b3c08` | Écran de confirmation d'effacement : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_Exit(void)` | `0x020b3c78` | Écran de confirmation d'effacement : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_CheckButtons(void)` | `0x020b3ca0` | Écran de confirmation d'effacement : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_Update(void)` | `0x020b3d18` | Écran de confirmation d'effacement : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_HandleInput(void)` | `0x020b3d1c` | Écran de confirmation d'effacement : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_Main(void)` | `0x020b3d60` | Boucle principale de l'écran de confirmation d'effacement : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_WaitButtonBar(void)` | `0x020b3d7c` | Écran de confirmation d'effacement : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_WaitFadeIn(void)` | `0x020b3db0` | Écran de confirmation d'effacement : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_FadeIn(void)` | `0x020b3dfc` | Écran de confirmation d'effacement : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_LoadGraphics(void)` | `0x020b3e58` | Charge les graphismes de l'écran de confirmation d'effacement et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupEraseConfirm_Init(void)` | `0x020b3ef4` | Initialise l'écran de confirmation d'effacement puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupEraseDone_PowerOff(void)` | `0x020b3f44` | Écran « réglages effacés » : après le fondu, éteint la console. | sûr, bibliothèque |
| `void WifiSetupEraseDone_WaitFadeOut(void)` | `0x020b3f88` | Écran « réglages effacés » : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupEraseDone_Exit(void)` | `0x020b3fe0` | Écran « réglages effacés » : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupEraseDone_CheckButtons(void)` | `0x020b4008` | Écran « réglages effacés » : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupEraseDone_Update(void)` | `0x020b403c` | Écran « réglages effacés » : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupEraseDone_HandleInput(void)` | `0x020b4040` | Écran « réglages effacés » : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupEraseDone_Main(void)` | `0x020b406c` | Boucle principale de l'écran « réglages effacés » : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupEraseDone_WaitButtonBar(void)` | `0x020b4088` | Écran « réglages effacés » : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupEraseDone_WaitFadeIn(void)` | `0x020b40bc` | Écran « réglages effacés » : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupEraseDone_FadeIn(void)` | `0x020b40f4` | Écran « réglages effacés » : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupEraseDone_LoadGraphics(void)` | `0x020b4130` | Charge les graphismes de l'écran « réglages effacés » et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupEraseDone_Init(void)` | `0x020b41cc` | Initialise l'écran « réglages effacés » puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_End(void)` | `0x020b41f8` | Écran informations système : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_WaitFadeOut(void)` | `0x020b427c` | Écran informations système : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_Exit(void)` | `0x020b42d8` | Écran informations système : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_CheckButtons(void)` | `0x020b4300` | Écran informations système : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_Update(void)` | `0x020b4334` | Écran informations système : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_HandleInput(void)` | `0x020b4338` | Écran informations système : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_Main(void)` | `0x020b4364` | Boucle principale de l'écran informations système : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_WaitButtonBar(void)` | `0x020b4380` | Écran informations système : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_WaitFadeIn(void)` | `0x020b43b4` | Écran informations système : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_FadeIn(void)` | `0x020b4400` | Écran informations système : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_DrawInfo(void)` | `0x020b445c` | Affiche l'adresse MAC de la console et l'identifiant Wi-Fi (0000-0000-0000-0000). | sûr, bibliothèque |
| `void WifiSetupSystemInfo_LoadGraphics(void)` | `0x020b4640` | Charge les graphismes de l'écran informations système et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupSystemInfo_Init(void)` | `0x020b46dc` | Initialise l'écran informations système puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupOptions_HighlightSelection(void)` | `0x020b4718` | Écran menu options : surligne l'élément choisi en changeant sa palette. | sûr, bibliothèque |
| `void WifiSetupOptions_MoveCursor(s32 direction)` | `0x020b474c` | Écran menu options : déplace le curseur selon la direction arg0. | sûr, bibliothèque |
| `void WifiSetupOptions_End(void)` | `0x020b47ec` | Écran menu options : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupOptions_WaitFadeOut(void)` | `0x020b492c` | Écran menu options : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupOptions_Exit(void)` | `0x020b499c` | Écran menu options : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupOptions_CheckButtons(void)` | `0x020b49c4` | Écran menu options : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupOptions_Update(void)` | `0x020b4a70` | Écran menu options : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupOptions_HandleInput(void)` | `0x020b4a74` | Écran menu options : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupOptions_Main(void)` | `0x020b4b84` | Boucle principale de l'écran menu options : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupOptions_WaitButtonBar(void)` | `0x020b4ba0` | Écran menu options : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupOptions_WaitFadeIn(void)` | `0x020b4bd4` | Écran menu options : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupOptions_FadeIn(void)` | `0x020b4c20` | Écran menu options : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupOptions_LoadGraphics(void)` | `0x020b4c7c` | Charge les graphismes de l'écran menu options et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupOptions_Init(void)` | `0x020b4e18` | Initialise l'écran menu options puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferring_OnTransferEvent(s32 event)` | `0x020b4f0c` | Rappel d'envoi : mémorise succès, annulation ou échec et ferme l'écran. | sûr, bibliothèque |
| `void WifiSetupTransferring_End(void)` | `0x020b4f9c` | Écran envoi en cours : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferring_FadeOut(void)` | `0x020b5048` | Écran envoi en cours : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferring_Update(void)` | `0x020b5078` | Écran envoi en cours : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferring_HandleInput(void)` | `0x020b507c` | Écran envoi en cours : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferring_Main(void)` | `0x020b5080` | Boucle principale de l'écran envoi en cours : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferring_WaitFadeIn(void)` | `0x020b5098` | Écran envoi en cours : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferring_FadeIn(void)` | `0x020b50d4` | Écran envoi en cours : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferring_LoadGraphics(void)` | `0x020b5110` | Charge les graphismes de l'écran envoi en cours et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTransferring_Init(void)` | `0x020b51ac` | Initialise l'écran envoi en cours puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferDone_PowerOff(void)` | `0x020b51ec` | Écran envoi terminé : après le fondu, éteint la console. | sûr, bibliothèque |
| `void WifiSetupTransferDone_WaitFadeOut(void)` | `0x020b5230` | Écran envoi terminé : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferDone_Exit(void)` | `0x020b5288` | Écran envoi terminé : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupTransferDone_CheckButtons(void)` | `0x020b52b0` | Écran envoi terminé : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupTransferDone_Update(void)` | `0x020b52e4` | Écran envoi terminé : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferDone_HandleInput(void)` | `0x020b52e8` | Écran envoi terminé : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferDone_Main(void)` | `0x020b5314` | Boucle principale de l'écran envoi terminé : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferDone_WaitButtonBar(void)` | `0x020b5330` | Écran envoi terminé : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupTransferDone_WaitFadeIn(void)` | `0x020b5364` | Écran envoi terminé : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferDone_FadeIn(void)` | `0x020b539c` | Écran envoi terminé : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferDone_LoadGraphics(void)` | `0x020b53d8` | Écran envoi terminé : règle les priorités des fonds, sans charger de fichier. | sûr, bibliothèque |
| `void WifiSetupTransferDone_Init(void)` | `0x020b5454` | Initialise l'écran envoi terminé puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_End(void)` | `0x020b547c` | Écran d'explication du transfert : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_WaitFadeOut(void)` | `0x020b54dc` | Écran d'explication du transfert : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_Exit(void)` | `0x020b5524` | Écran d'explication du transfert : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_CheckButtons(void)` | `0x020b554c` | Écran d'explication du transfert : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_Update(void)` | `0x020b5580` | Écran d'explication du transfert : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_HandleInput(void)` | `0x020b5584` | Écran d'explication du transfert : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_Main(void)` | `0x020b55b0` | Boucle principale de l'écran d'explication du transfert : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_WaitButtonBar(void)` | `0x020b55cc` | Écran d'explication du transfert : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_WaitFadeIn(void)` | `0x020b5600` | Écran d'explication du transfert : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_FadeIn(void)` | `0x020b564c` | Écran d'explication du transfert : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_LoadGraphics(void)` | `0x020b5688` | Écran d'explication du transfert : règle les priorités des fonds, sans charger de fichier. | sûr, bibliothèque |
| `void WifiSetupTransferInfo_Init(void)` | `0x020b5704` | Initialise l'écran d'explication du transfert puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_End(void)` | `0x020b572c` | Écran d'introduction au transfert : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_WaitFadeOut(void)` | `0x020b5804` | Écran d'introduction au transfert : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_Exit(void)` | `0x020b5874` | Écran d'introduction au transfert : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_CheckButtons(void)` | `0x020b589c` | Écran d'introduction au transfert : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_Update(void)` | `0x020b58f8` | Écran d'introduction au transfert : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_HandleInput(void)` | `0x020b58fc` | Écran d'introduction au transfert : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_Main(void)` | `0x020b5940` | Boucle principale de l'écran d'introduction au transfert : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_WaitButtonBar(void)` | `0x020b595c` | Écran d'introduction au transfert : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_WaitFadeIn(void)` | `0x020b5990` | Écran d'introduction au transfert : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_FadeIn(void)` | `0x020b59c8` | Écran d'introduction au transfert : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_LoadGraphics(void)` | `0x020b5a24` | Charge les graphismes de l'écran d'introduction au transfert et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTransferIntro_Init(void)` | `0x020b5ac0` | Initialise l'écran d'introduction au transfert puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_UpdateTimer(void)` | `0x020b5b10` | Écran envoi annulé : compte les trames puis enchaîne automatiquement. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_End(void)` | `0x020b5b50` | Écran envoi annulé : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_FadeOut(void)` | `0x020b5bc4` | Écran envoi annulé : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_Update(void)` | `0x020b5c08` | Écran envoi annulé : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_Main(void)` | `0x020b5c0c` | Boucle principale de l'écran envoi annulé : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_WaitFadeIn(void)` | `0x020b5c24` | Écran envoi annulé : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_FadeIn(void)` | `0x020b5c64` | Écran envoi annulé : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_LoadGraphics(void)` | `0x020b5ca0` | Charge les graphismes de l'écran envoi annulé et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTransferCancelled_Init(void)` | `0x020b5d24` | Initialise l'écran envoi annulé puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_End(void)` | `0x020b5d5c` | Écran échec de l'envoi : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_WaitFadeOut(void)` | `0x020b5e24` | Écran échec de l'envoi : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_Exit(void)` | `0x020b5e94` | Écran échec de l'envoi : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_CheckButtons(void)` | `0x020b5ebc` | Écran échec de l'envoi : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_Update(void)` | `0x020b5f20` | Écran échec de l'envoi : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_HandleInput(void)` | `0x020b5f24` | Écran échec de l'envoi : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_Main(void)` | `0x020b5f68` | Boucle principale de l'écran échec de l'envoi : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_WaitButtonBar(void)` | `0x020b5f84` | Écran échec de l'envoi : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_WaitFadeIn(void)` | `0x020b5fc8` | Écran échec de l'envoi : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_FadeIn(void)` | `0x020b6014` | Écran échec de l'envoi : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_LoadGraphics(void)` | `0x020b6084` | Charge les graphismes de l'écran échec de l'envoi et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTransferFailed_Init(void)` | `0x020b6120` | Initialise l'écran échec de l'envoi puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_OnTransferEvent(void)` | `0x020b6164` | Rappel d'envoi : signale un événement pendant la confirmation (drapeau à 1). | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_End(void)` | `0x020b6178` | Écran de confirmation d'envoi : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_WaitFadeOut(void)` | `0x020b6260` | Écran de confirmation d'envoi : après le dialogue, annule ou démarre le téléchargement. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_WaitDialogClosed(void)` | `0x020b62d8` | Écran de confirmation d'envoi : attend la fermeture de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_Update(void)` | `0x020b6340` | Écran de confirmation d'envoi : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_HandleInput(void)` | `0x020b6344` | Écran de confirmation d'envoi : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_Main(void)` | `0x020b6348` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_WaitDialog(void)` | `0x020b63c4` | Écran de confirmation d'envoi : attend la réponse de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_WaitFadeIn(void)` | `0x020b63f4` | Écran de confirmation d'envoi : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_FadeIn(void)` | `0x020b6424` | Écran de confirmation d'envoi : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_LoadGraphics(void)` | `0x020b6460` | Charge les graphismes de l'écran de confirmation d'envoi et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTransferConfirm_Init(void)` | `0x020b64fc` | Initialise l'écran de confirmation d'envoi et affiche le pseudo de la console réceptrice. | sûr, bibliothèque |
| `void WifiSetupTransferWait_OnTransferEvent(s32 event)` | `0x020b65e4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransferWait_End(void)` | `0x020b6640` | Écran d'attente de la console réceptrice : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTransferWait_WaitFadeOut(void)` | `0x020b6764` | Écran d'attente de la console réceptrice : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupTransferWait_Exit(void)` | `0x020b67f4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransferWait_CheckButtons(void)` | `0x020b6834` | Écran d'attente de la console réceptrice : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupTransferWait_Update(void)` | `0x020b686c` | Écran d'attente de la console réceptrice : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTransferWait_HandleInput(void)` | `0x020b6870` | Écran d'attente de la console réceptrice : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupTransferWait_Main(void)` | `0x020b68b8` | Boucle principale de l'écran d'attente de la console réceptrice : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTransferWait_WaitButtonBar(void)` | `0x020b68d4` | Écran d'attente de la console réceptrice : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupTransferWait_FadeIn(void)` | `0x020b6904` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransferWait_WaitFadeIn(void)` | `0x020b693c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTransferWait_LoadGraphics(void)` | `0x020b6978` | Charge les graphismes de l'écran d'attente de la console réceptrice et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTransferWait_Init(void)` | `0x020b6a14` | Initialise l'écran d'attente de la console réceptrice puis passe au fondu d'entrée. | sûr, bibliothèque |
| `s32 WifiSetupTransferWait_IsLidClosed(void)` | `0x020b6a68` | Écran d'attente de la console réceptrice : retourne 1 si la console est refermée (bit 15 de 0x027FFFA8). | sûr, bibliothèque |
| `void WifiSetupAoss_Cancel(void)` | `0x020b6a88` | Annule la recherche AOSS, joue le son de retour et ferme l'écran. | sûr, bibliothèque |
| `void WifiSetupAoss_WaitFinish(void)` | `0x020b6ac0` | Après succès AOSS, attend au plus 1080 trames puis ferme l'écran. | sûr, bibliothèque |
| `void WifiSetupAoss_WaitErrorDialogClosed(void)` | `0x020b6b18` | Écran configuration AOSS : attend la fermeture du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAoss_WaitErrorDialog(void)` | `0x020b6b44` | Écran configuration AOSS : attend la validation du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAoss_InputTask(void)` | `0x020b6b7c` | Tâche qui permet d'annuler pendant que le client AOSS travaille. | sûr, bibliothèque |
| `void WifiSetupAoss_End(void)` | `0x020b6ba0` | Écran configuration AOSS : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupAoss_WaitFadeOut(void)` | `0x020b6c94` | Écran configuration AOSS : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupAoss_Exit(void)` | `0x020b6d04` | Écran configuration AOSS : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupAoss_CheckButtons(void)` | `0x020b6d48` | Écran configuration AOSS : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupAoss_Update(void)` | `0x020b6da4` | Écran configuration AOSS : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupAoss_HandleInput(void)` | `0x020b6da8` | Écran configuration AOSS : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupAoss_Main(void)` | `0x020b6df0` | Boucle principale de l'écran configuration AOSS : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupAoss_WaitButtonBar(void)` | `0x020b6ee8` | Écran configuration AOSS : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupAoss_WaitFadeIn(void)` | `0x020b6f3c` | Écran configuration AOSS : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAoss_FadeIn(void)` | `0x020b6f88` | Écran configuration AOSS : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAoss_LoadGraphics(void)` | `0x020b6fe4` | Charge les graphismes de l'écran configuration AOSS et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupAoss_Init(void)` | `0x020b70a8` | Initialise l'écran configuration AOSS puis passe au fondu d'entrée. | sûr, bibliothèque |
| `s32 WifiSetupAoss_IsLidClosed(void)` | `0x020b7110` | Écran configuration AOSS : retourne 1 si la console est refermée (bit 15 de 0x027FFFA8). | sûr, bibliothèque |
| `void WifiSetupAossDone_UpdateTimer(void)` | `0x020b7130` | Écran succès AOSS : compte les trames puis enchaîne automatiquement. | sûr, bibliothèque |
| `void WifiSetupAossDone_End(void)` | `0x020b7170` | Écran succès AOSS : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupAossDone_FadeOut(void)` | `0x020b71f0` | Écran succès AOSS : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupAossDone_Update(void)` | `0x020b7234` | Écran succès AOSS : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupAossDone_Main(void)` | `0x020b7238` | Boucle principale de l'écran succès AOSS : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupAossDone_WaitFadeIn(void)` | `0x020b7250` | Écran succès AOSS : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAossDone_FadeIn(void)` | `0x020b7280` | Écran succès AOSS : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAossDone_LoadGraphics(void)` | `0x020b72bc` | Charge les graphismes de l'écran succès AOSS et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupAossDone_Init(void)` | `0x020b7340` | Initialise l'écran succès AOSS puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupListScreen_WaitErrorDialogClosed(void)` | `0x020b7384` | Écran liste des points d'accès : attend la fermeture du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupListScreen_WaitErrorDialog(void)` | `0x020b73b8` | Écran liste des points d'accès : attend la validation du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupListScreen_HighlightRescanButton(void)` | `0x020b73f0` | Liste des points d'accès : surligne le bouton de nouvelle recherche. | sûr, bibliothèque |
| `void WifiSetupListScreen_StartScrollDown(void)` | `0x020b742c` | Liste des points d'accès : lance le défilement d'une ligne vers le bas si possible. | sûr, bibliothèque |
| `void WifiSetupListScreen_StartScrollUp(void)` | `0x020b74c8` | Liste des points d'accès : lance le défilement d'une ligne vers le haut si possible. | sûr, bibliothèque |
| `void WifiSetupListScreen_MoveCursor(s32 direction)` | `0x020b7554` | Écran liste des points d'accès : déplace le curseur selon la direction arg0. | sûr, bibliothèque |
| `void WifiSetupListScreen_ShowCursor(void)` | `0x020b76b8` | Liste des points d'accès : place le curseur sur la ligne sélectionnée. | sûr, bibliothèque |
| `void WifiSetupListScreen_ScrollBgTask(void)` | `0x020b770c` | Met à jour le défilement vertical des fonds de la liste. | sûr, bibliothèque |
| `void WifiSetupListScreen_ScrollDownTask(s32 task)` | `0x020b7784` | Fait défiler la liste vers le bas de 4 pixels par trame (ligne de 28). | sûr, bibliothèque |
| `void WifiSetupListScreen_ScrollUpTask(s32 task)` | `0x020b7824` | Fait défiler la liste vers le haut de 4 pixels par trame (ligne de 28). | sûr, bibliothèque |
| `void WifiSetupListScreen_PositionRows(void)` | `0x020b7900` | Replace les icônes des lignes visibles selon le défilement. | sûr, bibliothèque |
| `void WifiSetupListScreen_SetRowIcons(s32 index, s32 row)` | `0x020b79c0` | Choisit les icônes de sécurité et de signal d'une ligne (entrée de 0x2A octets). | sûr, bibliothèque |
| `void WifiSetupListScreen_DrawRowText(s32 a, s32 b)` | `0x020b7a4c` | Écrit le SSID d'une entrée sur une ou deux lignes de 16 caractères. | sûr, bibliothèque |
| `void WifiSetupListScreen_DrawRows(void)` | `0x020b7bc4` | Redessine les 5 lignes visibles de la liste des points d'accès. | sûr, bibliothèque |
| `void WifiSetupListScreen_End(void)` | `0x020b7c78` | Écran liste des points d'accès : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupListScreen_WaitFadeOut(void)` | `0x020b7e9c` | Écran liste des points d'accès : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupListScreen_Exit(void)` | `0x020b7f18` | Écran liste des points d'accès : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupListScreen_CheckButtons(void)` | `0x020b7f40` | Écran liste des points d'accès : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupListScreen_HandleScrollBar(void)` | `0x020b807c` | Traite les événements de la barre de défilement de la liste. | sûr, bibliothèque |
| `void WifiSetupListScreen_HandleInput(void)` | `0x020b833c` | Écran liste des points d'accès : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupListScreen_Main(void)` | `0x020b85c0` | Boucle principale de l'écran liste des points d'accès : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupListScreen_WaitButtonBar(void)` | `0x020b85dc` | Écran liste des points d'accès : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupListScreen_WaitFadeIn(void)` | `0x020b8610` | Écran liste des points d'accès : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupListScreen_FadeIn(void)` | `0x020b865c` | Écran liste des points d'accès : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupListScreen_CreateRowObjects(void)` | `0x020b86b8` | Crée les objets d'icônes des 5 lignes et mémorise leurs tuiles. | sûr, bibliothèque |
| `void WifiSetupListScreen_CreateScrollBar(void)` | `0x020b883c` | Crée la barre de défilement selon le nombre de points d'accès. | sûr, bibliothèque |
| `void WifiSetupListScreen_LoadGraphics(void)` | `0x020b88e8` | Charge les graphismes de l'écran liste des points d'accès et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupListScreen_Init(void)` | `0x020b8a48` | Initialise l'écran liste des points d'accès puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitErrorDialogClosed(void)` | `0x020b8b30` | Saisie de texte : après le message d'erreur, réaffiche le curseur et le clavier. | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitErrorDialog(void)` | `0x020b8b80` | Saisie de texte : attend la validation du message de texte invalide. | sûr, bibliothèque |
| `s32 WifiSetupTextEntry_IsTextValid(void)` | `0x020b8bb8` | Vérifie la longueur de la clé (5/13/16 caractères ou 10/26/32 hexadécimaux). | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitConfirmDialogClosed(void)` | `0x020b8d54` | Saisie de texte : enregistre le texte confirmé ou rouvre le clavier. | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitConfirmDialog(void)` | `0x020b8e04` | Saisie de texte : lit la réponse à la demande de confirmation. | sûr, bibliothèque |
| `void WifiSetupTextEntry_UpdateCursor(void)` | `0x020b8e6c` | Place le curseur de saisie (16 caractères par ligne). | sûr, bibliothèque |
| `void WifiSetupTextEntry_DrawText(void)` | `0x020b8ee8` | Affiche les 32 caractères saisis sur deux lignes. | sûr, bibliothèque |
| `void WifiSetupTextEntry_End(void)` | `0x020b8ff8` | Écran saisie de texte (SSID ou clé) : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitKeyboardClosed(void)` | `0x020b90fc` | Après fermeture du clavier, quitte, confirme ou signale une erreur. | sûr, bibliothèque |
| `void WifiSetupTextEntry_CloseKeyboard(void)` | `0x020b91d4` | Saisie de texte : ferme le clavier à l'écran. | sûr, bibliothèque |
| `void WifiSetupTextEntry_Exit(void)` | `0x020b9210` | Écran saisie de texte (SSID ou clé) : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupTextEntry_Update(void)` | `0x020b9234` | Écran saisie de texte (SSID ou clé) : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTextEntry_HandleInput(void)` | `0x020b9238` | Ajoute ou efface un caractère (32 maximum) et gère valider ou annuler. | sûr, bibliothèque |
| `void WifiSetupTextEntry_Main(void)` | `0x020b93fc` | Boucle principale de l'écran saisie de texte (SSID ou clé) : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitKeyboard(void)` | `0x020b9414` | Saisie de texte : attend que le clavier soit prêt. | sûr, bibliothèque |
| `void WifiSetupTextEntry_WaitFadeIn(void)` | `0x020b9440` | Écran saisie de texte (SSID ou clé) : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTextEntry_FadeIn(void)` | `0x020b94cc` | Écran saisie de texte (SSID ou clé) : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTextEntry_LoadGraphics(void)` | `0x020b9528` | Charge les graphismes de l'écran saisie de texte (SSID ou clé) et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTextEntry_Init(void)` | `0x020b9600` | Initialise l'écran saisie de texte (SSID ou clé) puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_FinishInvalidMessage(void)` | `0x020b9734` | Saisie d'adresse : après le message d'adresse invalide, reprend la saisie. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_WaitInvalidMessage(void)` | `0x020b9784` | Saisie d'adresse : attend la validation du message d'adresse invalide. | sûr, bibliothèque |
| `s32 WifiSetupAddressEntry_IsValid(void)` | `0x020b97bc` | Vérifie l'adresse saisie (4 champs &lt;= 255, masque contigu ou adresse autorisée). | sûr, bibliothèque |
| `void WifiSetupAddressEntry_PadFields(void)` | `0x020b9920` | Complète les champs vides de l'adresse par des espaces et un zéro. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_FinishConfirm(void)` | `0x020b99ac` | Saisie d'adresse : enregistre l'adresse confirmée selon le champ édité. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_WaitConfirm(void)` | `0x020b9a60` | Saisie d'adresse : lit la réponse à la demande de confirmation. | sûr, bibliothèque |
| `void DWCi_SceneSetEditAddressDispCaret(void)` | `0x020b9ac8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_DrawDigits(void)` | `0x020b9b28` | Affiche les 12 chiffres de l'adresse IP en cours de saisie. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_Exit(void)` | `0x020b9c0c` | Saisie d'adresse : détruit l'écran et revient aux réglages de la connexion. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_WaitKeypadClosed(void)` | `0x020b9cb4` | Après fermeture du pavé, quitte, confirme ou signale une erreur. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_CloseKeypad(void)` | `0x020b9d60` | Saisie d'adresse : ferme le pavé numérique. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_StartClose(void)` | `0x020b9d9c` | Saisie d'adresse : commence la fermeture de l'écran. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_Update(void)` | `0x020b9dc0` | Saisie d'adresse : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `s32 WifiSetupAddressEntry_IsFieldAtLeast(s32 a)` | `0x020b9dc4` | Retourne 1 si le champ d'adresse courant atteint la valeur arg0. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_HandleInput(void)` | `0x020b9e60` | Traite le pavé : chiffres, effacement, champ suivant, validation, annulation. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_Main(void)` | `0x020ba1a4` | Boucle principale de la saisie d'adresse IP. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_WaitKeypad(void)` | `0x020ba1bc` | Saisie d'adresse : attend que le pavé numérique soit prêt. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_OpenKeypad(void)` | `0x020ba1e8` | Saisie d'adresse : crée le pavé numérique et règle ses boutons. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_FadeIn(void)` | `0x020ba284` | Saisie d'adresse : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAddressEntry_LoadGraphics(void)` | `0x020ba2e0` | Charge les graphismes de l'écran de saisie d'adresse (xb4EditAddr). | sûr, bibliothèque |
| `void WifiSetupAddressEntry_Init(void)` | `0x020ba3b8` | Initialise la saisie d'adresse (IP, masque, passerelle ou DNS selon l'argument). | sûr, bibliothèque |
| `void WifiSetupErrorScreen_SetCode(s32 errorCode)` | `0x020ba52c` | Mémorise le code d'erreur de connexion à afficher. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_Exit(void)` | `0x020ba53c` | Écran d'erreur : détruit et revient aux réglages ou à la liste des connexions. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_CloseButtonBar(void)` | `0x020ba60c` | Écran d'erreur : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_StartClose(void)` | `0x020ba668` | Écran d'erreur : verrouille la barre et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_HandleButton(void)` | `0x020ba690` | Écran d'erreur : ferme quand le bouton OK est choisi. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_Update(void)` | `0x020ba6c4` | Écran d'erreur : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_HandleKeys(void)` | `0x020ba6c8` | Écran d'erreur : le bouton A valide. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_Main(void)` | `0x020ba6f4` | Boucle principale de l'écran d'erreur : touches puis bouton choisi. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_WaitButtonBar(void)` | `0x020ba710` | Écran d'erreur : attend la barre de boutons. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_WaitFadeIn(void)` | `0x020ba744` | Écran d'erreur : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_FadeIn(void)` | `0x020ba790` | Écran d'erreur : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_DrawMessage(void)` | `0x020ba7cc` | Traduit le code d'erreur (-20000 à -55000) en message et affiche le code. | sûr, bibliothèque |
| `void WifiSetupErrorScreen_LoadGraphics(void)` | `0x020baba4` | Charge le fond de l'écran d'erreur (jb4Error). | sûr, bibliothèque |
| `void WifiSetupErrorScreen_Init(void)` | `0x020bac40` | Initialise l'écran d'erreur de connexion : fond, message puis fondu. | sûr, bibliothèque |
| `void WifiSetupSettings_SetFromMenu(s8 fromMenu)` | `0x020bac64` | Indique si les réglages sont ouverts depuis le menu des méthodes de connexion. | probable, bibliothèque |
| `void WifiSetupSettings_WaitIncompleteDialogClosed(void)` | `0x020bac74` | Réglages : revient à la boucle après le message de réglages incomplets. | probable, bibliothèque |
| `void WifiSetupSettings_WaitIncompleteDialog(void)` | `0x020baca0` | Réglages : attend la validation du message de réglages incomplets. | probable, bibliothèque |
| `s32 WifiSetupSettings_IsComplete(void)` | `0x020bacec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSettings_PressButton(void)` | `0x020bad8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSettings_ButtonTask(void)` | `0x020bae4c` | Décompte les 4 boutons pressés et redessine les lignes à la fin. | probable, bibliothèque |
| `void WifiSetupSettings_HighlightButton(void)` | `0x020baea8` | Surligne le bouton sélectionné des réglages (éléments 11 et suivants). | sûr, bibliothèque |
| `void WifiSetupSettings_MoveCursor(s32 direction)` | `0x020baee4` | Déplace le curseur dans les réglages de connexion selon la direction arg0. | sûr, bibliothèque |
| `void WifiSetupSettings_SetCursorItem(char a)` | `0x020bb228` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSettings_UpdateCursorItem(void)` | `0x020bb264` | Ajuste l'élément sélectionné après un défilement ou un changement d'option. | sûr, bibliothèque |
| `void WifiSetupSettings_ShowCursor(void)` | `0x020bb330` | Affiche le curseur sur l'élément sélectionné des réglages. | sûr, bibliothèque |
| `void WifiSetupSettings_ScrollTask(void)` | `0x020bb418` | Applique le défilement vertical aux fonds des réglages. | sûr, bibliothèque |
| `void WifiSetupSettings_ScrollDownTask(void *arg)` | `0x020bb4ac` | Défile les réglages vers le bas de 6 pixels par trame (ligne de 29). | sûr, bibliothèque |
| `void WifiSetupSettings_ScrollUpTask(void *task)` | `0x020bb558` | Défile les réglages vers le haut de 6 pixels par trame (ligne de 29). | sûr, bibliothèque |
| `s32 WifiSetupSettings_GetRowItem(s32 row)` | `0x020bb640` | Retourne l'élément affiché à la ligne visible arg0. | sûr, bibliothèque |
| `s32 WifiSetupSettings_GetItemRow(s32 item)` | `0x020bb664` | Retourne la ligne visible (0 à 3) de l'élément arg0, sinon -1. | sûr, bibliothèque |
| `s32 WifiSetupSettings_GetTouchedItem(void)` | `0x020bb6a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSettings_UpdateObjects(void)` | `0x020bb938` | Replace les objets OAM des réglages selon le défilement. | sûr, bibliothèque |
| `void WifiSetupSettings_DrawAddress(void *address, s32 row)` | `0x020bbb70` | Écrit une adresse IP (4 octets) sur la ligne arg1. | sûr, bibliothèque |
| `void WifiSetupSettings_DrawText(u8 *str, s32 line)` | `0x020bbbf8` | Écrit un texte de 32 caractères maximum sur une ou deux lignes. | sûr, bibliothèque |
| `void WifiSetupSettings_SetButtonOam(s32 buttonKind, s32 state, s32 row)` | `0x020bbd54` | Choisit l'image d'un bouton (auto/manuel, état) d'une ligne. | sûr, bibliothèque |
| `s32 WifiSetupSettings_IsItemEnabled(u32 item)` | `0x020bbe78` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSettings_DrawButtons(u32 item, s32 row)` | `0x020bbf0c` | Met à jour les boutons d'une ligne selon adresse et DNS automatiques (0xF5, 0xF6). | sûr, bibliothèque |
| `void WifiSetupSettings_DrawValue(u32 which, s32 row)` | `0x020bc060` | Affiche la valeur d'un élément : SSID, clé masquée ou adresse. | sûr, bibliothèque |
| `void WifiSetupSettings_DrawRows(void)` | `0x020bc1fc` | Redessine les lignes visibles des réglages de connexion. | sûr, bibliothèque |
| `void WifiSetupSettings_Exit(void)` | `0x020bc2c0` | Détruit l'écran des réglages et passe à l'écran correspondant à l'action choisie. | sûr, bibliothèque |
| `void WifiSetupSettings_FadeOut(void)` | `0x020bc5d4` | Réglages : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupSettings_StartClose(void)` | `0x020bc62c` | Réglages : désactive la barre de défilement et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupSettings_HandleScrollBar(void)` | `0x020bc654` | Traite la barre de défilement des réglages (défilement maximal 0x91). | sûr, bibliothèque |
| `void WifiSetupSettings_SetAutoDns(s8 isAuto)` | `0x020bc908` | Change l'option DNS automatique (octet 0xF6) et redessine. | sûr, bibliothèque |
| `void WifiSetupSettings_SetAutoAddress(s32 isAuto)` | `0x020bc940` | Change l'option adresse IP automatique (octet 0xF5) et redessine. | sûr, bibliothèque |
| `void WifiSetupSettings_SelectItem(u32 a)` | `0x020bc9b8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupSettings_HandleTouch(void)` | `0x020bcb38` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSettings_HandleKeys(void)` | `0x020bcbbc` | Traite croix, A, B, L et R sur l'écran des réglages. | sûr, bibliothèque |
| `void WifiSetupSettings_Main(void)` | `0x020bce94` | Boucle principale des réglages : touches puis barre de défilement. | sûr, bibliothèque |
| `void WifiSetupSettings_WaitFadeIn(void)` | `0x020bceac` | Réglages : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSettings_FadeIn(void)` | `0x020bcef0` | Réglages : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSettings_ResetPosition(void)` | `0x020bcf4c` | Remet défilement et curseur à zéro à la première ouverture. | sûr, bibliothèque |
| `void WifiSetupSettings_LoadGraphics(void)` | `0x020bcfa4` | Charge les graphismes de l'écran des réglages (liste, palettes). | sûr, bibliothèque |
| `void WifiSetupSettings_Init(void)` | `0x020bd1bc` | Initialise l'écran des réglages manuels d'une connexion. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_End(void)` | `0x020bd3cc` | Écran d'enregistrement des réglages : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_FadeOut(void)` | `0x020bd438` | Écran d'enregistrement des réglages : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_Update(void)` | `0x020bd47c` | Écran d'enregistrement des réglages : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_HandleInput(void)` | `0x020bd480` | Écran d'enregistrement des réglages : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_Main(void)` | `0x020bd484` | Boucle principale de l'écran d'enregistrement des réglages : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_WaitFadeIn(void)` | `0x020bd4b8` | Écran d'enregistrement des réglages : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_FadeIn(void)` | `0x020bd518` | Écran d'enregistrement des réglages : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_LoadGraphics(void)` | `0x020bd574` | Charge les graphismes de l'écran d'enregistrement des réglages et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupSaveScreen_Init(void)` | `0x020bd620` | Initialise l'écran d'enregistrement des réglages puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_WaitErrorDialogClosed(void)` | `0x020bd648` | Écran de connexion automatique : attend la fermeture du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_WaitErrorDialog(void)` | `0x020bd674` | Écran de connexion automatique : attend la validation du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_CheckClient(void)` | `0x020bd6ac` | Écran de connexion automatique : surveille le client automatique et enchaîne ou affiche une erreur. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_End(void)` | `0x020bd740` | Écran de connexion automatique : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_WaitFadeOut(void)` | `0x020bd820` | Écran de connexion automatique : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_Exit(void)` | `0x020bd8a0` | Écran de connexion automatique : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_CheckButtons(void)` | `0x020bd8c8` | Écran de connexion automatique : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_Update(void)` | `0x020bd900` | Écran de connexion automatique : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_HandleInput(void)` | `0x020bd904` | Écran de connexion automatique : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_Main(void)` | `0x020bd94c` | Boucle principale de l'écran de connexion automatique : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_WaitButtonBar(void)` | `0x020bd974` | Écran de connexion automatique : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_WaitFadeIn(void)` | `0x020bd9a8` | Écran de connexion automatique : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_FadeIn(void)` | `0x020bd9e0` | Écran de connexion automatique : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_LoadGraphics(void)` | `0x020bda1c` | Charge les graphismes de l'écran de connexion automatique et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupAutoConnect_Init(void)` | `0x020bdab8` | Initialise l'écran de connexion automatique puis passe au fondu d'entrée. | sûr, bibliothèque |
| `s32 WifiSetupAutoConnect_IsLidClosed(void)` | `0x020bdafc` | Écran de connexion automatique : retourne 1 si la console est refermée (bit 15 de 0x027FFFA8). | sûr, bibliothèque |
| `void WifiSetupAutoReceive_WaitErrorDialogClosed(void)` | `0x020bdb1c` | Écran de réception automatique : attend la fermeture du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_WaitErrorDialog(void)` | `0x020bdb48` | Écran de réception automatique : attend la validation du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_CheckClient(void)` | `0x020bdb80` | Écran de réception automatique : surveille le client automatique et enchaîne ou affiche une erreur. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_End(void)` | `0x020bdc6c` | Écran de réception automatique : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_WaitFadeOut(void)` | `0x020bdd40` | Écran de réception automatique : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_Exit(void)` | `0x020bddb0` | Écran de réception automatique : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_CheckButtons(void)` | `0x020bddd8` | Écran de réception automatique : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_Update(void)` | `0x020bde10` | Écran de réception automatique : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_HandleInput(void)` | `0x020bde14` | Écran de réception automatique : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_Main(void)` | `0x020bde5c` | Boucle principale de l'écran de réception automatique : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_WaitButtonBar(void)` | `0x020bde84` | Écran de réception automatique : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_WaitFadeIn(void)` | `0x020bdeb8` | Écran de réception automatique : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_FadeIn(void)` | `0x020bdef0` | Écran de réception automatique : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_LoadGraphics(void)` | `0x020bdf2c` | Charge les graphismes de l'écran de réception automatique et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupAutoReceive_Init(void)` | `0x020bdfc8` | Initialise l'écran de réception automatique puis passe au fondu d'entrée. | sûr, bibliothèque |
| `s32 WifiSetupAutoReceive_IsLidClosed(void)` | `0x020be00c` | Écran de réception automatique : retourne 1 si la console est refermée (bit 15 de 0x027FFFA8). | sûr, bibliothèque |
| `void WifiSetupAutoDone_UpdateTimer(void)` | `0x020be02c` | Écran de succès automatique : compte les trames puis enchaîne automatiquement. | sûr, bibliothèque |
| `void WifiSetupAutoDone_End(void)` | `0x020be06c` | Écran de succès automatique : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupAutoDone_FadeOut(void)` | `0x020be0ec` | Écran de succès automatique : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupAutoDone_Update(void)` | `0x020be130` | Écran de succès automatique : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupAutoDone_Main(void)` | `0x020be134` | Boucle principale de l'écran de succès automatique : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupAutoDone_WaitFadeIn(void)` | `0x020be14c` | Écran de succès automatique : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoDone_FadeIn(void)` | `0x020be17c` | Écran de succès automatique : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoDone_LoadGraphics(void)` | `0x020be1b8` | Charge les graphismes de l'écran de succès automatique et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupAutoDone_Init(void)` | `0x020be254` | Initialise l'écran de succès automatique puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_WaitErrorDialogClosed(void)` | `0x020be298` | Écran de recherche automatique : attend la fermeture du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_WaitErrorDialog(void)` | `0x020be2c4` | Écran de recherche automatique : attend la validation du message d'erreur. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_CheckClient(void)` | `0x020be2fc` | Écran de recherche automatique : surveille le client automatique et enchaîne ou affiche une erreur. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_End(void)` | `0x020be390` | Écran de recherche automatique : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_WaitFadeOut(void)` | `0x020be470` | Écran de recherche automatique : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_Exit(void)` | `0x020be4f0` | Écran de recherche automatique : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_CheckButtons(void)` | `0x020be518` | Écran de recherche automatique : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_Update(void)` | `0x020be550` | Écran de recherche automatique : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_HandleInput(void)` | `0x020be554` | Écran de recherche automatique : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_Main(void)` | `0x020be59c` | Boucle principale de l'écran de recherche automatique : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_WaitButtonBar(void)` | `0x020be5c4` | Écran de recherche automatique : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_WaitFadeIn(void)` | `0x020be5f8` | Écran de recherche automatique : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_FadeIn(void)` | `0x020be648` | Écran de recherche automatique : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_LoadGraphics(void)` | `0x020be6a4` | Charge les graphismes de l'écran de recherche automatique et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupAutoSearch_Init(void)` | `0x020be768` | Initialise l'écran de recherche automatique puis passe au fondu d'entrée. | sûr, bibliothèque |
| `s32 WifiSetupAutoSearch_IsLidClosed(void)` | `0x020be7cc` | Écran de recherche automatique : retourne 1 si la console est refermée (bit 15 de 0x027FFFA8). | sûr, bibliothèque |
| `void WifiSetupApScanScreen_WaitDialogClosed(void)` | `0x020be7ec` | Écran de balayage des réseaux : attend la fermeture de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_WaitDialog(void)` | `0x020be818` | Écran de balayage des réseaux : attend la réponse de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_End(void)` | `0x020be850` | Écran de balayage des réseaux : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_WaitFadeOut(void)` | `0x020be934` | Écran de balayage des réseaux : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_Exit(void)` | `0x020be990` | Écran de balayage des réseaux : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_CheckButtons(void)` | `0x020be9b8` | Écran de balayage des réseaux : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_Update(void)` | `0x020be9f0` | Écran de balayage des réseaux : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_HandleInput(void)` | `0x020be9f4` | Écran de balayage des réseaux : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_UpdateScan(void)` | `0x020bea24` | Après 300 trames, lit les résultats du balayage et signale aucun réseau ou réseaux incompatibles. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_Main(void)` | `0x020beb50` | Boucle principale de l'écran de balayage des réseaux : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_WaitButtonBar(void)` | `0x020beb70` | Écran de balayage des réseaux : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_WaitFadeIn(void)` | `0x020beba4` | Écran de balayage des réseaux : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_FadeIn(void)` | `0x020bebf0` | Écran de balayage des réseaux : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_LoadGraphics(void)` | `0x020bec4c` | Charge les graphismes de l'écran de balayage des réseaux et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupApScanScreen_Init(void)` | `0x020bed10` | Initialise l'écran de balayage des réseaux puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionList_HighlightSelection(void)` | `0x020bed88` | Surligne l'emplacement de connexion choisi (0 à 3) et son icône. | sûr, bibliothèque |
| `void WifiSetupConnectionList_WaitEraseDialogClosed(void)` | `0x020bee6c` | Liste des connexions : réactive la saisie après la demande d'effacement. | sûr, bibliothèque |
| `void WifiSetupConnectionList_WaitEraseDialog(void)` | `0x020bee9c` | Si confirmé, efface la connexion choisie (emplacements 4 à 6) et retire son bouton. | sûr, bibliothèque |
| `void WifiSetupConnectionList_PressEraseButton(void)` | `0x020bf014` | Affiche enfoncé le bouton d'effacement de la connexion choisie. | sûr, bibliothèque |
| `void WifiSetupConnectionList_MoveCursor(s32 a)` | `0x020bf0ac` | Écran liste des connexions : déplace le curseur selon la direction arg0. | sûr, bibliothèque |
| `void WifiSetupConnectionList_ShowCursor(void)` | `0x020bf2cc` | Place le curseur sur l'emplacement ou le bouton d'effacement sélectionné. | sûr, bibliothèque |
| `void WifiSetupConnectionList_End(void)` | `0x020bf354` | Écran liste des connexions : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupConnectionList_WaitFadeOut(void)` | `0x020bf514` | Écran liste des connexions : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupConnectionList_Exit(void)` | `0x020bf5ac` | Écran liste des connexions : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupConnectionList_CheckButtons(void)` | `0x020bf5f0` | Écran liste des connexions : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupConnectionList_Update(void)` | `0x020bf72c` | Écran liste des connexions : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupConnectionList_HandleInput(void)` | `0x020bf730` | Écran liste des connexions : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupConnectionList_Main(void)` | `0x020bf848` | Boucle principale de l'écran liste des connexions : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupConnectionList_WaitButtonBar(void)` | `0x020bf864` | Écran liste des connexions : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupConnectionList_WaitFadeIn(void)` | `0x020bf8a8` | Écran liste des connexions : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionList_FadeIn(void)` | `0x020bf8f4` | Écran liste des connexions : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionList_CreateIcons(void)` | `0x020bf950` | Crée les icônes des 3 connexions enregistrées et leurs boutons d'effacement. | sûr, bibliothèque |
| `void WifiSetupConnectionList_LoadGraphics(void)` | `0x020bfa6c` | Charge les graphismes de l'écran liste des connexions et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupConnectionList_Init(void)` | `0x020bfb84` | Initialise l'écran liste des connexions puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_HighlightSelection(void)` | `0x020bfbec` | Écran menu des méthodes de connexion : surligne l'élément choisi en changeant sa palette. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_MoveCursor(s32 direction)` | `0x020bfc4c` | Écran menu des méthodes de connexion : déplace le curseur selon la direction arg0. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_End(void)` | `0x020bfd44` | Écran menu des méthodes de connexion : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_WaitFadeOut(void)` | `0x020bfea4` | Écran menu des méthodes de connexion : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_Exit(void)` | `0x020bff14` | Écran menu des méthodes de connexion : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_CheckButtons(void)` | `0x020bff3c` | Écran menu des méthodes de connexion : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_Update(void)` | `0x020bff9c` | Écran menu des méthodes de connexion : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_HandleInput(void)` | `0x020bffa0` | Écran menu des méthodes de connexion : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_Main(void)` | `0x020c0148` | Boucle principale de l'écran menu des méthodes de connexion : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_WaitButtonBar(void)` | `0x020c0164` | Écran menu des méthodes de connexion : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_WaitFadeIn(void)` | `0x020c0198` | Écran menu des méthodes de connexion : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_FadeIn(void)` | `0x020c01e4` | Écran menu des méthodes de connexion : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_LoadGraphics(void)` | `0x020c0240` | Charge les graphismes de l'écran menu des méthodes de connexion et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupMethodMenu_Init(void)` | `0x020c0334` | Initialise l'écran menu des méthodes de connexion puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_Free(void *name, s32 ptr)` | `0x020c0464` | Libère un bloc pour le test de connexion. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_Alloc(void *name, s32 size)` | `0x020c0474` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_PollTask(s32 task)` | `0x020c0488` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_End(void)` | `0x020c0500` | Quand le test finit, copie l'adresse obtenue puis affiche succès ou erreur. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_WaitFadeOut(void)` | `0x020c059c` | Écran test de connexion : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_FadeOut(void)` | `0x020c05cc` | Écran test de connexion : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_CheckButtons(void)` | `0x020c05fc` | Test de connexion : traitement des boutons, fonction vide. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_Update(void)` | `0x020c0600` | Écran test de connexion : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_HandleInput(void)` | `0x020c0604` | Test de connexion : traitement des touches, fonction vide. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_Main(void)` | `0x020c0608` | Boucle principale de l'écran test de connexion : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_WaitFadeIn(void)` | `0x020c0624` | Écran test de connexion : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_FadeIn(void)` | `0x020c0668` | Écran test de connexion : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_Start(void)` | `0x020c06dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_LoadGraphics(void)` | `0x020c0774` | Charge les graphismes de l'écran test de connexion et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupConnectionTest_Init(void)` | `0x020c0838` | Initialise l'écran test de connexion puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_UpdateTimer(void)` | `0x020c08cc` | Écran connexion réussie : compte les trames puis enchaîne automatiquement. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_End(void)` | `0x020c094c` | Écran connexion réussie : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_FadeOut(void)` | `0x020c0a08` | Écran connexion réussie : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_Update(void)` | `0x020c0a68` | Écran connexion réussie : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_Main(void)` | `0x020c0a6c` | Boucle principale de l'écran connexion réussie : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_WaitFadeIn(void)` | `0x020c0a84` | Écran connexion réussie : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_FadeIn(void)` | `0x020c0ab4` | Écran connexion réussie : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_LoadGraphics(void)` | `0x020c0af0` | Charge les graphismes de l'écran connexion réussie et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupConnectionOk_Init(void)` | `0x020c0b74` | Initialise l'écran connexion réussie puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_End(void)` | `0x020c0bac` | Écran de proposition du test de connexion : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_WaitDialogClosed(void)` | `0x020c0bf4` | Écran de proposition du test de connexion : attend la fermeture de la boîte de dialogue. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_Update(void)` | `0x020c0c34` | Écran de proposition du test de connexion : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_HandleInput(void)` | `0x020c0c38` | Proposition de test : traitement des touches, fonction vide. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_Main(void)` | `0x020c0c3c` | Boucle principale de l'écran de proposition du test de connexion : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_WaitFadeIn(void)` | `0x020c0c84` | Écran de proposition du test de connexion : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_FadeIn(void)` | `0x020c0d0c` | Écran de proposition du test de connexion : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_LoadGraphics(void)` | `0x020c0d68` | Charge les graphismes de l'écran de proposition du test de connexion et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupTestPrompt_Init(void)` | `0x020c0dec` | Initialise l'écran de proposition du test de connexion puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_UpdateTimer(void)` | `0x020c0e4c` | Écran connecteur USB réussi : compte les trames puis enchaîne automatiquement. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_End(void)` | `0x020c0e8c` | Écran connecteur USB réussi : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_FadeOut(void)` | `0x020c0f0c` | Écran connecteur USB réussi : lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_Update(void)` | `0x020c0f50` | Écran connecteur USB réussi : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_Main(void)` | `0x020c0f54` | Boucle principale de l'écran connecteur USB réussi : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_WaitFadeIn(void)` | `0x020c0f6c` | Écran connecteur USB réussi : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_FadeIn(void)` | `0x020c0f9c` | Écran connecteur USB réussi : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_LoadGraphics(void)` | `0x020c0fd8` | Charge les graphismes de l'écran connecteur USB réussi et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorDone_Init(void)` | `0x020c1074` | Initialise l'écran connecteur USB réussi puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_End(void)` | `0x020c10bc` | Écran d'introduction du connecteur USB : détruit ses objets et passe à l'écran suivant. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_WaitFadeOut(void)` | `0x020c1194` | Écran d'introduction du connecteur USB : ferme la barre et lance le fondu de sortie. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_Exit(void)` | `0x020c1204` | Écran d'introduction du connecteur USB : verrouille la barre de boutons et commence la fermeture. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_CheckButtons(void)` | `0x020c122c` | Écran d'introduction du connecteur USB : réagit au bouton choisi dans la barre du bas. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_Update(void)` | `0x020c1288` | Écran d'introduction du connecteur USB : mise à jour par trame, fonction vide. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_HandleInput(void)` | `0x020c128c` | Écran d'introduction du connecteur USB : traite les touches et le stylet. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_Main(void)` | `0x020c12d0` | Boucle principale de l'écran d'introduction du connecteur USB : saisie, mise à jour, boutons. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_WaitButtonBar(void)` | `0x020c12ec` | Écran d'introduction du connecteur USB : attend la barre de boutons puis active la saisie. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_WaitFadeIn(void)` | `0x020c1320` | Écran d'introduction du connecteur USB : attend la fin du fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_FadeIn(void)` | `0x020c136c` | Écran d'introduction du connecteur USB : lance le fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_LoadGraphics(void)` | `0x020c13c8` | Charge les graphismes de l'écran d'introduction du connecteur USB et règle les priorités des fonds. | sûr, bibliothèque |
| `void WifiSetupUsbConnectorIntro_Init(void)` | `0x020c148c` | Initialise l'écran d'introduction du connecteur USB puis passe au fondu d'entrée. | sûr, bibliothèque |
| `void WifiSetupUsbConnector_WaitChoiceClosed(void)` | `0x020c14e4` | Après le choix, reprend la recherche du connecteur USB ou quitte. | sûr, bibliothèque |
| `void WifiSetupUsbConnector_WaitChoice(void)` | `0x020c155c` | Connecteur USB : mémorise la réponse oui ou non du dialogue. | sûr, bibliothèque |
| `void WifiSetupUsbConnector_WaitNotFoundClosed(void)` | `0x020c15c4` | Connecteur USB introuvable : ferme l'écran après le dialogue. | sûr, bibliothèque |
| `void WifiSetupUsbConnector_WaitNotFound(void)` | `0x020c15f0` | Attend la validation du message « connecteur USB introuvable ». | sûr, bibliothèque |
| `void WifiSetupUsbSearch_OnResult(u32 result)` | `0x020c1628` | Traite le résultat de la recherche du connecteur USB : mémorise l'état, joue un son, choisit la suite. | sûr |
| `void WifiSetupUsbSearch_Exit(void)` | `0x020c172c` | Attend la fin du fondu puis passe à l'écran suivant selon le résultat mémorisé. | probable |
| `void WifiSetupUsbSearch_StartFadeOut(void)` | `0x020c183c` | Lance le fondu de sortie de l'écran de recherche USB. | probable |
| `void WifiSetupUsbSearch_LockAndWait(void)` | `0x020c18b4` | Verrouille les boutons puis attend 8 images avant de continuer. | probable |
| `void WifiSetupUsbSearch_HandleCancel(void)` | `0x020c18dc` | Traite l'annulation depuis la barre de boutons de la recherche USB. | probable |
| `void WifiSetupUsbSearch_Stub(void)` | `0x020c1938` | Fonction vide, sans effet dans l’utilitaire de configuration Wi-Fi. | à vérifier |
| `void WifiSetupUsbSearch_CheckBackKey(void)` | `0x020c193c` | Le bouton B ou la fermeture du couvercle sélectionne le bouton 0 (retour). | probable |
| `void WifiSetupUsbSearch_Main(void)` | `0x020c1984` | Boucle principale de l'écran de recherche du connecteur USB. | probable |
| `void WifiSetupUsbSearch_WaitBar(void)` | `0x020c19a0` | Attend la barre de boutons puis déverrouille les entrées. | probable |
| `void WifiSetupUsbSearch_ShowBar(void)` | `0x020c19d4` | Après le fondu d'entrée, affiche la barre de boutons (type 2). | probable |
| `void WifiSetupUsbSearch_StartFadeIn(void)` | `0x020c1a0c` | Lance le fondu d'entrée de l'écran de recherche USB. | probable |
| `void WifiSetupUsbSearch_LoadBg(void)` | `0x020c1a48` | Charge le fond jbBgStep3 / jb4Usb (étape 3) et règle la priorité BG3. | sûr |
| `void WifiSetupUsbSearch_Init(void)` | `0x020c1b0c` | Initialise l'écran : pseudo du propriétaire, lance la recherche du connecteur USB et son rappel. | sûr |
| `void WifiSetupScrollBar_SetThumbPos(s8 thumbPos)` | `0x020c1de8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupScrollBar_PressArrow(s8 arrow)` | `0x020c2050` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupScrollBar_Disable(void)` | `0x020c2384` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupScrollBar_Enable(void)` | `0x020c239c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 WifiSetupScrollBar_GetEvent(void)` | `0x020c23c0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 WifiSetupScrollBar_GetValue(void)` | `0x020c23d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupApScan_AddResults(Top *t)` | `0x020c2508` | Ajoute les points d'accès détectés à la liste (SSID, MAC, signal, sécurité). | sûr |
| `void WifiSetupApScan_WmCallback(u8 *obj)` | `0x020c2728` | Rappel du module WM pendant la recherche de points d'accès. | sûr |
| `int WifiSetupApScan_GetList(int *listOut)` | `0x020c27ac` | Renvoie la liste des points d'accès trouvés et leur nombre. | sûr |
| `s32 WifiSetupApScan_Stop(void)` | `0x020c280c` | Arrête la recherche de points d'accès (WM_Reset puis WM_End). | sûr |
| `s32 WifiSetupApScan_StartScan(void)` | `0x020c28bc` | Lance un balayage WM_StartScanEx dans l’utilitaire de configuration Wi-Fi. | sûr |
| `s32 WifiSetupApScan_Start(void)` | `0x020c28fc` | Initialise le module sans fil puis démarre le balayage. | sûr |
| `void WifiSetupApScan_Free(void)` | `0x020c29e0` | Libère le travail de balayage une fois la radio arrêtée. | probable |
| `void WifiSetupApScan_Alloc(void)` | `0x020c2a1c` | Alloue le travail de balayage des points d'accès (0x1E60 octets). | sûr |
| `void WifiSetup_ParseIpDigits(u8 *a, u8 *b)` | `0x020c2a78` | Convertit 12 chiffres (quatre champs de 3) en une adresse IP de 4 octets. | sûr |
| `s32 WifiSetupNet_GetData(void)` | `0x020c2d6c` | Renvoie le pointeur vers les données des profils de connexion. | sûr |
| `void WifiSetupNet_StoreAossResult(unsigned char *a)` | `0x020c2d7c` | Enregistre la configuration obtenue par AOSS (quatre clés WEP, SSID) et la sauvegarde. | probable |
| `void WifiSetupNet_StoreAutoResult(unsigned char *a)` | `0x020c2e94` | Enregistre le résultat d'une configuration automatique (type de clé 1, 2 ou 3). | probable |
| `void WifiSetupNet_LoadEdit(s8 slot)` | `0x020c3094` | Charge un profil de connexion dans le tampon d'édition. | sûr |
| `u8 WifiSetupNet_GetSlotType(s32 slot)` | `0x020c317c` | Renvoie l'octet de type d'un profil (+0xE7, 0xFF = non configuré). | sûr |
| `void WifiSetupNet_FormatDns2(int textOut)` | `0x020c3194` | Met en texte le DNS secondaire du profil édité. | sûr |
| `void WifiSetupNet_FormatDns1(int textOut)` | `0x020c31e0` | Met en texte le DNS primaire du profil édité. | sûr |
| `void WifiSetupNet_FormatGateway(int textOut)` | `0x020c322c` | Met en texte la passerelle du profil édité. | sûr |
| `void WifiSetupNet_FormatMask(void *textOut)` | `0x020c3278` | Met en texte le masque de sous-réseau du profil édité. | sûr |
| `void WifiSetupNet_FormatIp(void *textOut)` | `0x020c32bc` | Met en texte l'adresse IP du profil édité. | sûr |
| `void WifiSetupNet_GetSsid(s32 ssidOut)` | `0x020c3300` | Copie le SSID du profil édité. | sûr |
| `void WifiSetupNet_SetDns2(s32 text)` | `0x020c3324` | Définit le DNS secondaire à partir d'un texte. | sûr |
| `void WifiSetupNet_SetDns1(s32 text)` | `0x020c3348` | Définit le DNS primaire à partir d'un texte. | sûr |
| `void WifiSetupNet_SetGateway(s32 text)` | `0x020c336c` | Définit la passerelle à partir d'un texte. | sûr |
| `void WifiSetupNet_SetMask(s32 text)` | `0x020c3390` | Définit le masque de sous-réseau à partir d'un texte. | sûr |
| `void WifiSetupNet_SetIp(s32 text)` | `0x020c33ac` | Définit l'adresse IP à partir d'un texte. | sûr |
| `void WifiSetupNet_SetWepKey(const u8 *s)` | `0x020c33c8` | Définit la clé WEP depuis un texte (hexadécimal ou ASCII, mode selon la longueur). | sûr |
| `void WifiSetupNet_SetSsid(s32 ssid)` | `0x020c3574` | Définit le SSID du profil édité. | sûr |
| `void WifiSetupNet_SetAutoDns(s8 enabled)` | `0x020c35ac` | Active ou non l'obtention automatique du DNS. | sûr |
| `void WifiSetupNet_SetAutoIp(s8 enabled)` | `0x020c35c0` | Active ou non l'obtention automatique de l'adresse IP. | sûr |
| `s32 WifiSetupConnections_GetEdit(void)` | `0x020c35d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupNet_Free(void)` | `0x020c35e8` | Libère les données des profils de connexion. | sûr |
| `void WifiSetupSound_Stop(void)` | `0x020c3658` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupSound_Play(s32 soundId)` | `0x020c36bc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupBanner_LoadScreenTask(s32 task)` | `0x020c37a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 DWCi_STEPlIsEnd(void)` | `0x020c3844` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void WifiSetupUsbScan_ReportTimeout(s32 arg)` | `0x020c4348` | Après un délai, signale le résultat (0, 1 ou 2) et passe à la phase 2. | probable |
| `void WifiSetupUsbScan_DetectRegistered(Hdr *h)` | `0x020c4494` | Phase 2 : balaie pour détecter un connecteur nouvellement enregistré. | probable |
| `void WifiSetupUsbScan_CollectAps(List *l)` | `0x020c45cc` | Phase 1 : note les points d'accès nommés NWCUSBAP. | sûr |
| `void WifiSetupUsbScan_WmCallback(u16 *msg)` | `0x020c4768` | Rappel du module WM pendant la recherche du connecteur USB. | probable |
| `void WifiSetupUsbScan_SetCallback(s32 callback2)` | `0x020c4814` | Définit le rappel de résultat de la recherche du connecteur USB. | sûr |
| `s32 WifiSetupUsbScan_End(void)` | `0x020c482c` | Arrête la recherche du connecteur USB et libère la mémoire. | sûr |
| `s32 WifiSetupUsbScan_StartScan(void)` | `0x020c4924` | Lance un balayage à la recherche du connecteur USB. | sûr |
| `s32 WifiSetupUsbScan_Init(s32 callback)` | `0x020c4964` | Initialise la recherche du connecteur USB Nintendo. | sûr |
| `void WifiSetupDialog_FreeTask(s32 task)` | `0x020c4af4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupDialog_FadeOutTask(s32 task)` | `0x020c4ba8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupDialog_PressButton(s32 n)` | `0x020c4cdc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupDialog_SlideInTask(s32 task)` | `0x020c51ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupDialog_FadeInTask(s32 task)` | `0x020c5290` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s8 WifiSetupDialog_GetSelected(void)` | `0x020c530c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u16 WifiSetupMbParent_FindAid(u8 *macAddress)` | `0x020c56c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 DWCi_MOV_MBP_GetChildInfo(s32 childAid)` | `0x020c5784` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u16 DWCi_MOV_MBP_GetState(void)` | `0x020c58e0` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_MOV_MBP_ChangeState(s16 state)` | `0x020c58f4` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void WifiSetupShare_ClearPackets(void)` | `0x020c7a60` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupShare_JudgeChild(s32 userGameInfo)` | `0x020c7aac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetup_EnterState12(void)` | `0x020c7b24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DWCi_MOVGetStatus(u8 *stateOut, s8 *changedOut)` | `0x020c803c` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `s32 WifiSetup_AdvanceState5To6(void)` | `0x020c84a0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupShare_Cancel(void)` | `0x020c85c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetup_HasSameSuffix(s8 *str1, s8 *str2, s32 suffixLength)` | `0x020c87d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DWCi_ARClRelease(s32 a, ...)` | `0x020c8840` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u32 *WifiSetupFile_Load(s32 path, u32 *sizeOut, s32 align)` | `0x020c887c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetup_EndArchiveAsync(s32 archive)` | `0x020c8978` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupArchive_Load(void)` | `0x020c8ad0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupOamBlock_SetPriority(Tbl *t, s32 idx, u32 v)` | `0x020c8cb8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupOamBlock_SetPosition(Obj *o, s32 idx, s32 b, s32 a)` | `0x020c8d2c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupOamBlock_GetOam(void *block, s32 index)` | `0x020c8f80` | Fonction de bibliothèque. | sûr, bibliothèque |
| `Node *WifiSetupOamBlock_Alloc(s32 idx, u32 n, s32 fromHead)` | `0x020c9018` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int WifiSetupOamTemplate_AllocBlock(int a, int b, int c)` | `0x020c92b0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupOamTemplate_AllocOam(s32 screen, s32 templateId)` | `0x020c92f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupOamTemplate_Copy(s32 a, s32 b, u8 *out)` | `0x020c9324` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DWCi_CEINlRelease(s32 index)` | `0x020c93b8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `u32 WifiSetupPool_Pop(St *s)` | `0x020c9410` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DWCi_QUElPushBack(void *queue, s32 item)` | `0x020c9468` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void WifiSetupPool_NewWithItems(s32 count, s32 items, s32 itemSize)` | `0x020c94ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupPool_New(s32 capacity)` | `0x020c952c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WifiSetupHeap_AllocZeroed(s32 size, s32 align)` | `0x020ca510` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 DWCi_OBJlDelete(u32 *p)` | `0x020cae80` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void WifiSetupOam_Alloc(s32 screen)` | `0x020caecc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DWCi_TSKlOperate(s32 index, s8 enable)` | `0x020cb588` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void DWCi_TSKlDelete(s32 screen, s32 task)` | `0x020cb5f8` | Fonction de bibliothèque : Nintendo Wi-Fi Connection. | sûr, bibliothèque |
| `void WifiSetupTask_SetFunc(void *task, s32 func)` | `0x020cb618` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupTask_Create(s32 a0, s32 a1, s32 a2, s32 a3)` | `0x020cb6ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WifiSetupServer_InitClient(void *work, void *params, s32 unused, s32 unused2, s32 unused3, s32 unused4, s32 unused5, s32 unused6, s32 unused7)` | `0x020cb908` | Initialise le client en ligne du jeu (serveur Square Enix). | probable |
| `void WifiSetupServer_Shutdown(void)` | `0x020cb9c8` | Arrête le client en ligne pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupServer_ShutdownThunk(void)` | `0x020cb9f0` | Enveloppe qui arrête le client en ligne. | à vérifier |
| `void WifiSetupServer_OnLoginResult(s32 errorCode, s32 result)` | `0x020cb9fc` | Rappel appelé avec le résultat de la connexion au serveur. | probable |
| `void WifiSetupServer_StartLogin(s32 unused, s32 unused2, s32 callback, s32 callbackArg)` | `0x020cba78` | Démarre la connexion au serveur avec un rappel. | probable |
| `void WifiSetupServer_Process(void)` | `0x020cbab4` | Traitement à chaque image du client en ligne. | probable |
| `void WifiSetupRequest_Init(void)` | `0x020cbb0c` | Initialise le canal de requêtes serveur. | probable |
| `void WifiSetupRequest_ClearRecvHandler(void)` | `0x020cbb70` | Retire la fonction de réception des requêtes. | probable |
| `void WifiSetupRequest_PollFriendValue(s32 *outValue)` | `0x020cbb84` | Surveille la demande de valeur d'un ami. | à vérifier |
| `void WifiSetupRequest_Process(void)` | `0x020cbc3c` | Fait avancer la requête en cours puis appelle le rappel. | probable |
| `s32 WifiSetupRequest_StartSession(s32 callback, s32 callbackArg)` | `0x020cbd9c` | Démarre une session de requête (état 1). | probable |
| `void WifiSetupRequest_Cancel(void)` | `0x020cbe30` | Annule et ferme la requête en cours. | probable |
| `void WifiSetupRequest_Abort(s32 callback, s32 callbackArg)` | `0x020cbeac` | Abandonne la requête et appelle le rappel. | probable |
| `s32 WifiSetupRequest_SendDownload(s32 fileId, s32 buffer2, s32 bufferSize2, s32 callback, s32 callbackArg)` | `0x020cbf1c` | Envoie une demande de téléchargement (paquet 0xCC, 16 octets). | probable |
| `void WifiSetupRequest_HandleChunk(void *packet)` | `0x020cbfcc` | Range un morceau téléchargé (paquet 0xCF) dans le tampon. | probable |
| `s32 WifiSetupRequest_DownloadFile(s32 fileId, s32 buffer, s32 bufferSize, s32 callback, s32 callbackArg)` | `0x020cc09c` | Télécharge un fichier serveur (identifiant 1 à 255, décalé de 0x400). | probable |
| `s32 WifiSetupRequest_DownloadSlot(s32 slot, s32 buffer, s32 bufferSize, s32 callback, s32 callbackArg)` | `0x020cc0e8` | Télécharge un emplacement serveur (1 à 15). | probable |
| `void WifiSetupRequest_SendNextChunk(s32 ready)` | `0x020cc134` | Envoie le morceau suivant de 0x400 octets (paquet 0xCF). | probable |
| `s32 WifiSetupRequest_StartUpload(s32 id, const void *src, u32 len, s32 a3, s32 a4)` | `0x020cc238` | Lance un envoi vers le serveur (paquet 0xCD : identifiant, données, taille). | probable |
| `s32 WifiSetupRequest_SendQuery(s32 fileId, s32 callback, s32 callbackArg)` | `0x020cc334` | Envoie la demande 0xCB pour un identifiant. | probable |
| `s32 WifiSetupRequest_QueryFile(s32 fileId, s32 callback, s32 callbackArg)` | `0x020cc3d0` | Interroge le serveur sur un fichier (identifiant + 0x400). | probable |
| `s32 WifiSetupRequest_QuerySlot(s32 slot, s32 callback, s32 callbackArg)` | `0x020cc40c` | Interroge le serveur sur un emplacement. | probable |
| `u32 WifiSetupRequest_CanStart(s32 a, u32 b)` | `0x020cc448` | Vérifie que le canal est libre et l'identifiant valide. | probable |
| `void WifiSetupRequest_SetBuffer(s32 callback, s32 callbackArg)` | `0x020cc4bc` | Enregistre tampon et rappel puis remet l'état à zéro. | à vérifier |
| `s32 WifiSetupRequest_Finish(void)` | `0x020cc4fc` | Marque l'envoi comme terminé pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupRequest_SendPacket(void)` | `0x020cc51c` | Envoie un paquet de requête au serveur. | probable |
| `void WifiSetupRequest_OnSendDone(s32 a)` | `0x020cc564` | Rappel de fin d'envoi d'un paquet. | probable |
| `void WifiSetupRequest_OnReceive(s32 received, volatile void *data)` | `0x020cc5bc` | Traite les réponses (0xC9 succès, 0xCA erreur). | probable |
| `s32 WifiSetupDwcError_GetClient(s32 *errorCode2)` | `0x020cc828` | Lit la dernière erreur DWC du client. | probable |
| `u32 WifiSetupDwcError_GetType(s32 *errorCode2, s32 *errorType2)` | `0x020cc85c` | Renvoie la catégorie de l'erreur DWC. | probable |
| `void WifiSetupDwcError_ClearAll(void)` | `0x020cc920` | Efface les erreurs DWC pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupDwcError_IsSet(void)` | `0x020cc948` | Indique si une erreur est présente. | probable |
| `void WifiSetupDwcError_Set(s32 a, s32 b)` | `0x020cc97c` | Enregistre un code d'erreur (moins 10000, le code 9 est conservé). | probable |
| `void WifiSetup_DWC_Init(void)` | `0x020cc9a8` | Initialise la bibliothèque DWC et lit la sauvegarde de connexion. | probable |
| `void WifiSetup_DWC_SetMemFunc(void)` | `0x020cc9b4` | Définit les fonctions d'allocation de la bibliothèque DWC. | probable |
| `void WifiSetup_DWC_CreateUserData(void)` | `0x020cc9c0` | Crée le profil Wi-Fi avec le code de jeu 'AHEP'. | probable, bibliothèque |
| `void WifiSetup_DWC_ReportUserData(void)` | `0x020cc9cc` | Enveloppe qui appelle DWC_ReportUserData pour le profil Wi-Fi. | à vérifier |
| `void WifiSetup_DWC_CheckUserData(void)` | `0x020cc9d8` | Vérifie l'intégrité du profil Wi-Fi pour le client Wi-Fi du jeu. | probable, bibliothèque |
| `void WifiSetup_DWC_CheckValidConsole(void)` | `0x020cc9e4` | Vérifie probablement que le profil correspond à cette console. | probable |
| `void WifiSetup_DWC_CheckHasProfile(void)` | `0x020cc9f0` | Indique si un profil existe sur le serveur. | probable, bibliothèque |
| `void WifiSetup_DWC_CheckDirtyFlag(void)` | `0x020cc9fc` | Indique si le profil doit être resauvegardé. | probable |
| `void WifiSetup_DWC_ClearDirtyFlag(void)` | `0x020cca08` | Efface le drapeau de sauvegarde du profil. | probable |
| `void WifiSetup_DWC_IsValidFriendData(void)` | `0x020cca14` | Indique si une fiche d'ami est valide. | probable |
| `void WifiSetup_DWC_IsBuddyFriendData(void)` | `0x020cca20` | Indique si la fiche d'ami est un ami confirmé. | probable, bibliothèque |
| `void WifiSetup_DWC_GetGsProfileId(void)` | `0x020cca2c` | Extrait l'identifiant de profil d'une fiche d'ami. | probable, bibliothèque |
| `void WifiSetup_DWC_InetConnectAsync(void)` | `0x020cca38` | Démarre la connexion à internet pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetup_DWC_CheckInet(void)` | `0x020cca44` | Vérifie l'avancement de la connexion à internet. | probable |
| `void WifiSetup_DWC_ProcessInet(void)` | `0x020cca50` | Fait avancer la connexion à internet. | probable |
| `void WifiSetup_DWC_GetInetStatus(void)` | `0x020cca5c` | Renvoie l'état de la connexion à internet. | probable |
| `void WifiSetup_DWC_CleanupInet(void)` | `0x020cca68` | Coupe la connexion à internet pour le client Wi-Fi du jeu. | probable |
| `void WifiSetup_DWC_CleanupInetAsync(void)` | `0x020cca74` | Coupe la connexion à internet sans bloquer. | probable |
| `void WifiSetup_DWC_GetLinkLevel(void)` | `0x020cca80` | Renvoie la force du signal sans fil (0 à 3). | probable |
| `void WifiSetup_DWC_StartUtility(void)` | `0x020cca8c` | Lance l'utilitaire de configuration Wi-Fi Nintendo. | sûr |
| `void WifiSetup_DWC_GetInetConnectType(void)` | `0x020cca98` | Renvoie probablement le type de point d'accès utilisé. | à vérifier |
| `void WifiSetupSsl_Update(void)` | `0x020ccad4` | Réveille les fils d'exécution ou ferme la connexion à chaque image. | probable |
| `void WifiSetupSsl_Init(void *work, s8 priority, s8 noSsl)` | `0x020ccb7c` | Initialise le client SSL (certificat technet-001). | sûr |
| `void WifiSetupSsl_SetRecvCallback(s32 callback, s32 callbackArg)` | `0x020ccc44` | Définit la fonction de réception pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSsl_IsConnected(void)` | `0x020ccc70` | Indique si la connexion SSL est établie. | probable |
| `s32 WifiSetupSsl_IsIdle(void)` | `0x020ccc9c` | Indique si le client SSL est inactif. | probable |
| `void WifiSetupSsl_Connect(s32 hostname, s16 port2, s32 callback)` | `0x020cccd0` | Lance une connexion à un serveur et un port avec un rappel. | probable |
| `s32 WifiSetupSsl_Send(s32 data, s32 callback, s32 callbackArg)` | `0x020cce70` | Envoie des données de façon asynchrone. | probable |
| `void WifiSetupSsl_Abort(void)` | `0x020ccf28` | Demande l'abandon de la connexion pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSsl_End(void)` | `0x020ccf88` | Arrête le client SSL pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSsl_CloseSocket(void)` | `0x020cd050` | Ferme le socket pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSsl_WakeThread(s32 t)` | `0x020cd0e8` | Réveille un fil d'exécution non terminé. | probable |
| `void WifiSetupSsl_RecvThread(void)` | `0x020cd13c` | Fil d'exécution de réception des données. | probable |
| `void WifiSetupSsl_SendThread(void)` | `0x020cd2dc` | Fil d'exécution d'envoi des données pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSsl_OpenConnection(void)` | `0x020cd460` | Ouvre le socket, active SSL et se connecte. | probable |
| `s32 WifiSetupSsl_ResolveHost(void)` | `0x020cd59c` | Convertit le nom du serveur en adresse IP. | probable |
| `s32 WifiSetupSsl_DeliverPacket(u32 *packet, u32 length)` | `0x020cd668` | Transmet un paquet complet (en-tête de taille d'au moins 12 octets). | probable |
| `void WifiSetupSsl_OnRecvError(s32 unused, s32 unused2, s32 errorCode)` | `0x020cd6d0` | Traite une erreur de réception pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSsl_AuthCallback(s32 verifyResult)` | `0x020cd738` | Rappel de vérification du certificat : efface le bit 0x8000. | probable |
| `void WifiSetupSession_InitInet(void)` | `0x020cd740` | Initialise la connexion internet DWC avec le type de configuration. | probable |
| `void WifiSetupSession_SetAuthServer(s32 authServer2)` | `0x020cd75c` | Choisit le serveur d'authentification Nintendo (DWC_SetAuthServer). | sûr |
| `void WifiSetupSession_SetProductId(s32 productId2)` | `0x020cd778` | Mémorise l'identifiant de produit pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSession_Create(void)` | `0x020cd788` | Crée le travail de session serveur (0x2CF4 octets). | probable |
| `void WifiSetupSession_Process(void)` | `0x020cd808` | Machine à états de la session serveur. | probable |
| `void WifiSetupSession_Destroy(void)` | `0x020cd970` | Détruit la session pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSession_IsLoggedIn(void)` | `0x020cd9ac` | Indique si la session est connectée (état 4). | probable |
| `s32 WifiSetupSession_EnsureLogin(void)` | `0x020cd9dc` | Lance la connexion si nécessaire pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSession_Disconnect(void)` | `0x020cda78` | Demande la déconnexion (état 5) pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSession_GetPacketBuffer(s32 bufferIndex)` | `0x020cdac8` | Renvoie un tampon de paquet (0 à +0x17C, 1 à +0x590). | probable |
| `void WifiSetupSession_SetRecvHandler(s32 handlerIndex, s32 handler)` | `0x020cdb08` | Enregistre la fonction de réception numéro i (+0xD24). | probable |
| `s32 WifiSetupSession_IsSendBusy(void)` | `0x020cdb24` | Indique si un envoi est en cours (+0xBD4). | probable |
| `s32 WifiSetupSession_QueuePacket(RequestPacket *packet, s32 callback)` | `0x020cdb44` | Met en file un paquet à envoyer (taille 0xC à 0x5B4). | probable |
| `void WifiSetupSession_SendLogin(void)` | `0x020cdc80` | Envoie le paquet de connexion 0xD3 avec le jeton NAS. | sûr |
| `s32 WifiSetupSession_IsValidHostname(char *s)` | `0x020cdd30` | Vérifie un nom de serveur (3 à 64 caractères avec un point). | probable |
| `void WifiSetupSession_ConnectServer(void)` | `0x020cdd84` | Se connecte au serveur (wf001.wifi.square-enix.com, port 0xD68F). | sûr |
| `void WifiSetupSession_RequestToken(void)` | `0x020cdea4` | Demande un jeton de service (bibliothèque SVL). | probable |
| `void WifiSetupSession_ProcessToken(void)` | `0x020cdf24` | Fait avancer la demande de jeton. | probable |
| `s32 WifiSetupSession_HasToken(void)` | `0x020cdf98` | Indique si un jeton est disponible. | probable |
| `s32 WifiSetupSession_GetToken(void)` | `0x020cdfc0` | Renvoie le jeton de service (+0x4D). | probable |
| `void WifiSetupSession_OnSendDone(void *arg)` | `0x020cdfd4` | Rappel de fin d'envoi pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSession_DispatchPacket(s32 received, void *packet, s32 length)` | `0x020ce074` | Distribue les paquets reçus à la bonne fonction. | probable |
| `void WifiSetupSession_HandleLoginReply(s32 received, void *packet, s32 length)` | `0x020ce148` | Traite la réponse de connexion (0xD4 succès, 0xCA erreurs). | sûr |
| `void WifiSetupFriendData_Init(s32 friendList2, s32 count)` | `0x020ce2c0` | Initialise le cache des données d'amis. | probable |
| `void WifiSetupFriendData_Free(void)` | `0x020ce3a4` | Libère le cache des données d'amis. | probable |
| `void WifiSetupFriendData_Update(void)` | `0x020ce420` | Met à jour le cache des données d'amis. | probable |
| `s32 WifiSetupFriendData_GetProfileId(s32 index)` | `0x020ce480` | Renvoie l'identifiant de profil d'un ami par son numéro. | probable |
| `s32 WifiSetupFriendData_GetValue(s32 profileId)` | `0x020ce504` | Renvoie la valeur d'un ami, ou la met en demande si inconnue. | probable |
| `int WifiSetupFriendData_IsReady(void)` | `0x020ce604` | Indique si les données d'amis sont prêtes. | probable |
| `void WifiSetupFriendData_RebuildIds(void)` | `0x020ce648` | Reconstruit la liste des identifiants d'amis. | probable |
| `s32 WifiSetupFriendData_CheckIndex(s32 index)` | `0x020ce704` | Vérifie qu'un numéro d'ami est valide. | probable |
| `void WifiSetupFriendData_SendNextBatch(void)` | `0x020ce770` | Envoie la demande du lot d'amis suivant. | probable |
| `s32 WifiSetupFriendData_Request(void)` | `0x020ce7c4` | Envoie la demande 0xD5 pour 32 identifiants au maximum. | probable |
| `void WifiSetupFriendData_HandleReply(s32 a, u32 *msg)` | `0x020ce85c` | Traite la réponse 0xD6 avec les valeurs des amis. | probable |
| `s32 WifiSetupStream_InitWriter(void **writer, void *vector)` | `0x020cea00` | Initialise un écrivain de flux sur un vecteur d'octets. | sûr |
| `void WifiSetupStream_Serialize(s32 stream, void **object)` | `0x020cea10` | Appelle la sérialisation d'un objet (vtable +8). | probable |
| `void WifiSetupStream_WriteU16(V **writer, s32 value)` | `0x020cea30` | Écrit un entier 16 bits petit-boutiste dans le flux. | sûr |
| `void WifiSetupStream_WriteU32(Vec **p, s32 x)` | `0x020ceb44` | Écrit un entier 32 bits dans le flux. | sûr |
| `void WifiSetupStream_WriteBytes(Buf **writer, u8 *src, s32 count)` | `0x020ced60` | Écrit une suite d'octets dans le flux. | sûr |
| `void WifiSetupStream_WritePadding(V **pv, s32 n)` | `0x020cee0c` | Écrit des octets de remplissage pour le client Wi-Fi du jeu. | sûr |
| `void WifiSetupStream_InitReader(void *reader, void *data)` | `0x020ceebc` | Initialise un lecteur de flux (pointeur à arg+4). | sûr |
| `void WifiSetupStream_Deserialize(s32 stream, void **object)` | `0x020ceed8` | Appelle la désérialisation d'un objet (vtable +0x14). | probable |
| `s16 WifiSetupStream_ReadU16(void *stream)` | `0x020ceef8` | Lit un entier 16 bits dans le flux. | sûr |
| `s32 WifiSetupStream_ReadU32(void *stream)` | `0x020cef0c` | Lit un entier 32 bits dans le flux. | sûr |
| `s32 WifiSetupStream_TakeBytes(void *stream, s32 count)` | `0x020cef20` | Renvoie un pointeur sur n octets et avance le flux. | sûr |
| `void WifiSetupStream_Skip(void *stream, s32 count)` | `0x020cef34` | Saute n octets du flux pour le client Wi-Fi du jeu. | sûr |
| `void WifiSetupUser_CreateNew(u8 *user)` | `0x020cf1c8` | Crée un nouveau profil Wi-Fi (code de jeu et graine issue de l'horloge). | sûr |
| `s32 WifiSetupUser_HasProfile(s32 user)` | `0x020cf258` | Indique si le profil courant existe sur le serveur. | sûr |
| `s32 WifiSetupUser_BackupHasProfile(s32 user)` | `0x020cf274` | Indique si la copie de secours du profil existe sur le serveur. | sûr |
| `s32 WifiSetupUser_CheckConsole(s32 user)` | `0x020cf290` | Vérifie probablement que le profil courant appartient à cette console. | probable |
| `s32 WifiSetupUser_CheckBackupConsole(s32 user)` | `0x020cf2ac` | Vérifie probablement que la copie du profil appartient à cette console. | probable |
| `s32 WifiSetupUser_CheckData(s32 user)` | `0x020cf2c8` | Vérifie l'intégrité des données utilisateur pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupUser_GetDwcData(s32 user)` | `0x020cf2e4` | Renvoie le pointeur vers les données utilisateur DWC. | sûr |
| `s32 WifiSetupUser_GetValue44(void *user)` | `0x020cf2ec` | Renvoie la valeur à +0x44 ; rôle exact inconnu. | probable |
| `void WifiSetupUser_SetScore(void *user, s32 score)` | `0x020cf2f4` | Fixe le score Wi-Fi (+0x48), limité entre 0 et 999999. | sûr |
| `s32 WifiSetupUser_GetScore(void *user)` | `0x020cf318` | Renvoie le score Wi-Fi (+0x48) pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupUser_GetBackupScore(void *user)` | `0x020cf324` | Renvoie le score de la copie de secours (+0x94). | probable |
| `WifiSetupUser_GetRankTitle` | `0x020cf32c` | Renvoie le titre de rang correspondant au score (table de 30 entrées). | probable |
| `void WifiSetupUser_SetFlag4C(void *user)` | `0x020cf374` | Définit le drapeau à +0x4C ; rôle exact inconnu. | probable |
| `s32 WifiSetupUser_GetFlag4C(void *user)` | `0x020cf380` | Renvoie le drapeau à +0x4C pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupUser_GetBackupFlag98(void *user)` | `0x020cf394` | Renvoie le drapeau de la copie de secours (+0x98). | probable |
| `void WifiSetupUser_SetFlag4D(void *user)` | `0x020cf3a8` | Définit le drapeau à +0x4D ; rôle exact inconnu. | probable |
| `s32 WifiSetupUser_GetFlag4D(void *user)` | `0x020cf3b4` | Renvoie le drapeau à +0x4D pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupUser_GetBackupFlag99(void *user)` | `0x020cf3c8` | Renvoie le drapeau de la copie de secours (+0x99). | probable |
| `void WifiSetupMessages_Deserialize(u8 *self, void *stream)` | `0x020cf4a0` | Lit les messages du flux et convertit leurs caractères. | sûr |
| `void WifiSetupMessages_GetDate(void *self, void *dateOut)` | `0x020cf590` | Copie la date de l'en-tête des messages (8 octets). | probable |
| `s32 WifiSetupMessages_HasSetA(WifiSetupMessages *self)` | `0x020cf5b4` | Indique si le premier jeu de messages est présent (+0xC vaut 1). | probable |
| `s32 WifiSetupMessages_GetTextA(s32 self)` | `0x020cf5c8` | Renvoie le texte du premier jeu dans la langue de la console. | sûr |
| `s32 WifiSetupMessages_HasSetB(WifiSetupMessages *self)` | `0x020cf5e0` | Indique si le second jeu de messages est présent (+0xC10 vaut 1). | probable |
| `s32 WifiSetupMessages_GetTextB(s32 self)` | `0x020cf5f4` | Renvoie le texte du second jeu dans la langue de la console. | sûr |
| `void WifiSetupMessages_Load(void *self, void **client)` | `0x020cf610` | Chargement virtuel des messages (catégorie 1). | à vérifier |
| `s32 WifiSetupMessages_CheckAvailable(void *self, void *stream)` | `0x020cf644` | Note si des messages sont disponibles (+0x1814). | probable |
| `u8 WifiSetupMessages_IsAvailable(WifiSetupMessages *self)` | `0x020cf678` | Renvoie le drapeau de disponibilité des messages. | probable |
| `void WifiSetupMessages_Save(void *self, void **client)` | `0x020cf684` | Sauvegarde virtuelle des messages (catégorie 1). | à vérifier |
| `s32 WifiSetupMessages_GetSize(WifiSetupMessages *self)` | `0x020cf754` | Renvoie la taille des données pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupMessages_ParseBuffer(u8 *obj0)` | `0x020cf7ac` | Analyse le tampon téléchargé avec un lecteur de flux. | probable |
| `s32 WifiSetupCondition_IsGameFlagSet(s32 flagId)` | `0x020cf86c` | Teste un drapeau de la sauvegarde (bits à +0x1090, identifiant moins 0x32). | sûr |
| `void WifiSetupCondition_Deserialize(WifiSetupCondition *self, s32 stream)` | `0x020cf8f8` | Lit une condition : trois entiers 16 bits puis saute 2 octets. | sûr |
| `s32 WifiSetupCondition_IsMet(WifiSetupCondition *self, u16 flagId, u32 rank)` | `0x020cf938` | Vérifie les conditions de déblocage d'une offre (drapeaux de carte et rang). | sûr |
| `void WifiSetupEntry_Deserialize(WifiSetupEntry *self, s32 stream)` | `0x020cfa3c` | Lit une entrée : 0x18 octets puis trois entiers 32 bits. | sûr |
| `void WifiSetupEntry_GetName(u8 *dst, u8 *src)` | `0x020cfab0` | Copie les 0x18 premiers octets de l'entrée, probablement son nom. | à vérifier |
| `s32 WifiSetupEntry_GetValue1C(WifiSetupEntry *self)` | `0x020cfad0` | Renvoie la valeur à +0x1C d'une entrée. | probable |
| `s32 WifiSetupEntry_GetValue20(WifiSetupEntry *self)` | `0x020cfad8` | Renvoie la valeur à +0x20 d'une entrée. | probable |
| `s32 WifiSetupEntry_GetValue24(WifiSetupEntry *self)` | `0x020cfae0` | Renvoie la valeur à +0x24 d'une entrée. | probable |
| `void WifiSetupEntryList_Deserialize(WifiSetupEntryList *self, s32 stream)` | `0x020cfb98` | Lit la liste et ses cinq entrées depuis le flux. | probable |
| `u16 WifiSetupEntryList_GetHeader(void *self)` | `0x020cfbe4` | Renvoie la valeur 16 bits à +4 de la liste. | à vérifier |
| `WifiSetupEntryList_Count` | `0x020cfbec` | Compte les entrées utilisées (arrêt à la première valeur nulle ou négative). | probable |
| `s32 WifiSetupEntryList_Get(s32 self, s32 index)` | `0x020cfc44` | Renvoie l'entrée numéro i de la liste. | probable |
| `void WifiSetupOffer_Deserialize(WifiSetupOffer *self, s32 stream)` | `0x020cfcf8` | Lit une offre : condition, identifiant, valeurs et deux listes. | sûr |
| `s32 WifiSetupOffer_GetCondition(s32 self)` | `0x020cfd50` | Renvoie la condition de déblocage de l'offre. | probable |
| `u16 WifiSetupOffer_GetId(void *self)` | `0x020cfd58` | Renvoie l'identifiant de l'offre (+0x10, 0x7F = vide). | sûr |
| `s32 WifiSetupOffer_HasFlag12(void *self)` | `0x020cfd60` | Indique si le drapeau +0x12 de l'offre est actif. | probable |
| `s32 WifiSetupOffer_GetValue14(WifiSetupOffer *self)` | `0x020cfd74` | Renvoie la valeur à +0x14 de l'offre. | probable |
| `s32 WifiSetupOffer_GetListA(s32 self)` | `0x020cfd7c` | Renvoie la première liste d'entrées de l'offre (+0x18). | probable |
| `s32 WifiSetupOffer_GetListB(s32 self)` | `0x020cfd84` | Renvoie la seconde liste d'entrées de l'offre (+0xE8). | probable |
| `void WifiSetupTextPage_Deserialize(u8 *page, s32 stream)` | `0x020cfe08` | Lit et convertit le texte : 6 langues, 5 lignes de 256 caractères. | sûr |
| `s32 WifiSetupTextPage_CountLines(s32 page)` | `0x020cfe74` | Compte les lignes non vides dans la langue courante (5 au plus). | sûr |
| `s32 WifiSetupTextPage_GetLine(s32 page, s32 lineIndex)` | `0x020cfeb8` | Renvoie la ligne i dans la langue courante. | sûr |
| `void WifiSetupCatalog_Deserialize(WifiSetupCatalog *self, s32 stream)` | `0x020d0054` | Lit le catalogue : deux groupes de cinq offres et la page de texte. | sûr |
| `s32 WifiSetupCatalog_CountOffersA(void *self)` | `0x020d00dc` | Compte les offres du groupe A jusqu'à l'identifiant 0x7F. | sûr |
| `s32 WifiSetupCatalog_GetOfferA(s32 self, s32 index)` | `0x020d011c` | Renvoie l'offre i du groupe A. | sûr |
| `s32 WifiSetupCatalog_CountOffersB(void *self)` | `0x020d012c` | Compte les offres du groupe B. | sûr |
| `s32 WifiSetupCatalog_GetOfferB(s32 self, s32 index)` | `0x020d0170` | Renvoie l'offre i du groupe B. | sûr |
| `s32 WifiSetupCatalog_GetFilteredCount(WifiSetupCatalog *self)` | `0x020d0184` | Renvoie le nombre d'offres débloquées pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupCatalog_GetFilteredIndex(u8 *self, s32 index)` | `0x020d0190` | Renvoie l'indice de la i-ème offre débloquée. | sûr |
| `u8 *WifiSetupCatalog_GetFilteredOffer(u8 *p, u32 i)` | `0x020d01a0` | Renvoie la i-ème offre débloquée du groupe B. | probable |
| `WifiSetupCatalog_ContainsFiltered` | `0x020d01c0` | Indique si un identifiant figure dans la liste des offres débloquées. | probable |
| `s32 WifiSetupCatalog_GetTextPage(s32 self)` | `0x020d0224` | Renvoie la page de texte du catalogue. | sûr |
| `void WifiSetupCatalog_Load(void *self, void **stream)` | `0x020d0230` | Chargement virtuel du catalogue (catégorie 2). | à vérifier |
| `s32 WifiSetupCatalog_CheckAvailable(void *self, void *stream)` | `0x020d0264` | Note si le catalogue est disponible. | probable |
| `u8 WifiSetupCatalog_IsAvailable(void *self)` | `0x020d0298` | Renvoie le drapeau de disponibilité du catalogue. | probable |
| `void WifiSetupCatalog_Save(void *self, void **stream)` | `0x020d02a4` | Sauvegarde virtuelle du catalogue (catégorie 2). | à vérifier |
| `s32 WifiSetupCatalog_GetSize(WifiSetupCatalog *self)` | `0x020d0374` | Renvoie la taille des données du catalogue. | probable |
| `s32 WifiSetupCatalog_ParseBuffer(u8 *obj0)` | `0x020d03cc` | Analyse le tampon du catalogue téléchargé. | probable |
| `s32 WifiSetupCatalog_RebuildFiltered(u8 *self, s32 param)` | `0x020d042c` | Reconstruit la liste des offres dont la condition est remplie. | sûr |
| `void WifiSetupNews_Serialize(WifiSetupNews *self, s32 stream)` | `0x020d05bc` | Écrit la valeur (+8) dans le flux. | probable |
| `void WifiSetupNews_Deserialize(WifiSetupNews *self, s32 stream)` | `0x020d05d4` | Lit la valeur depuis le flux. | probable |
| `s32 WifiSetupNews_HasValue(WifiSetupNews *self)` | `0x020d05ec` | Indique si la valeur est non nulle. | probable |
| `void WifiSetupNews_Load(void *self, void **client)` | `0x020d0600` | Chargement virtuel (catégorie 1) pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupNews_CheckAvailable(u8 *a, VB *o)` | `0x020d0634` | Note si des données sont disponibles. | probable |
| `u8 WifiSetupNews_IsAvailable(void *self)` | `0x020d0664` | Renvoie le drapeau de disponibilité (+0xC). | probable |
| `void WifiSetupNews_Save(void *self, void **client)` | `0x020d066c` | Sauvegarde virtuelle (catégorie 1) pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupNews_GetSize(WifiSetupNews *self)` | `0x020d0728` | Renvoie la taille des données (+0x14). | probable |
| `s32 WifiSetupNews_ParseBuffer(u8 *obj0)` | `0x020d077c` | Analyse le tampon reçu pour le client Wi-Fi du jeu. | probable |
| `WifiSetupNews_Upload` | `0x020d07d8` | Sérialise l'objet et l'envoie au serveur (type 1). | probable |
| `void WifiSetupScore_Serialize(void *score, s32 stream)` | `0x020d090c` | Écrit un score dans le flux. | sûr |
| `void WifiSetupScore_Deserialize(void *score, s32 stream)` | `0x020d0964` | Lit un score depuis le flux. | sûr |
| `u16 WifiSetupScore_GetId(void *score)` | `0x020d09bc` | Renvoie la valeur 16 bits à +8 d'un score. | à vérifier |
| `s32 WifiSetupScore_GetRank(void *score)` | `0x020d09c4` | Renvoie la valeur à +0xC, probablement le rang. | probable |
| `s32 WifiSetupScore_GetValue10(void *score)` | `0x020d09cc` | Renvoie la valeur à +0x10 d'un score. | probable |
| `u16 WifiSetupScore_GetTitle(void *score)` | `0x020d09d4` | Renvoie la valeur 16 bits à +0x14, probablement une catégorie de points. | probable |
| `void WifiSetupRankEntry_Serialize(void *entry, s32 stream)` | `0x020d0ad8` | Écrit une entrée de classement dans le flux. | sûr |
| `void WifiSetupRankEntry_Deserialize(void *entry, s32 stream)` | `0x020d0b40` | Lit une entrée de classement depuis le flux. | sûr |
| `u16 WifiSetupRankEntry_GetId(void *entry)` | `0x020d0bd4` | Renvoie l'identifiant de l'entrée (+8, 0x7F = vide). | sûr |
| `s32 WifiSetupRankEntry_GetValue0C(void *entry)` | `0x020d0bdc` | Renvoie la valeur à +0xC de l'entrée. | probable |
| `s32 WifiSetupRankEntry_IsFlagSet(void *entry)` | `0x020d0be4` | Indique si le drapeau +0x10 vaut 1. | probable |
| `void WifiSetupRankEntry_GetDate(void *entry, void *date)` | `0x020d0bf8` | Copie la date de l'entrée (8 octets à +0x14). | probable |
| `s32 WifiSetupRankEntry_GetScoreA(s32 entry)` | `0x020d0c1c` | Renvoie le premier sous-enregistrement de score (+0x1C). | probable |
| `s32 WifiSetupRankEntry_GetScoreB(s32 entry)` | `0x020d0c24` | Renvoie le second sous-enregistrement de score (+0x34). | probable |
| `void WifiSetupRecord_Serialize(void *record, s32 stream)` | `0x020d0d24` | Écrit un record de carte dans le flux. | sûr |
| `void WifiSetupRecord_Deserialize(void *record, s32 stream)` | `0x020d0dc4` | Lit un record de carte depuis le flux. | sûr |
| `s32 WifiSetupRecord_IsValid(void *record)` | `0x020d0e64` | Indique si le record est valide (+8 vaut 1). | probable |
| `s32 WifiSetupRecord_GetScoreA(s32 record)` | `0x020d0f40` | Renvoie le premier sous-score du record (+0x30). | probable |
| `s32 WifiSetupRecord_GetScoreB(s32 record)` | `0x020d0f48` | Renvoie le second sous-score du record (+0x48). | probable |
| `void WifiSetupProfile_Serialize(void *profile, s32 stream)` | `0x020d1168` | Écrit le profil complet dans le flux. | sûr |
| `void WifiSetupProfile_Deserialize(WifiSetupProfile *self, s32 stream)` | `0x020d1244` | Lit le profil complet depuis le flux. | sûr |
| `WifiSetupProfile_SetNickname` | `0x020d13a8` | Copie dans le profil le pseudo enregistré dans la console. | sûr |
| `void WifiSetupProfile_GetName(void *self, void *nameOut)` | `0x020d13f8` | Copie le nom du profil (0x18 octets à +8). | sûr |
| `void WifiSetupProfile_SetLanguage(void *profile)` | `0x020d1418` | Enregistre la langue de la console dans le profil (+0x20). | sûr |
| `s32 WifiSetupProfile_GetLanguage(WifiSetupProfile *self)` | `0x020d142c` | Renvoie la langue du profil pour le client Wi-Fi du jeu. | sûr |
| `void WifiSetupProfile_SetField24(void *profile)` | `0x020d1434` | Copie dans +0x24 une valeur de 2 bits de la sauvegarde. | probable |
| `s32 WifiSetupProfile_GetField24(WifiSetupProfile *self)` | `0x020d1448` | Renvoie le champ +0x24 du profil. | probable |
| `void WifiSetupProfile_CountAccess(WifiSetupProfile *self, void *date)` | `0x020d1454` | Incrémente le compteur +0x28 quand la date a changé. | probable |
| `s32 WifiSetupProfile_GetAccessCount(WifiSetupProfile *self)` | `0x020d1488` | Renvoie le compteur +0x28 pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupProfile_SetDateA(void *profile, void *date)` | `0x020d1490` | Enregistre la date A (+0x2C) pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupProfile_GetDateA(void *self, void *dateOut)` | `0x020d14c4` | Copie la date A pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupProfile_GetDateC(void *self, void *dateOut)` | `0x020d14e8` | Copie la troisième date (+0x58C) pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupProfile_SetDateB(void *profile, void *date)` | `0x020d1510` | Enregistre la date B (+0x34) pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupProfile_GetDateB(void *self, void *dateOut)` | `0x020d1544` | Copie la date B pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupProfile_GetScore(void *profile)` | `0x020d156c` | Renvoie la valeur +0x3C, probablement le score du joueur. | probable |
| `s32 WifiSetupProfile_GetEntryCount(void)` | `0x020d1574` | Renvoie 5, le nombre d'entrées de classement. | sûr |
| `s32 WifiSetupProfile_GetEntry(s32 self, s32 index)` | `0x020d157c` | Renvoie l'entrée de classement i (+0x40, pas de 0x4C). | sûr |
| `s32 WifiSetupProfile_GetRecordACount(void)` | `0x020d158c` | Renvoie 5, le nombre de records du groupe A. | sûr |
| `s32 WifiSetupProfile_GetRecordA(s32 self, s32 index)` | `0x020d1594` | Renvoie le record A numéro i (+0x1BC, pas de 0x60). | sûr |
| `s32 WifiSetupProfile_GetRecordBCount(void)` | `0x020d15a4` | Renvoie 5, le nombre de records du groupe B. | sûr |
| `s32 WifiSetupProfile_GetRecordB(s32 profile, s32 recordIndex)` | `0x020d15ac` | Renvoie le record B numéro i (+0x39C, pas de 0x60). | sûr |
| `void WifiSetupProfile_Load(void *profile, void **storage)` | `0x020d15bc` | Chargement virtuel du profil (catégorie 2). | à vérifier |
| `s32 WifiSetupProfile_CheckAvailable(void *self, void *stream)` | `0x020d15f0` | Note si le profil est disponible (+0x57C). | probable |
| `u8 WifiSetupProfile_IsAvailable(void *profile)` | `0x020d1620` | Renvoie le drapeau de disponibilité du profil. | probable |
| `void WifiSetupProfile_Save(void *profile, void **storage)` | `0x020d1628` | Sauvegarde virtuelle du profil (catégorie 2). | à vérifier |
| `s32 WifiSetupProfile_GetSize(void *profile)` | `0x020d16e4` | Renvoie la taille des données du profil. | probable |
| `int WifiSetupProfile_ParseBuffer(Obj *o)` | `0x020d1738` | Analyse le tampon de profil reçu. | probable |
| `WifiSetupProfile_Upload` | `0x020d17dc` | Sérialise le profil et l'envoie au serveur. | sûr |
| `s32 WifiSetupInet_Connect(s32 self)` | `0x020d18c0` | Démarre la connexion à internet pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupInet_Poll(WifiSetupInet *self)` | `0x020d18e0` | Surveille la connexion : 0 en cours, 1 réussie, 3 échec. | sûr |
| `u8 WifiSetupInet_IsConnected(void *self)` | `0x020d1944` | Indique si internet est connecté (+0x10). | sûr |
| `s32 WifiSetupInet_Disconnect(u8 *self)` | `0x020d194c` | Coupe la connexion internet pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupLogin_Start(WifiSetupLogin *self, s32 userData, s32 unused)` | `0x020d199c` | Lance la connexion DWC avec le nom de jeu heroesmanads et sa clé. | sûr |
| `s32 WifiSetupLogin_Poll(WifiSetupLogin *self)` | `0x020d1a24` | Surveille l'avancement de la connexion au compte. | sûr |
| `s32 WifiSetupLogin_IsLoggedIn(WifiSetupLogin *self)` | `0x020d1a4c` | Indique si la connexion au compte a réussi. | sûr |
| `s32 WifiSetupLogin_Logout(WifiSetupLogin *self)` | `0x020d1a70` | Déconnecte le compte pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupLogin_Callback(s32 error, s32 profileId, void *result)` | `0x020d1a8c` | Rappel de fin de connexion : mémorise le résultat. | probable |
| `s32 WifiSetupStorage_Connect(void *storage)` | `0x020d1adc` | Se connecte au serveur de stockage. | probable |
| `s32 WifiSetupStorage_PollConnect(void *storage)` | `0x020d1b0c` | Surveille la connexion au serveur de stockage. | probable |
| `s32 WifiSetupStorage_Disconnect(void *storage)` | `0x020d1b34` | Déconnecte le serveur de stockage pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_IsConnected(void *storage)` | `0x020d1b50` | Indique si le serveur de stockage est connecté. | probable |
| `void WifiSetupStorage_SetTimeout(void *storage, s32 timeout)` | `0x020d1b74` | Définit le délai maximal (+0x14, 0x8CA0 par défaut). | probable |
| `s32 WifiSetupStorage_GetTimeout(void *storage)` | `0x020d1b7c` | Renvoie le délai maximal pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_QueryFile(void *storage, s32 fileId)` | `0x020d1b84` | Interroge le serveur sur un fichier. | probable |
| `s32 WifiSetupStorage_QuerySlot(void *storage, s32 slot)` | `0x020d1bbc` | Interroge le serveur sur un emplacement. | probable |
| `s32 WifiSetupStorage_DownloadFile(void *storage, s32 fileId, s32 buffer, s32 bufferSize)` | `0x020d1bf4` | Télécharge un fichier du serveur pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_DownloadSlot(void *storage, s32 slot, s32 buffer, s32 bufferSize)` | `0x020d1c34` | Télécharge un emplacement du serveur pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_Upload(void *storage, s32 slot, s32 data, s32 size)` | `0x020d1c74` | Envoie des données au serveur pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_PollRequest(void *storage)` | `0x020d1cb4` | Surveille la requête en cours pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_GetResultSize(void *storage)` | `0x020d1cdc` | Renvoie la taille du résultat (+0x24). | probable |
| `void WifiSetupStorage_OnRequestDone(s32 success, s32 result, void *status)` | `0x020d1ce4` | Rappel de fin de requête pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSequencer_Push(Vec *v, s32 x)` | `0x020d1d80` | Ajoute une commande à la file. | sûr |
| `void WifiSetupSequencer_Clear(void *sequencer)` | `0x020d1e0c` | Vide la file de commandes pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupSequencer_Step(O *o)` | `0x020d1e18` | Exécute la commande suivante (codes 0 à 43). | sûr |
| `s32 WifiSetupSequencer_StoreDates(void *sequencer)` | `0x020d23a8` | Commande 40 : enregistre des dates dans le profil. | probable |
| `WifiSetupSequencer_CheckUpdate` | `0x020d2440` | Commande 41 : renvoie 2 si les données serveur ont changé. | probable |
| `s32 WifiSetupSequencer_FillRecords(O *o)` | `0x020d2524` | Commande 42 : remplit les records du profil depuis les offres. | probable |
| `s32 WifiSetupSequencer_CopyScore(S *self)` | `0x020d25e8` | Commande 43 : copie le score du profil dans les données utilisateur. | probable |
| `void WifiSetup_GetOwnerNickname(Out *dst)` | `0x020d2758` | Renvoie le pseudo enregistré dans la console. | sûr |
| `void WifiSetup_GetOwnerBirthday(u16 *out)` | `0x020d27d8` | Renvoie la date d'anniversaire du propriétaire de la console. | sûr |
| `u8 WifiSetup_GetOwnerLanguage(void)` | `0x020d2834` | Renvoie la langue enregistrée par le propriétaire. | sûr |
| `void WifiSetup_GetDateTime(Out *out)` | `0x020d2850` | Lit la date et l'heure (1er janvier 2007 par défaut). | sûr |
| `s32 WifiSetupPlatform_Init(s32 self)` | `0x020d2950` | Initialise alarmes, horloge, DWC et ses fonctions mémoire. | sûr |
| `void WifiSetupPlatform_HandleDwcError(void)` | `0x020d29f0` | Nettoie après une erreur DWC pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupPlatform_RunUtility(void)` | `0x020d2a50` | Lance l'utilitaire Wi-Fi Nintendo dans la langue voulue (0x40000 octets). | sûr |
| `s32 WifiSetupPlatform_GetLinkLevel(void)` | `0x020d2afc` | Renvoie la force du signal (0 à 3). | sûr |
| `s32 WifiSetupPlatform_GetErrorType(void)` | `0x020d2b48` | Renvoie la catégorie d'erreur pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupPlatform_GetErrorCode(void)` | `0x020d2bd0` | Renvoie le code d'erreur pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupPlatform_ClearError(void)` | `0x020d2be4` | Efface la dernière erreur réseau enregistrée par la plateforme. | probable |
| `void *WifiSetupSystem_Ctor(void *system)` | `0x020d2c18` | Constructeur du système Wi-Fi global et de ses sous-objets. | sûr |
| `s32 WifiSetupSystem_Create(void)` | `0x020d2e24` | Crée le système Wi-Fi global (0x7AC8 octets). | sûr |
| `void WifiSetupSystem_DestroySlot18(void)` | `0x020d2ec4` | Détruit le système Wi-Fi par la méthode virtuelle +0x18. | probable |
| `void WifiSetupSystem_DestroySlot1C(void)` | `0x020d2f1c` | Détruit le système Wi-Fi par la méthode virtuelle +0x1C. | probable |
| `void WifiSetupSystem_RunUtility(void)` | `0x020d2f74` | Lance l'utilitaire de configuration Wi-Fi pour le client Wi-Fi du jeu. | sûr |
| `s32 WifiSetupSystem_GetLinkLevel(void)` | `0x020d2f8c` | Renvoie la force du signal sans fil. | sûr |
| `void WifiSetupSystem_GetErrorType(void)` | `0x020d2fb4` | Renvoie la catégorie d'erreur réseau pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSystem_GetErrorCode(void)` | `0x020d2fcc` | Renvoie le code d'erreur réseau pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSystem_ClearError(void)` | `0x020d2fe4` | Efface l'erreur réseau pour le client Wi-Fi du jeu. | probable |
| `WifiSetupSystem_HasNoBackupProfile` | `0x020d2ffc` | Renvoie 1 si la copie du profil n'existe pas sur le serveur. | probable |
| `WifiSetupSystem_CheckBackupConsole` | `0x020d3030` | Vérifie probablement que le profil sauvegardé appartient à cette console. | probable |
| `WifiSetupSystem_CreateUserData` | `0x020d3058` | Crée de nouvelles données utilisateur pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSystem_QueueLoginDownload(void)` | `0x020d30a8` | Met en file la connexion, l'identification et les téléchargements. | probable |
| `s32 WifiSetupSystem_RunLoginDownload(void)` | `0x020d31ec` | Exécute pas à pas la file de connexion et téléchargement. | probable |
| `void WifiSetupSystem_QueueDisconnect(void)` | `0x020d3258` | Met en file la déconnexion (commandes 8, 5, 2). | probable |
| `s32 WifiSetupSystem_RunDisconnect(void)` | `0x020d32c0` | Exécute la file de déconnexion pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSystem_IsConnectTypeNot2(void)` | `0x020d332c` | Indique si le type de connexion diffère de 2. | à vérifier |
| `s32 WifiSetupSystem_ProcessNetwork(void)` | `0x020d3344` | Traite le réseau et renvoie 1 s'il n'y a pas d'erreur. | probable |
| `WifiSetupSystem_QueueCleanup` | `0x020d3368` | Met en file une déconnexion conditionnelle selon l'état. | à vérifier |
| `s32 WifiSetupSystem_RunCleanup(void)` | `0x020d3430` | Exécute la file de nettoyage pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupSystem_DisconnectBlocking(void)` | `0x020d349c` | Déconnecte en attendant la fin pour le client Wi-Fi du jeu. | probable |
| `WifiSetupSystem_QueueFullDownload` | `0x020d34d4` | Met en file la grande séquence de téléchargement (commandes 0xF à 0x2B). | probable |
| `s32 WifiSetupSystem_RunFullDownload(void)` | `0x020d3828` | Exécute la séquence de téléchargement pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupSystem_QueueUpload(void)` | `0x020d3888` | Met en file la séquence de mise à jour et d'envoi. | probable |
| `s32 WifiSetupSystem_RunUpload(void)` | `0x020d39b4` | Exécute la séquence de mise à jour. | probable |
| `void WifiSetupSystem_GetPlayerName(void *outName)` | `0x020d3a14` | Renvoie le nom du profil du joueur. | probable |
| `void WifiSetupSystem_GetPlayerLanguage(void)` | `0x020d3a3c` | Renvoie la langue du profil pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSystem_GetProfileField24(void *unused)` | `0x020d3a64` | Renvoie le champ +0x24 du profil. | probable |
| `s32 WifiSetupSystem_IsOwnerBirthday(void)` | `0x020d3a8c` | Indique si la date du jour (mois et jour) est celle de l'anniversaire du propriétaire. | sûr |
| `void WifiSetupSystem_GetAccessCount(void *unused)` | `0x020d3b0c` | Renvoie le compteur d'accès du profil. | probable |
| `void WifiSetupSystem_GetDateB(void *outDate)` | `0x020d3b34` | Copie la date B du profil. | probable |
| `void WifiSetupSystem_GetPlayerScore(void *unused)` | `0x020d3b5c` | Renvoie le score du profil (+0x3C). | probable |
| `WifiSetupSystem_GetSavedUserScore` | `0x020d3b84` | Renvoie le score de la copie des données utilisateur. | probable |
| `WifiSetupSystem_HasNews` | `0x020d3bac` | Indique si la valeur de l'annonce serveur est active. | probable |
| `u16 WifiSetupSystem_GetPlayerTitle(void)` | `0x020d3bd4` | Renvoie le titre de rang du joueur (0x1F si annonce active). | sûr |
| `WifiSetupSystem_GetUserTitle` | `0x020d3c4c` | Renvoie le titre de rang d'après le score sauvegardé. | sûr |
| `u16 WifiSetupSystem_GetEntryMapIndex(s32 a)` | `0x020d3c98` | Renvoie l'indice de carte (identifiant moins 0x32) d'une entrée de classement. | probable |
| `void WifiSetupSystem_IsEntryFlagged(s32 a)` | `0x020d3cdc` | Indique si le drapeau d'une entrée de classement est actif. | probable |
| `void WifiSetupSystem_GetEntryRankA(s32 entryIndex)` | `0x020d3d14` | Renvoie le rang du premier score d'une entrée. | probable |
| `void WifiSetupSystem_GetEntryValueA(s32 entryIndex)` | `0x020d3d58` | Renvoie la valeur +0x10 du premier score d'une entrée. | probable |
| `void WifiSetupSystem_GetEntryPointsA(void)` | `0x020d3d9c` | Renvoie les points gagnés d'après le rang de l'entrée. | probable |
| `void WifiSetupSystem_GetEntryTitleA(s32 entryIndex)` | `0x020d3dac` | Renvoie la catégorie de points du premier score d'une entrée. | probable |
| `void WifiSetupSystem_GetEntryTitlePointsA(void)` | `0x020d3df0` | Renvoie les points liés à la catégorie du score d'une entrée. | probable |
| `void WifiSetupSystem_GetEntryIdB(s32 entryIndex)` | `0x020d3e00` | Renvoie l'identifiant du second score d'une entrée. | à vérifier |
| `void WifiSetupSystem_GetEntryRankB(s32 entryIndex)` | `0x020d3e44` | Renvoie le rang du second score d'une entrée. | probable |
| `void WifiSetupSystem_GetEntryValueB(s32 entryIndex)` | `0x020d3e88` | Renvoie la valeur +0x10 du second score d'une entrée. | probable |
| `void WifiSetupSystem_GetEntryPointsB(void)` | `0x020d3ecc` | Renvoie les points d'après le second rang d'une entrée. | probable |
| `s32 WifiSetupSystem_GetBestRecordRank(void)` | `0x020d3edc` | Cherche le meilleur rang (le plus petit) parmi les records, 0 si aucun. | probable |
| `WifiSetupSystem_CountOffersA` | `0x020d3ff8` | Renvoie le nombre d'offres du groupe A. | sûr |
| `u16 WifiSetupSystem_GetOfferAMapIndex(void *offerIndex)` | `0x020d4020` | Renvoie l'indice de carte d'une offre du groupe A. | probable |
| `void WifiSetupSystem_IsRecordAValid(s32 a)` | `0x020d4064` | Indique si le record A numéro i est valide. | probable |
| `void WifiSetupSystem_GetNicknameForRecordA(void)` | `0x020d409c` | Renvoie le pseudo de la console (utilisé pour le record A). | à vérifier |
| `void WifiSetupSystem_GetLanguageForRecordA(void)` | `0x020d40a8` | Renvoie la langue de la console (utilisée pour le record A). | à vérifier |
| `void WifiSetupSystem_GetOptionForRecordA(void)` | `0x020d40b4` | Renvoie l'option 2 bits de la sauvegarde (record A). | à vérifier |
| `void WifiSetupSystem_GetRecordARankA(s32 recordIndex)` | `0x020d40c0` | Renvoie le rang du premier score du record A. | probable |
| `void WifiSetupSystem_GetRecordAValueA(s32 recordIndex)` | `0x020d4104` | Renvoie la valeur du premier score du record A. | probable |
| `WifiSetupSystem_GetOfferAItemName` | `0x020d4148` | Copie le nom d'un élément de la liste A d'une offre du groupe A. | probable |
| `WifiSetupSystem_GetOfferAItemVal1C` | `0x020d41a8` | Renvoie la valeur +0x1C d'un élément (offre A, liste A). | probable |
| `WifiSetupSystem_GetOfferAItemVal20` | `0x020d4204` | Renvoie la valeur +0x20 d'un élément (offre A, liste A). | probable |
| `WifiSetupSystem_GetOfferAItemVal24` | `0x020d4260` | Renvoie la valeur +0x24 d'un élément (offre A, liste A). | probable |
| `void WifiSetupSystem_GetOfferAListBHeader(void *offerIndex)` | `0x020d42bc` | Renvoie l'en-tête de la liste B d'une offre du groupe A. | probable |
| `void WifiSetupSystem_GetNicknameForRecordB(void)` | `0x020d4300` | Renvoie le pseudo de la console (utilisé pour le record B). | à vérifier |
| `void WifiSetupSystem_GetLanguageForRecordB(void)` | `0x020d430c` | Renvoie la langue de la console (utilisée pour le record B). | à vérifier |
| `void WifiSetupSystem_GetOptionForRecordB(void)` | `0x020d4318` | Renvoie l'option 2 bits de la sauvegarde (record B). | à vérifier |
| `void WifiSetupSystem_GetRecordARankB(s32 recordIndex)` | `0x020d4324` | Renvoie le rang du second score du record A. | probable |
| `void WifiSetupSystem_GetRecordAValueB(s32 recordIndex)` | `0x020d4368` | Renvoie la valeur du second score du record A. | probable |
| `WifiSetupSystem_GetOfferAListBName` | `0x020d43ac` | Copie le nom d'un élément de la liste B d'une offre du groupe A. | probable |
| `WifiSetupSystem_GetOfferAListBVal1C` | `0x020d440c` | Renvoie la valeur +0x1C d'un élément (offre A, liste B). | probable |
| `WifiSetupSystem_GetOfferAListBVal20` | `0x020d4468` | Renvoie la valeur +0x20 d'un élément (offre A, liste B). | probable |
| `WifiSetupSystem_GetOfferAListBVal24` | `0x020d44c4` | Renvoie la valeur +0x24 d'un élément (offre A, liste B). | probable |
| `WifiSetupSystem_CountUnlockedOffers` | `0x020d4520` | Renvoie le nombre d'offres débloquées pour le client Wi-Fi du jeu. | sûr |
| `WifiSetupSystem_GetUnlockedMapIndex` | `0x020d4548` | Renvoie l'indice de carte d'une offre débloquée. | probable |
| `WifiSetupSystem_HasUnlockedOfferFlag` | `0x020d45ac` | Indique si une offre débloquée a le drapeau +0x12. | probable |
| `WifiSetupSystem_IsRecordBValid` | `0x020d4604` | Indique si le record B d'une offre débloquée est valide. | probable |
| `void WifiSetupSystem_GetNicknameForUnlocked(void)` | `0x020d465c` | Renvoie le pseudo de la console (offre débloquée). | à vérifier |
| `void WifiSetupSystem_GetLanguageForUnlocked(void)` | `0x020d4668` | Renvoie la langue de la console (offre débloquée). | à vérifier |
| `void WifiSetupSystem_GetOptionForUnlocked(void)` | `0x020d4674` | Renvoie l'option 2 bits de la sauvegarde (offre débloquée). | à vérifier |
| `WifiSetupSystem_GetRecordBRank` | `0x020d4680` | Renvoie le rang du premier score du record B d'une offre débloquée. | probable |
| `WifiSetupSystem_GetRecordBValue` | `0x020d46e4` | Renvoie la valeur du premier score du record B d'une offre débloquée. | probable |
| `WifiSetupSystem_GetUnlockedItemName` | `0x020d4748` | Copie le nom d'un élément d'une offre débloquée. | probable |
| `void WifiSetupSystem_GetUnlockedItemVal1C(s32 unlockedIndex, s32 itemIndex)` | `0x020d47c8` | Renvoie la valeur +0x1C d'un élément d'offre débloquée. | probable |
| `void WifiSetupSystem_GetUnlockedItemVal20(s32 unlockedIndex, s32 itemIndex)` | `0x020d4844` | Renvoie la valeur +0x20 d'un élément d'offre débloquée. | probable |
| `void WifiSetupSystem_GetUnlockedItemVal24(s32 unlockedIndex, s32 itemIndex)` | `0x020d48c0` | Renvoie la valeur +0x24 d'un élément d'offre débloquée. | probable |
| `WifiSetupSystem_HasMessageA` | `0x020d493c` | Indique si le premier message serveur est présent. | probable |
| `WifiSetupSystem_GetMessageA` | `0x020d4964` | Renvoie le premier message serveur dans la langue courante. | sûr |
| `WifiSetupSystem_HasMessageB` | `0x020d498c` | Indique si le second message serveur est présent. | probable |
| `WifiSetupSystem_GetMessageB` | `0x020d49b4` | Renvoie le second message serveur dans la langue courante. | sûr |
| `void WifiSetupSystem_CountCatalogLines(void)` | `0x020d49dc` | Renvoie le nombre de lignes du texte du catalogue. | sûr |
| `WifiSetupSystem_GetCatalogLine` | `0x020d4a10` | Renvoie une ligne du texte du catalogue. | sûr |
| `s32 WifiSetup_ReturnConstant21(void)` | `0x020d4a4c` | Renvoie la constante 0x21 pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupScore_GetStreakMessageId(s32 streak)` | `0x020d4a54` | Associe un palier (1, 3, 5, 7, 10 à 50) à un message 0xCD à 0xDF. | probable |
| `s32 WifiSetupScore_GetTitleValue(s32 key)` | `0x020d4b34` | Cherche une clé dans la table des 30 titres et renvoie sa valeur. | probable |
| `s32 WifiSetupScore_PickRandomTitleId(s32 titleKey)` | `0x020d4b78` | Tire au hasard un des trois identifiants associés à un titre. | probable |
| `s32 WifiSetupScore_PointsForRank(s32 rank)` | `0x020d4cd8` | Points selon le rang : 1er 100, 2e 70, 3e 50, puis décroissant jusqu'à 1. | sûr |
| `s32 WifiSetupScore_PointsForCategory(u32 category)` | `0x020d4d6c` | Points selon la catégorie 0 à 21 (table de 5 à 70). | sûr |
