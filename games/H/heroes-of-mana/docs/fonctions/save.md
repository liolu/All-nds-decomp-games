# Sauvegarde

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Trois emplacements de 0x8000 octets (0, 0x8000, 0x10000), chacun recopié à +0x18000. Un emplacement commence par `HoM `, suivi de 0x7FF0 octets chiffrés à +0x10 (clé à +6). `GetSaveGameData` (`0x02047368`) construit le bloc, `RestoreLoadGameData` (`0x02047fb8`) le relit. À part, « recommencer » utilise un instantané compressé en mémoire (`StockRetryData` (`0x0204888c`), `RestoreRetryData` (`0x020488d4`)).

### Pour un mod

- **Modifier la partie au chargement** : accrochez `RestoreLoadGameData` (`0x02047fb8`), appelez `original`, puis changez les nations et les unités en mémoire.
- **Interdire ou permettre la sauvegarde** : `CheckSavePossible` (`0x0207adec`) rend 1 si elle est permise.
- **Déblocages** : `SetMissonFlag` (`0x020a05b8`) marque une mission ; les cartes de combat libre ont leurs drapeaux à +0x1090 du bloc lu en `[0x0203673C]+0x2C`.
- N'écrivez pas vous-même dans la mémoire de sauvegarde : le contrôle et le chiffrement seraient faux. Essayez toujours avec une **copie** de votre sauvegarde.

## Toutes les fonctions

95 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov112](#ov112), [ov114](#ov114), [ov115](#ov115), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### main

Module principal, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Save_ResetSystemData(void)` | `0x02001a80` | Efface le bloc de 0x113C octets (+0x2C) et remet les réglages par défaut au décalage 0x108C (volumes musique et effets, options). | probable |
| `void Save_ClearRecordSlots(void)` | `0x02001b1c` | Efface des enregistrements de 0x14 octets du bloc +0x2C : indices 0 à 48 et 100 à 127 ; rôle exact inconnu. | à vérifier |
| `void Save_ClearTransientFlags(void)` | `0x020026c4` | Avant la sauvegarde, efface les drapeaux temporaires des unités et des nations. | probable |
| `void Save_ClearUnitTempFlags(void)` | `0x020026d4` | Efface le bit 4 du mot +4 de chacune des 88 unités. | probable |
| `void Save_ClearKuniRosterDirty(void)` | `0x02002708` | Efface le drapeau 0x200000 (liste d’unités modifiée) des 4 nations. | probable |

### ov000

Jeu, toujours chargé, 10 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `SaveData *GetSaveGameData(s32 *size)` | `0x02047368` | Construit le bloc de sauvegarde (4 nations de 0x2D0 octets, 88 unités, événements, configuration) ; renvoie le tampon et sa taille par arg0. | sûr, original |
| `void RestoreLoadGameDataWithoutResult(void *saveDataArg, void *sizeArg, s32 unused)` | `0x02047d24` | Recharge une sauvegarde en conservant la configuration (0xA00 octets) et 0x200 octets d'objets de la nation 0. | probable, original |
| `void RestoreLoadGameDataOnlyKuni0Item(s32 saveData)` | `0x02047f7c` | Recopie 0x2D0 octets de arg0+0x118 sur la structure de la nation 0 (joueur), dont ses objets. | probable, original |
| `void RestoreLoadGameData(SaveData *data)` | `0x02047fb8` | Décode un bloc de sauvegarde arg0 : réglages, nations, unités, événements, configuration et données de reprise remis en mémoire. | sûr, original |
| `void StockRetryData(s32 unused)` | `0x0204888c` | Mémorise un instantané compressé de la bataille pour « recommencer » (état+0x770, taille +0x774). | sûr, original |
| `void RestoreRetryData(void)` | `0x020488d4` | Restaure l'instantané de reprise s'il existe, puis réapplique la configuration système. | sûr, original |
| `void ReleaseRetryData(void)` | `0x02048914` | Libère de la mémoire l'instantané de reprise de bataille (état+0x770). | sûr, original |
| `s32 GetItemAdrsForRetry(void)` | `0x0204897c` | Renvoie l'adresse de la partie objets de l'instantané de reprise (+0x14), ou 0 s'il n'existe pas. | probable, original |
| `RetryData *GetCompressDataForRetry(u32 *outSize)` | `0x020489c4` | Compacte la nation courante, ses unités (16 octets chacune), ses objets et options ; renvoie le tampon, taille écrite par arg0. | sûr, original |
| `void GetUncompressDataForRetry(RetryData *data)` | `0x02048edc` | Reconstruit nation et unités (0x34 octets par unité, 88 maximum) à partir de l'instantané de reprise arg0. | sûr, original |

### ov003

Bataille, 13 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void *compressPlane(u32 *src, s32 size, s32 *len)` | `0x02068fcc` | Compresse un plan de bits en RLE (octet = bit + longueur 1 à 127), longueur en tête ; arrêt si trop grand. | sûr, original |
| `void UncompressPlane(u8 *src, u32 *dst, s32 size)` | `0x02069110` | Décompresse un plan RLE de compressPlane ; longueur 0 = tout à 1. | sûr, original |
| `void StockNowGameData(void)` | `0x0207abbc` | Garde en mémoire une copie de la partie en cours (+0x690) sous forme de données de sauvegarde. | sûr, original |
| `void StoreNowGameData(void)` | `0x0207ac68` | Recharge la copie mémoire de la partie (+0x690) avec son résultat. | sûr, original |
| `void StoreNowGameDataWithoutResult(void)` | `0x0207aca8` | Recharge la copie mémoire de la partie sans conserver le résultat. | sûr, original |
| `void ReleaseNowGameData(void)` | `0x0207ace8` | Libère la copie mémoire de la partie (+0x690). | sûr, original |
| `s32 CheckSavePossible(void)` | `0x0207adec` | Retourne 1 si la sauvegarde est permise, 0 pendant un combat libre (bit 1 de +0xC8). | sûr, original |
| `void Routine_SaveGo(void)` | `0x0209c70c` | Commande de script : demande la sauvegarde (code 2 en +0xd0) et laisse passer trois images. | sûr, original |
| `void GotoLoadData(void)` | `0x0209f154` | Demande le chargement d'une sauvegarde (code 5 en +0xd0). | sûr, original |
| `void StockDataForRetry(s32 unused)` | `0x0209fe2c` | Sauvegarde en mémoire les données permettant de recommencer la mission. | sûr, original |
| `void SetMissonFlag(s32 idx, s32 flag)` | `0x020a05b8` | Règle le bit 28 (+0xc) de l'entrée de mission arg0 (entrées de 0x14 octets de la sauvegarde). | probable, original |
| `void Local2Global_ObjPara(void)` | `0x020a0884` | Recopie l'état des unités de la carte (cases, ordres, direction, indice) dans les fiches persistantes avant sauvegarde. | sûr, original |
| `void Global2Local_ObjPara(void)` | `0x020a0a0c` | Recrée les unités de la carte à partir des fiches persistantes (88 entrées) après un chargement. | sûr, original |

### ov112

Préparation (Sally), 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_SaveChoicesAndFree(void)` | `0x020e2370` | Réécrit l'inventaire dans la nation, pose le bit 5 (+4) des unités non choisies, puis libère les tampons de l'écran. | sûr |

### ov114

Choix de la sauvegarde, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_ShowFatalError(s32 errorType)` | `0x020e1500` | Charge les fonds et affiche un message d'erreur de sauvegarde (0x3C ou 0x3D selon arg0), puis boucle sans fin. | sûr |
| `void SaveSelect_CheckCardAtBoot(void)` | `0x020e15c8` | Vérifie les emplacements de sauvegarde ; en cas d'échec, affiche l'erreur fatale. | sûr |
| `s32 SaveSelect_Run(s32 callerContext)` | `0x020e15e4` | Point d'entrée de la sélection de sauvegarde ; arg0 bit 0 = contexte d'appel. Renvoie 0 à 3 (annulation, choix ou erreur). | sûr |
| `void SaveSelect_ShowReadErrorForever(void)` | `0x020e4e38` | Affiche le message 0x3C (erreur de lecture de la carte) et boucle sans fin. | sûr |
| `void SaveSelect_ShowCorruptDataMessage(void)` | `0x020e4ee4` | Affiche le message 0x3B (données corrompues) et attend un toucher. | sûr |
| `void SaveSelect_DecryptSaveData(void *saveData)` | `0x020e4fa0` | Déchiffre les 0x7FF0 octets à +0x10 : soustrait à chacun une clé cumulative tirée de l'octet +6 de l'en-tête. | sûr |
| `u8 SaveSelect_ChecksumSavePayload(s32 saveData)` | `0x020e4ff0` | Somme sur 8 bits du complément des 0x7FF0 octets de données (à partir de +0x10). | sûr |
| `u8 SaveSelect_ChecksumSaveHeader(u8 *header)` | `0x020e502c` | Somme sur 8 bits du complément des 14 premiers octets d'un en-tête de sauvegarde. | sûr |
| `void SaveSelect_RestoreSaveData(void *saveData)` | `0x020e505c` | Restaure la partie depuis le bloc déchiffré : RestoreLoadGameData(données à +0x10, taille à +0xC). | sûr |
| `void SaveSelect_UnlockBackup(void)` | `0x020e5078` | Déverrouille la mémoire de sauvegarde et libère l'identifiant de verrou. | sûr |
| `s32 SaveSelect_LockBackup(void)` | `0x020e50ac` | Initialise la carte, verrouille et identifie la sauvegarde (0x1202, flash) ; renvoie 1 si prête. | sûr |
| `s32 SaveSelect_ScanSaveSlots(void)` | `0x020e51a8` | Verrouille la sauvegarde, lit les en-têtes des 3 emplacements puis déverrouille ; renvoie 1 si réussi. | sûr |
| `s32 SaveSelect_LoadSlot(s32 slot)` | `0x020e51d8` | Lit l'emplacement arg0 (0x8000 octets, copie de secours à +0x18000), déchiffre, vérifie et restaure ; 0 = OK, 1 = lecture, 2 = corrompu. | sûr |
| `s32 SaveSelect_ReadSlotHeaders(void)` | `0x020e540c` | Lit les en-têtes 'HoM ' aux offsets 0, 0x8000 et 0x10000, vérifie version et somme, efface les en-têtes invalides. | sûr |

### ov115

Options, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Option_RedrawDuringSave(void)` | `0x020e213c` | Rappel exécuté pendant l'écriture de la sauvegarde : ajuste les drapeaux et redessine les deux écrans. | sûr |
| `void Option_ShowSaveErrorForever(void)` | `0x020e6174` | Affiche le message 0x3D d'échec de sauvegarde et boucle sans fin. | sûr |
| `s32 Option_ConfirmAndSave(s32 slotNo, s32 messageNo)` | `0x020e6460` | Demande confirmation (message arg1) puis écrit l'emplacement arg0 ; boucle d'erreur si échec ; renvoie 1 si sauvegardé. | sûr |
| `void Option_SetSaveWaitCallback(s32 callback)` | `0x020e74b0` | Enregistre la fonction appelée à chaque image pendant l'écriture de la sauvegarde (utilisée aussi par ov120 et ov121). | sûr |
| `void Option_CallSaveWaitCallback(void)` | `0x020e74c0` | Appelle la fonction d'attente de sauvegarde enregistrée, s'il y en a une. | sûr |
| `void Option_EncryptSaveData(void *block)` | `0x020e74e0` | Chiffre les 0x7FF0 octets à +0x10 en ajoutant une clé cumulative tirée de l'octet +6 de l'en-tête. | sûr |
| `u8 Option_ChecksumSavePayload(s32 block)` | `0x020e7530` | Somme sur 8 bits du complément des 0x7FF0 octets de données avant chiffrement. | sûr |
| `unsigned char Option_ChecksumSaveHeader(unsigned char *a)` | `0x020e756c` | Somme sur 8 bits du complément des 14 premiers octets de l'en-tête. | sûr |
| `void Option_BuildSaveBlock(SaveBlockHeader *header, s32 slotNo)` | `0x020e759c` | Construit le bloc de 0x8000 octets : magie 'HoM ', version 2, clé, emplacement, temps de jeu, scénario, données, sommes, chiffrement. | sûr |
| `void Option_UnlockBackup(void)` | `0x020e7774` | Déverrouille la mémoire de sauvegarde et libère l'identifiant de verrou. | sûr |
| `s32 Option_LockBackup(void)` | `0x020e77a8` | Initialise la carte, verrouille et identifie la sauvegarde flash (0x1202) ; renvoie 1 si prête. | sûr |
| `s32 Option_ScanSaveSlots(void)` | `0x020e78a4` | Verrouille la sauvegarde, lit les en-têtes des 3 emplacements puis déverrouille ; renvoie 1 si réussi. | sûr |
| `s32 Option_WriteSaveSlot(s32 slotNo)` | `0x020e78d4` | Écrit la partie dans l'emplacement arg0, en double (offset et offset+0x18000, drapeau de copie) ; renvoie 1 si réussi. | sûr |
| `s32 Option_ReadSlotHeaders(void)` | `0x020e7cac` | Lit les en-têtes 'HoM ' des 3 emplacements, vérifie version et somme et efface les en-têtes invalides. | sûr |

### ov120

Combat libre, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 FreeBattle_SaveFrameCallback(void)` | `0x020eb498` | Rappel exécuté pendant l'écriture de la sauvegarde pour continuer à rafraîchir l'affichage. | probable |
| `void FreeBattle_ShowSaveError(void)` | `0x020eb538` | Affiche le message d'échec de sauvegarde (numéro 0x3D) et boucle indéfiniment. | sûr |
| `s32 FreeBattle_SaveGame(s32 slotNo)` | `0x020eb5a4` | Sauvegarde la partie dans l'emplacement arg0 (inférieur à 3) avec le système de sauvegarde de l'overlay 115. | sûr |

### ov121

Salon sans fil, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wireless_SaveFrameCallback(void)` | `0x020eca94` | Rappel exécuté pendant la sauvegarde pour garder l'affichage actif. | probable |
| `void Wireless_ShowSaveError(void)` | `0x020ecb60` | Affiche le message d'échec de la sauvegarde puis boucle indéfiniment. | sûr |
| `s32 Wireless_SaveGame(s32 slotNo)` | `0x020ecbdc` | Sauvegarde la partie dans l'emplacement de sauvegarde numéro arg0. | sûr |
| `s32 Wireless_SaveCurrentSlot(void)` | `0x020ecc38` | Charge l'overlay 10 et sauvegarde dans l'emplacement courant (base+0x2C+0x108C, bits 29-30). | sûr |

### ov122

Écrans en ligne, 17 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 Wifi_SaveFrameCallback(void)` | `0x0205594c` | Rappel appelé pendant la sauvegarde pour continuer à dessiner les écrans. | probable |
| `void Wifi_ShowSaveError(void)` | `0x020559f0` | Affiche le message d'échec de la sauvegarde puis boucle indéfiniment. | sûr |
| `s32 Wifi_SaveGame(s32 slotNo)` | `0x02055a60` | Vérifie les emplacements puis écrit la sauvegarde arg0 avec rappel d'affichage ; signale l'échec. | sûr |
| `s32 Wifi_SaveCurrentSlot(void)` | `0x02055abc` | Sauvegarde la partie dans l'emplacement de sauvegarde actuellement utilisé. | sûr |
| `void Wifi_SetSaveWaitCallback(s32 callback)` | `0x0205cee4` | Enregistre la fonction à appeler pendant les attentes d'écriture de sauvegarde. | probable |
| `void Wifi_CallSaveWaitCallback(void)` | `0x0205cef4` | Appelle le rappel de sauvegarde enregistré, s'il existe. | probable |
| `void Wifi_UnlockBackup(void)` | `0x0205cf14` | Déverrouille la mémoire de sauvegarde et libère l'identifiant de verrou. | sûr |
| `s32 Wifi_InitBackup(void)` | `0x0205cf48` | Initialise la carte, verrouille et identifie la sauvegarde (type 0x1202), mémorise sa taille ; renvoie 1 si tout réussit. | sûr |
| `s32 Wifi_CheckSaveSlots(void)` | `0x0205d03c` | Initialise la mémoire de sauvegarde et analyse les trois emplacements ; renvoie 0 en cas d'échec. | probable |
| `void Wifi_EncryptSaveData(void *block)` | `0x0205d06c` | Brouille les 0x7FF0 octets de la sauvegarde à partir de +0x10 en ajoutant une clé d'en-tête progressive. | probable |
| `u8 Wifi_ChecksumSavePayload(s32 block)` | `0x0205d0bc` | Somme de contrôle du corps de sauvegarde : somme des octets inversés (XOR 0xFF) sur 0x7FF0 octets après +0x10. | sûr |
| `u8 Wifi_ChecksumSaveHeader(u8 *a)` | `0x0205d0f8` | Somme de contrôle des 14 premiers octets d'en-tête (chaque octet XOR 0xFF). | sûr |
| `void Wifi_BuildSaveImage(SaveImageHeader *image, s32 slotNo)` | `0x0205d128` | Construit l'image de 0x8000 octets : magie « HoM » (0x204D6F48), version 2, emplacement, temps de jeu, taille, données, sommes, brouillage. | sûr |
| `s32 Wifi_WriteSaveSlot(s32 slotNo)` | `0x0205d300` | Écrit l'emplacement arg0 (0 à 2) en 0x8000 octets puis sa copie de secours à +0x18000. | sûr |
| `s32 Wifi_ReadSlotHeaders(void)` | `0x0205d6d8` | Lit les en-têtes des 3 blocs de 0x8000, vérifie magie, version et somme, note les emplacements valides et efface les invalides. | sûr |
| `s32 Wifi_StepSaveAfterLogin(void)` | `0x0205dea8` | Si nécessaire, envoie des données, met le bit 31 de base+0x2C+0x108C et sauvegarde la partie. | probable |
| `void Wifi_StepSaveChanges(void)` | `0x0205ee98` | Si des données ont changé, met à jour les drapeaux des cartes listées et sauvegarde la partie. | probable |

### ov123

Réseau, 14 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WifiSetupNet_SaveSlot(s32 slot)` | `0x020c2b08` | Sauvegarde un profil de connexion : drapeaux, CRC16, écriture dans la mémoire NVRAM. | sûr |
| `void WifiSetupNet_EraseAll(void)` | `0x020c2c78` | Efface toutes les connexions Wi-Fi en conservant 14 octets d'identifiant. | sûr |
| `void WifiSetupNet_EraseSlot(s32 a)` | `0x020c2d28` | Efface un profil de connexion Wi-Fi. | sûr |
| `void WifiSetupNet_CommitEdit(void)` | `0x020c2fac` | Recopie le profil en cours d'édition dans son emplacement et le sauvegarde. | sûr |
| `void WifiSetupNet_Load(void)` | `0x020c35fc` | Alloue la mémoire et charge les profils de connexion depuis la NVRAM. | sûr |
| `s32 WifiSetupUser_StoreToSave(In *src)` | `0x020cf058` | Écrit les données utilisateur Wi-Fi dans la sauvegarde (+0x109C) et renvoie 1. | probable |
| `s32 WifiSetupUser_LoadFromSave(Dst *self)` | `0x020cf0f0` | Lit les données utilisateur Wi-Fi de la sauvegarde et en garde une copie. | sûr |
| `WifiSetupMessages_SaveBlock` | `0x020cf760` | Enregistre le bloc de données via un objet de stockage, sinon renvoie 3. | à vérifier |
| `WifiSetupCatalog_SaveBlock` | `0x020d0380` | Enregistre le bloc du catalogue (type 2). | à vérifier |
| `s32 WifiSetupNews_SaveBlock(u8 *a, VA *o)` | `0x020d0730` | Enregistre le tampon de données pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupRecord_FillFromSave(Dst *d, s32 idx)` | `0x020d0e78` | Remplit un record depuis la sauvegarde de la carte : victoire, temps et autres champs. | sûr |
| `WifiSetupProfile_SaveBlock` | `0x020d16ec` | Enregistre le bloc du profil (type 2). | à vérifier |
| `u32 WifiSetup_GetSaveOption(void)` | `0x020d2904` | Lit une valeur de 2 bits dans la sauvegarde (+0x108C). | probable |
| `WifiSetupSystem_StoreUserData` | `0x020d3080` | Écrit les données utilisateur dans la sauvegarde. | probable |
