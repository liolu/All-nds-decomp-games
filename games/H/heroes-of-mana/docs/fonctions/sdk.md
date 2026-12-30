# SDK Nintendo : système, matériel, 3D

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

NitroSDK et NitroSystem, communs à la plupart des jeux DS. Le préfixe donne le module : `OS_` système et fils, `MI_` copies et DMA, `FS_` fichiers, `CARD_` cartouche et sauvegarde, `GX_`/`GXS_`/`G2_`/`G3_` écrans et 3D, `MTX_`/`VEC_`/`FX_` calcul, `TP_` stylet, `PM_` alimentation, `RTC_` horloge, `WM_`/`MB_` sans fil, `CTRDG_` port GBA, `PXI_` dialogue avec l'autre processeur. Un `i` après le préfixe (`OSi_`, `FSi_`) marque une fonction interne.

### Pour un mod

- **Tout ce qui est lu de la cartouche** : `FS_ReadFile`, mais `nds.on_rom_read` est plus simple.
- **Fonctions appelées des milliers de fois par image** (`MI_CpuCopy8`, `OS_DisableInterrupts`...) : ne les accrochez pas avec un script, le jeu ralentirait.
- Ces noms sont ceux d'autres décompilations de jeux DS et de la documentation publique : une recherche sur le web donne souvent leur mode d'emploi.

## Toutes les fonctions

843 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [itcm](#itcm), [ov123](#ov123).

### main

Module principal, 812 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void LZ77UnCompReadNormalWrite8bit(void)` | `0x0200006c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void VBlankIntrWait(void)` | `0x0200013e` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void LZ77UnCompReadByCallbackWrite16bit(void)` | `0x02000198` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void RLUnCompReadNormalWrite8bit(void)` | `0x020003b0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void IsDebugger(void)` | `0x02000422` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void CpuSet(void)` | `0x0200048e` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void IntrWait(void)` | `0x020004f6` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void CpuFastSet(void)` | `0x02000562` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void RLUnCompReadByCallbackWrite16bit(void)` | `0x020005d6` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void WaitByLoop(void)` | `0x0200070c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void Halt(void)` | `0x02000786` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void INITi_CpuClear32(void)` | `0x02000930` | Code de démarrage : remplit avec la valeur arg0 la zone commençant à arg1, sur arg2 octets, par mots de 32 bits. | sûr, bibliothèque |
| `asm void MIi_UncompressBackward(void)` | `0x02000944` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void do_autoload(void)` | `0x020009f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _start_AutoloadDoneCallback(void)` | `0x02000b54` | Point d’accroche vide appelé par Entry après la copie des sections ITCM et DTCM, avant le programme principal. | probable, bibliothèque |
| `void OSi_ReferSymbol(void)` | `0x02000b58` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 FS_LoadOverlay(s32 target, s32 overlayId)` | `0x02000ee0` | Charge un overlay de façon bloquante : arg0 = cible (0 = ARM9), arg1 = numéro d’overlay. Retourne 1 si réussi, sinon 0. | sûr, bibliothèque |
| `void VBlankIntr(void)` | `0x02000fa0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void NNS_SndSetMonoFlag(s32 flag)` | `0x02003bc0` | Mode mono si arg0 non nul (panoramique général forcé à 0x40), sinon réinitialise le panoramique (stéréo). | sûr, bibliothèque |
| `void NNS_SndInit(void)` | `0x02003c1c` | Initialise le système sonore une seule fois : SND_Init, rappels de veille, ressources, capture et lecteurs de séquences. | sûr, bibliothèque |
| `u8 *AllocSeqPlayer(s32 prio)` | `0x02003e90` | Réserve un lecteur de séquence selon la priorité arg0 ; vole le moins prioritaire si aucun n’est libre. | sûr, bibliothèque |
| `void NNSi_SndPlayerStopSeq(u8 *param_1, s32 param_2)` | `0x0200408c` | Arrête la séquence du lecteur arg0, immédiatement ou avec un fondu de arg1 images. | sûr, bibliothèque |
| `void NNSi_SndPlayerInit(void)` | `0x0200436c` | Initialise les listes et les tableaux des 16 lecteurs de séquence et des 32 joueurs logiques. | sûr, bibliothèque |
| `void NNS_SndPlayerSetSeqNo(void **handle, s16 seqNo)` | `0x02004448` | Associe au handle arg0 le type séquence et le numéro arg1. | sûr, bibliothèque |
| `void NNS_SndPlayerSetTrackPitch(void **handle)` | `0x02004464` | Change la hauteur des pistes de la séquence désignée par le handle arg0. | probable, bibliothèque |
| `void NNS_SndPlayerMoveVolume(void **handle, s32 targetVolume, s32 frames)` | `0x020044b4` | Fait évoluer le volume de la séquence du handle arg0 vers arg1 en arg2 images. | sûr, bibliothèque |
| `void NNS_SndPlayerSetVolume(void **handle, s8 volume)` | `0x02004500` | Fixe le volume externe (+0x41) de la séquence du handle arg0. | sûr, bibliothèque |
| `s32 NNS_SndPlayerCountPlayingSeqBySeqNo(u32 param_1)` | `0x02004510` | Compte les séquences de numéro arg0 actuellement en cours de lecture. | sûr, bibliothèque |
| `void NNS_SndHandleReleaseSeq(s32 **handle)` | `0x02004568` | Détache le handle arg0 de sa séquence, sans l’arrêter. | sûr, bibliothèque |
| `void NNS_SndHandleInit(s32 *handle)` | `0x02004580` | Initialise le handle de son arg0 en mettant son pointeur à zéro. | sûr, bibliothèque |
| `void NNS_SndPlayerStopSeqBySeqArcIdx(s32 param_1, s32 param_2, s32 param_3)` | `0x0200458c` | Arrête les séquences venant de l’archive arg0, indice arg1, avec un fondu de arg2 images. | sûr, bibliothèque |
| `void NNS_SndPlayerStopSeq(s32 *handle)` | `0x020045f8` | Arrête la séquence du handle arg0 avec un fondu de arg1 images. | sûr, bibliothèque |
| `u32 NNS_SndPlayerCreateHeap(s32 idx, void *heap, void *arg)` | `0x02004608` | Crée un tas de son de arg2 octets pour le joueur logique arg0 à partir du tas arg1. | sûr, bibliothèque |
| `void SndStrm_BeginSleep(NNSSndStrm *stream)` | `0x02004744` | Rappel de mise en veille d’un flux audio : arrête sa minuterie (BeginSleep de stream.c). | sûr, bibliothèque |
| `void SndStrm_ForceStopStrm(NNSSndStrm *stream)` | `0x02004874` | Arrête un flux audio actif : stoppe la minuterie, retire les rappels de veille et libère le flux (stream.c). | sûr, bibliothèque |
| `void NNS_SndStrmStop(void *stream)` | `0x0200495c` | Arrête le flux audio arg0 s’il est actif. | sûr, bibliothèque |
| `void NNS_SndStrmInit(NNSSndStrm *stream)` | `0x02004a00` | Initialise une structure de flux audio arg0 et la liste des flux. | sûr, bibliothèque |
| `void NNSi_SndCaptureEndSleep(void)` | `0x02004b00` | Au réveil de la console : vide les tampons de capture audio et redémarre la minuterie. | sûr, bibliothèque |
| `void NNSi_SndCaptureBeginSleep(void)` | `0x02004b7c` | Avant la veille : arrête la minuterie de capture audio si la capture est active. | sûr, bibliothèque |
| `void NNSi_SndCaptureStop(void)` | `0x02004bd4` | Arrête la capture audio et libère les canaux, l’alarme et le sélecteur de sortie. | sûr, bibliothèque |
| `void SymbolDisposeCallback(s32 unused, s32 unused2, void *arc)` | `0x02004e18` | Rappel du tas audio : oublie la table des symboles de l’archive sonore (champ +0x88). | sûr, bibliothèque |
| `void FatDisposeCallback(s32 unused, s32 unused2, void *arc)` | `0x02004e24` | Rappel du tas audio : oublie la table FAT de l’archive sonore (champ +0x84). | sûr, bibliothèque |
| `void InfoDisposeCallback(s32 unused, s32 unused2, void *arc)` | `0x02004e30` | Rappel du tas audio : oublie le bloc d’informations de l’archive sonore (champ +0x8C). | sûr, bibliothèque |
| `void NNS_SndArcInitOnMemory(S *s, u8 *base)` | `0x0200524c` | Prépare une archive sonore déjà chargée en mémoire (arg1) dans la structure arg0 et la rend courante. | sûr, bibliothèque |
| `s32 NNS_SndArcSetup(SndData *arc, void *heap, s32 symbolLoad)` | `0x02005314` | Lit l’en-tête de l’archive sonore, puis charge les blocs info, FAT et éventuellement symboles dans le tas arg1. | sûr, bibliothèque |
| `s32 NNS_SndArcInitWithResult(O *o, s32 path, s32 a, s32 b)` | `0x02005500` | Ouvre le fichier d’archive sonore arg1, le prépare et le rend courant ; retourne 1 si réussi. | sûr, bibliothèque |
| `s32 SndHeap_NewSection(s32 *heap)` | `0x020055ac` | Ajoute une nouvelle section (niveau) à un tas audio ; 0 si plus de mémoire. | sûr, bibliothèque |
| `s32 SndHeap_InitHeap(s32 *heap, s32 frameHeap)` | `0x020055f4` | Initialise la structure d’un tas audio au-dessus d’un tas à cadres et crée sa première section. | sûr, bibliothèque |
| `void SndHeap_InitSection(s32 section)` | `0x02005630` | Initialise la liste des blocs d’une section du tas audio. | sûr, bibliothèque |
| `u32 NNS_SndHeapCreate(s32 startAddress, s32 size)` | `0x0200577c` | Crée un tas audio dans la zone arg0 de arg1 octets ; retourne son handle ou 0. | sûr, bibliothèque |
| `s32 LoadSingleWaves(void *waveArc, void *bank, u16 waveArcNo, s32 fileId, s32 heap)` | `0x02005804` | Charge individuellement les échantillons utilisés par une banque (instruments dont l’archive vaut arg2). | sûr, bibliothèque |
| `s32 LoadSingleWave(WaveArchive *waveArc, u32 waveNo, s32 fileId, s32 heap)` | `0x020058c8` | Charge un seul échantillon d’une archive d’ondes dans le tas audio, s’il n’est pas déjà présent. | sûr, bibliothèque |
| `void SingleWaveDisposeCallback(s32 data, s32 size, s32 waveArcData, s32 waveIndex)` | `0x020059a8` | Rappel de libération d’un échantillon chargé seul : efface son adresse et invalide le son. | sûr, bibliothèque |
| `void WaveArcDisposeCallback(s32 data, s32 size, s32 callbackArg1, s32 callbackArg2)` | `0x02005a18` | Rappel de libération d’une archive d’ondes : désinscrit le fichier et détruit les ondes. | sûr, bibliothèque |
| `void BankDisposeCallback(s32 unused, s32 unused2, s32 unused3, s32 unused4)` | `0x02005a50` | Rappel de libération d’une banque d’instruments : désinscrit le fichier et détruit la banque. | sûr, bibliothèque |
| `void SeqDisposeCallback(s32 data, s32 size, s32 callbackArg1, s32 callbackArg2)` | `0x02005a88` | Rappel de libération d’une séquence ou d’une archive de séquences : désinscrit le fichier et invalide les données. | sûr, bibliothèque |
| `u8 *LoadWaveArcTable(s32 fileId, s32 heap, s32 setAddress)` | `0x02005b1c` | Charge seulement la table d’une archive d’ondes (échantillons chargés ensuite un par un). | sûr, bibliothèque |
| `s32 LoadWaveArc(s32 fileId, s32 heap, s32 setAddress)` | `0x02005c3c` | Charge une archive d’ondes complète dans le tas audio (ou réutilise celle déjà chargée). | sûr, bibliothèque |
| `s32 LoadBank(s32 fileId, s32 heap, s32 setAddress)` | `0x02005cb4` | Charge une banque d’instruments dans le tas audio (ou réutilise celle déjà chargée). | sûr, bibliothèque |
| `s32 LoadSeqArc(s32 fileId, s32 heap, s32 setAddress)` | `0x02005d2c` | Charge une archive de séquences dans le tas audio (ou réutilise celle déjà chargée). | sûr, bibliothèque |
| `s32 LoadSeq(s32 fileId, s32 heap, s32 setAddress)` | `0x02005da4` | Charge une séquence dans le tas audio (ou réutilise celle déjà chargée). | sûr, bibliothèque |
| `s32 NNSi_SndArcLoadSeqArc(s32 seqArcNo, s32 loadFlag, s32 heap, s32 setAddress, s32 *outData)` | `0x020060a0` | Charge l’archive de séquences arg0 selon le masque arg1 ; retourne un code d’erreur (0 = succès). | sûr, bibliothèque |
| `s32 NNSi_SndArcLoadSeq(s32 seqNo, s32 loadFlag, s32 heap, s32 setAddress, s32 *outData)` | `0x02006104` | Charge la séquence arg0 et sa banque selon le masque arg1. | sûr, bibliothèque |
| `s32 NNS_SndArcLoadBank(s32 bankNo, s32 heap)` | `0x020061a0` | Charge la banque arg0 et ses ondes dans le tas arg1 ; retourne 1 si réussi. | sûr, bibliothèque |
| `s32 NNS_SndArcLoadSeqArc(s32 seqArcNo, s32 heap)` | `0x020061d4` | Charge l’archive de séquences arg0 dans le tas arg1 ; retourne 1 si réussi. | sûr, bibliothèque |
| `s32 NNS_SndArcLoadSeq(s32 seqNo, s32 heap)` | `0x02006208` | Charge la séquence arg0 avec sa banque dans le tas arg1 ; retourne 1 si réussi. | sûr, bibliothèque |
| `s32 StartSeq(s32 handle, s32 playerNo, s32 bankNo, s32 playerPrio, u8 *param, s32 seqNo)` | `0x02006300` | Alloue un lecteur et un tas, charge banque et séquence puis lance la lecture (sndarc_player). | sûr, bibliothèque |
| `s32 NNS_SndArcPlayerStartSeqArc(s32 handle, s32 seqArcNo, s32 index)` | `0x020063fc` | Joue l’entrée arg2 de l’archive de séquences arg1 sur le handle arg0 (utilisé pour les effets sonores). | sûr, bibliothèque |
| `s32 NNS_SndArcPlayerStartSeq(s32 handle, s32 seqNo)` | `0x02006484` | Joue la séquence numéro arg1 de l’archive sonore sur le handle arg0 (musique). | sûr, bibliothèque |
| `u32 NNS_SndArcPlayerSetup(void *heap)` | `0x020064d0` | Configure les joueurs logiques d’après l’archive : nombre de séquences, canaux et tas réservés. | sûr, bibliothèque |
| `void CancelMemoryStream(void)` | `0x020065d0` | Fonction vide : annulation d’un flux audio lu depuis la mémoire. | sûr, bibliothèque |
| `void CloseMemoryStream(void)` | `0x020065f0` | Fonction vide : fermeture d’un flux audio lu depuis la mémoire. | sûr, bibliothèque |
| `s32 OpenMemoryStream(void *stream, s32 data)` | `0x020065f4` | Ouvre un flux audio déjà chargé en mémoire et copie son en-tête de 0x40 octets. | sûr, bibliothèque |
| `u32 OpenFileStream(u8 *strm, u32 strmNo)` | `0x02006678` | Ouvre un flux audio depuis le fichier de l’archive sonore et lit son en-tête de 0x40 octets. | sûr, bibliothèque |
| `void SetupStreamFunction(StrmPlayer *player, s32 fileId)` | `0x020066ec` | Choisit les fonctions d’ouverture, lecture et fermeture du flux : mémoire si le fichier est chargé, sinon carte. | sûr, bibliothèque |
| `void OnDataEnd(StrmPlayer *player)` | `0x02006ff8` | Fin d’un flux audio : demande au rappel le flux suivant et le prépare pour enchaîner. | sûr, bibliothèque |
| `void SndArcStrm_DisposeCallback(s32 data, s32 size, StrmPlayer *player)` | `0x02007140` | Rappel du tas audio : arrête le flux et libère son tampon et ses canaux. | sûr, bibliothèque |
| `void RemoveCommandByPlayer(void *list, s32 tag)` | `0x02007264` | Retire et libère les commandes en attente du flux arg1 dans la liste arg0, interruptions coupées. | sûr, bibliothèque |
| `void SndArcStrm_CreateThread(StrmThreadWork *thread, s32 priority)` | `0x020072d4` | Crée et démarre le fil d’exécution de lecture des flux audio avec sa priorité arg1. | sûr, bibliothèque |
| `void SndArcStrm_FreeChannel(StrmPlayer *player)` | `0x0200733c` | Décompte une utilisation des canaux du flux et les libère quand elle atteint zéro. | sûr, bibliothèque |
| `void SndArcStrm_ShutdownPlayer(void *player)` | `0x02007378` | Ferme le flux, retire ses commandes en attente et libère le lecteur de flux. | sûr, bibliothèque |
| `void SndArcStrm_ForceStopStrm(StrmPlayer *player)` | `0x020073dc` | Arrête immédiatement un flux audio de l’archive sonore, sous protection des mutex. | sûr, bibliothèque |
| `s32 NNS_SndArcStrmSetupPlayer(s32 heap)` | `0x020075c8` | Alloue les tampons des 4 lecteurs de flux audio dans le tas arg0 ; retourne 0 si échec. | sûr, bibliothèque |
| `void NNS_SndArcStrmInit(s32 threadPrio, s32 heap)` | `0x0200769c` | Initialise les lecteurs de flux et leur fil d’exécution (arg0 = priorité, arg1 = tas audio). | sûr, bibliothèque |
| `s32 NNSi_SndFaderIsFinished(void *fader)` | `0x020077d8` | Retourne 1 quand le fondu a atteint son nombre d’images. | sûr, bibliothèque |
| `void NNSi_SndFaderUpdate(NNSSndFader *fader)` | `0x020077f0` | Avance d’une image le compteur du fondu de son désigné par arg0. | sûr, bibliothèque |
| `void *NNS_FndGetPrevListObject(UnkFndList *list, void *obj)` | `0x02007888` | Fonction de bibliothèque : tas et listes (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_FndGetNextListObject(NNSFndList *list, s32 object)` | `0x0200789c` | Retourne l’élément suivant arg1 de la liste chaînée arg0 (ou le premier si arg1 est nul). | sûr, bibliothèque |
| `void NNS_FndRemoveListObject(List *list, void *obj)` | `0x020078b4` | Retire l’élément arg1 de la liste chaînée arg0 et décrémente son compteur. | sûr, bibliothèque |
| `void NNS_FndInsertListObject(L *l, s32 prev, s32 n)` | `0x0200791c` | Insère l’élément arg2 avant l’élément arg1 dans la liste arg0 (à la fin si arg1 est nul). | sûr, bibliothèque |
| `void NNS_FndPrependListObject(List *list, void *obj)` | `0x02007990` | Ajoute l’élément arg1 en tête de la liste arg0. | sûr, bibliothèque |
| `void NNS_FndAppendListObject(List *list, void *obj)` | `0x020079ec` | Fonction de bibliothèque : tas et listes (NitroSystem). | sûr, bibliothèque |
| `void NNS_FndInitList(NNSFndList *list, s16 linkOffset)` | `0x02007a78` | Initialise une liste chaînée vide ; arg1 = décalage du maillon dans les éléments. | sûr, bibliothèque |
| `void NNSi_FndFinalizeHeap(s32 heap)` | `0x02007a90` | Fonction de bibliothèque : tas et listes (NitroSystem). | sûr, bibliothèque |
| `void NNSi_FndInitHeapHead(HeapHead *heapHead, s32 signature, s32 heapStart, s32 heapEnd, u16 optFlag)` | `0x02007aa8` | Initialise l’en-tête d’un tas (signature, bornes, drapeaux) et l’inscrit dans l’arbre des tas. | sûr, bibliothèque |
| `void NNS_FndFreeToExpHeap(u8 *heap, u8 *obj)` | `0x02007bc4` | Libère le bloc arg1 du tas étendu arg0 et fusionne avec les zones libres voisines. | sûr, bibliothèque |
| `void NNS_FndAllocFromExpHeapEx(u32 param_1, s32 param_2, s32 param_3)` | `0x02007c00` | Alloue arg1 octets dans un tas étendu ; alignement arg2 (négatif = depuis la fin). | sûr, bibliothèque |
| `void NNS_FndDestroyExpHeap(void)` | `0x02007c3c` | Détruit un tas étendu et le retire de l’arbre des tas. | sûr, bibliothèque |
| `void *NNS_FndCreateExpHeapEx(u32 a0, u32 a1, u32 a2)` | `0x02007c48` | Crée un tas étendu dans la zone arg0 de arg1 octets avec les options arg2. | sûr, bibliothèque |
| `s32 ExpHeap_AllocFromTail(u8 *heapBase, u32 allocSize, u32 alignment)` | `0x02007d7c` | Alloue depuis la fin du tas étendu : choisit un bloc libre adapté, taille arg1, alignement arg2. | sûr, bibliothèque |
| `s32 ExpHeap_AllocFromHead(MemHeapHeader *heapBase, u32 allocSize, s32 alignment)` | `0x02007e38` | Alloue depuis le début du tas étendu : premier ou meilleur bloc libre pour arg1 octets alignés arg2. | sûr, bibliothèque |
| `void *ExpHeap_AllocUsedBlock(ExpHeap *h, MemBlock *freeBlock, void *mem, u32 size, u16 dir)` | `0x02007ef8` | Découpe un bloc libre en bloc utilisé et en restes libres (AllocUsedBlockFromFreeBlock). | sûr, bibliothèque |
| `void *InitExpHeap(HeapHead *heap, s32 heapEnd, u16 optFlag)` | `0x02008080` | Initialise les listes de blocs libres et utilisés d’un nouveau tas étendu. | sûr, bibliothèque |
| `s32 NNS_FndFreeToFrmHeap(s32 heap, s32 mode)` | `0x020081b4` | Vide un tas à cadres : bit 0 de arg1 libère le début, bit 1 la fin. | sûr, bibliothèque |
| `void *NNS_FndAllocFromFrmHeapEx(u8 *param_1, u32 param_2, s32 param_3)` | `0x020081ec` | Fonction de bibliothèque : tas et listes (NitroSystem). | sûr, bibliothèque |
| `void NNS_FndDestroyFrmHeap(void)` | `0x0200822c` | Fonction de bibliothèque : tas et listes (NitroSystem). | sûr, bibliothèque |
| `void *NNS_FndCreateFrmHeapEx(u32 a0, u32 a1, u32 a2)` | `0x02008238` | Crée un tas à cadres dans la zone arg0 de arg1 octets avec les options arg2. | sûr, bibliothèque |
| `void FrmHeap_FreeHead(NNSiFndHeapHead *pHeapHd)` | `0x020082ac` | Réinitialise l’allocateur du début d’un tas à cadres. | sûr, bibliothèque |
| `void *FrmHeap_AllocFromTail(Heap *h, u32 size, s32 align)` | `0x020082c4` | Alloue arg1 octets alignés depuis la fin du tas à cadres, avec remise à zéro selon les options. | sûr, bibliothèque |
| `void *FrmHeap_AllocFromHead(Heap *h, u32 size, s32 align)` | `0x02008330` | Alloue arg1 octets alignés depuis le début du tas à cadres, avec remise à zéro selon les options. | sûr, bibliothèque |
| `void *InitFrameHeap(HeapHead *heap, s32 heapEnd, s32 optFlag)` | `0x02008394` | Initialise les pointeurs de début et de fin d’un nouveau tas à cadres. | sûr, bibliothèque |
| `asm void MTX_Identity22_(register UnkMtx22* m)` | `0x020083e0` | Écrit la matrice identité 2x2 (1.0 = 0x1000) dans arg0. | sûr, bibliothèque |
| `asm void MTX_Scale22_(void)` | `0x020083f8` | Écrit dans arg0 une matrice 2x2 d’échelle arg1 (X) et arg2 (Y). | sûr, bibliothèque |
| `void MTX_Rot22_(MtxFx22 *mtx, s32 sinValue, s32 cosValue)` | `0x02008404` | Écrit dans arg0 une matrice de rotation 2x2 ; arg1 = sinus, arg2 = cosinus en virgule fixe. | sûr, bibliothèque |
| `void MTX_RotX33_(MtxFx33 *mtx, s32 sinValue, s32 cosValue)` | `0x020085a4` | Matrice 3x3 de rotation autour de X ; arg1 = sinus, arg2 = cosinus. | sûr, bibliothèque |
| `asm void MTX_RotY33_(void)` | `0x020085c0` | Matrice 3x3 de rotation autour de Y ; arg1 = sinus, arg2 = cosinus. | sûr, bibliothèque |
| `asm void MTX_RotX43_(void)` | `0x02008738` | Matrice 4x3 de rotation autour de X ; arg1 = sinus, arg2 = cosinus. | sûr, bibliothèque |
| `asm void MTX_RotY43_(void)` | `0x02008758` | Matrice 4x3 de rotation autour de Y ; arg1 = sinus, arg2 = cosinus. | sûr, bibliothèque |
| `asm void MTX_RotZ43_(void)` | `0x02008774` | Matrice 4x3 de rotation autour de Z ; arg1 = sinus, arg2 = cosinus. | sûr, bibliothèque |
| `void GX_Init(void)` | `0x02009410` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `s32 GX_HBlankIntr(BOOL enabled)` | `0x0200955c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `s32 GX_VBlankIntr(BOOL enable)` | `0x02009590` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DispOff(void)` | `0x020095c4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DispOn(void)` | `0x02009600` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetGraphicsMode(u32 dispMode, u32 bgMode, u32 bg0_2d3d)` | `0x02009648` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_SetGraphicsMode(s32 bgMode)` | `0x020096b0` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GXx_SetMasterBrightness_(s16 *reg, s32 brightness)` | `0x020096cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void GX_InitGXState(void)` | `0x020096f4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_VRAMCNT_SetLCDC_(u32 lcdc)` | `0x02009754` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForBG(s32 bg)` | `0x0200980c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForOBJ(s32 obj)` | `0x02009a9c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForBGExtPltt(s32 bgExtPltt)` | `0x02009bec` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForOBJExtPltt(s32 objExtPltt)` | `0x02009cec` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForTex(s32 tex)` | `0x02009d98` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForTexPltt(s32 texPltt)` | `0x02009f70` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForClearImage(s32 clearImage)` | `0x0200a058` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForARM7(GXVRamARM7 arm7)` | `0x0200a18c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForLCDC(s32 banks)` | `0x0200a238` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForSubBG(s32 subBg)` | `0x0200a258` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForSubOBJ(s32 subObj)` | `0x0200a300` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForSubBGExtPltt(s32 subBgExtPltt)` | `0x0200a370` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_SetBankForSubOBJExtPltt(s32 subObjExtPltt)` | `0x0200a3f0` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForBGExtPltt(void)` | `0x0200a4a4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForOBJExtPltt(void)` | `0x0200a4c8` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForTex(void)` | `0x0200a4ec` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForTexPltt(void)` | `0x0200a500` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForSubBG(void)` | `0x0200a514` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForSubOBJ(void)` | `0x0200a528` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForSubBGExtPltt(void)` | `0x0200a53c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_ResetBankForSubOBJExtPltt(void)` | `0x0200a564` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `s32 disableBankForX_(u16 *bank)` | `0x0200a58c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void GX_DisableBankForBG(void)` | `0x0200a66c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForOBJ(void)` | `0x0200a680` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForBGExtPltt(void)` | `0x0200a694` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForOBJExtPltt(void)` | `0x0200a6b8` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForTex(void)` | `0x0200a6dc` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForTexPltt(void)` | `0x0200a6f0` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForClearImage(void)` | `0x0200a704` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForARM7(void)` | `0x0200a718` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_DisableBankForLCDC(void)` | `0x0200a72c` | Retire l’attribution des banques VRAM en mode LCDC et retourne les banques concernées. | sûr, bibliothèque |
| `void GX_DisableBankForSubBG(void)` | `0x0200a740` | Retire la VRAM attribuée aux fonds de l’écran secondaire. | sûr, bibliothèque |
| `void GX_DisableBankForSubOBJ(void)` | `0x0200a754` | Retire la VRAM attribuée aux sprites de l’écran secondaire. | sûr, bibliothèque |
| `void GX_DisableBankForSubBGExtPltt(void)` | `0x0200a768` | Désactive les palettes étendues des fonds de l’écran secondaire et libère leur VRAM. | sûr, bibliothèque |
| `void GX_DisableBankForSubOBJExtPltt(void)` | `0x0200a790` | Désactive les palettes étendues des sprites de l’écran secondaire et libère leur VRAM. | sûr, bibliothèque |
| `void *G2_GetBG0ScrPtr(void)` | `0x0200a7b8` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `s32 G2S_GetBG0ScrPtr(void)` | `0x0200a7ec` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG1ScrPtr(void)` | `0x0200a80c` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `s32 G2S_GetBG1ScrPtr(void)` | `0x0200a840` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG2ScrPtr(void)` | `0x0200a860` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `void *G2S_GetBG2ScrPtr(void)` | `0x0200a8e4` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG3ScrPtr(void)` | `0x0200a958` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `void *G2S_GetBG3ScrPtr(void)` | `0x0200a9dc` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG0CharPtr(void)` | `0x0200aa50` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `s32 G2S_GetBG0CharPtr(void)` | `0x0200aa84` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG1CharPtr(void)` | `0x0200aaa4` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `s32 G2S_GetBG1CharPtr(void)` | `0x0200aad8` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG2CharPtr(void)` | `0x0200aaf8` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `void *G2S_GetBG2CharPtr(void)` | `0x0200ab48` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void *G2_GetBG3CharPtr(void)` | `0x0200ab88` | Fonction de bibliothèque : plans 2D. | sûr, bibliothèque |
| `void *G2S_GetBG3CharPtr(void)` | `0x0200abe0` | Fonction de bibliothèque : plans 2D, écran secondaire. | sûr, bibliothèque |
| `void G2x_SetBGyAffine_(vu32 *reg, const UnkMtx22 *mtx, s32 centerX, s32 centerY, s32 x1, s32 y1)` | `0x0200ac28` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void G2x_SetBlendAlpha_(s32 *reg, s32 plane1, s32 plane2, s32 ev1, s32 ev2)` | `0x0200acd8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void G2x_SetBlendBrightness_(void *reg, s32 plane, s32 brightness)` | `0x0200acf4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void G2x_SetBlendBrightnessExt_(void *reg, s32 plane, s32 brightness, s32 unused, s32 unused2, s32 brightness2)` | `0x0200ad1c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void G2x_ChangeBlendBrightness_(void *reg, s32 plane)` | `0x0200ad64` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void G3_LoadMtx43(s32 param)` | `0x0200ada8` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3_MultMtx33(s32 param)` | `0x0200adc4` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3_Shininess(s32 param)` | `0x0200ade0` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3X_Init(void)` | `0x0200adfc` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_Reset(void)` | `0x0200af08` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_ClearFifo(void)` | `0x0200af74` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_InitMtxStack(void)` | `0x0200af9c` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_ResetMtxStack(void)` | `0x0200b034` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_SetFog(BOOL enable, s32 fogMode, s32 fogSlope, s32 fogOffset)` | `0x0200b0c4` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_SetToonTable(s32 table)` | `0x0200b11c` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_SetClearColor(s32 rgb, s32 alpha, s16 depth, s32 polygonId, s32 fog)` | `0x0200b134` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `void G3X_InitTable(void)` | `0x0200b15c` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `s32 G3X_GetMtxStackLevelPV(s32 *level)` | `0x0200b1fc` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `s32 G3X_GetMtxStackLevelPJ(s32 *level)` | `0x0200b22c` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `s32 G3X_GetBoxTestResult(s32 *in)` | `0x0200b25c` | Fonction de bibliothèque : moteur 3D. | sûr, bibliothèque |
| `asm void GXi_NopClearFifo128_(register volatile void *fifo)` | `0x0200b288` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void G3i_PerspectiveW_(s32 fovySin, s32 fovyCos, s32 aspect, s32 n, s32 f, s32 scaleW, s32 draw, MtxFx44 *mtx)` | `0x0200b31c` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3i_LookAt_(const UnkVec32 *camPos, const UnkVec32 *camUp, const UnkVec32 *target, BOOL draw, UnkMtx43 *mtx)` | `0x0200b4ec` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3_RotX(s32 sinValue, s32 cosValue)` | `0x0200b678` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3_RotY(s32 sinValue, s32 cosValue)` | `0x0200b6b4` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void G3_RotZ(s32 sinValue, s32 cosValue)` | `0x0200b6f0` | Fonction de bibliothèque : commandes 3D. | sûr, bibliothèque |
| `void GX_LoadBGPltt(s32 src, s32 offset, s32 size)` | `0x0200b72c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadBGPltt(s32 src, s32 offset, s32 size)` | `0x0200b780` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadOBJPltt(s32 src, s32 offset, s32 size)` | `0x0200b7d8` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadOBJPltt(s32 src, s32 offset, s32 size)` | `0x0200b830` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadOAM(s32 src, s32 offset, s32 size)` | `0x0200b888` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadOAM(s32 src, s32 offset, s32 size)` | `0x0200b8dc` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadOBJ(const void *src, u32 offset, u32 size)` | `0x0200b934` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadOBJ(const void *src, u32 offset, u32 size)` | `0x0200b98c` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadBG0Scr(s32 src, s32 offset, u32 size)` | `0x0200b9e4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadBG0Scr(s32 src, s32 offset, u32 size)` | `0x0200ba44` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadBG1Scr(s32 src, s32 offset, u32 size)` | `0x0200baa4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadBG1Scr(s32 src, s32 offset, u32 size)` | `0x0200bb04` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadBG2Scr(s32 src, s32 offset, u32 size)` | `0x0200bb64` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_LoadBG3Scr(s32 src, s32 offset, u32 size)` | `0x0200bbc4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadBG3Scr(s32 src, s32 offset, u32 size)` | `0x0200bc24` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadBG0Char(s32 src, s32 offset, u32 size)` | `0x0200bc84` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadBG0Char(s32 src, s32 offset, u32 size)` | `0x0200bce4` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadBG1Char(s32 src, s32 offset, u32 size)` | `0x0200bd44` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_LoadBG1Char(s32 src, s32 offset, u32 size)` | `0x0200bda4` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_LoadBG2Char(s32 src, s32 offset, u32 size)` | `0x0200be04` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_LoadBG3Char(s32 src, s32 offset, u32 size)` | `0x0200be64` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_BeginLoadBGExtPltt(void)` | `0x0200bec4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_LoadBGExtPltt(const void *src, u32 destSlotAddr, u32 size)` | `0x0200bf64` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_EndLoadBGExtPltt(void)` | `0x0200bfd4` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_BeginLoadOBJExtPltt(void)` | `0x0200c01c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_LoadOBJExtPltt(const void *src, u32 destSlotAddr, u32 size)` | `0x0200c064` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_EndLoadOBJExtPltt(void)` | `0x0200c0d0` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GXS_BeginLoadBGExtPltt(void)` | `0x0200c114` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GXS_LoadBGExtPltt(const void *src, u32 destSlotAddr, u32 size)` | `0x0200c12c` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GXS_EndLoadBGExtPltt(void)` | `0x0200c190` | Fonction de bibliothèque : écran secondaire. | sûr, bibliothèque |
| `void GX_BeginLoadTex(void)` | `0x0200c1d0` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_LoadTex(const void *src, u32 destSlotAddr, u32 size)` | `0x0200c22c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `s32 GX_EndLoadTex(void)` | `0x0200c36c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_BeginLoadTexPltt(void)` | `0x0200c3b8` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_LoadTexPltt(const void *src, u32 destSlotAddr, u32 size)` | `0x0200c3ec` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void GX_EndLoadTexPltt(void)` | `0x0200c458` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `asm void GX_SendFifo48B(register const void *src, register volatile void *fifo)` | `0x0200c49c` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `asm void GX_SendFifo128B(register const void *pSrc, register void *pDest)` | `0x0200c4c0` | Fonction de bibliothèque : écrans. | sûr, bibliothèque |
| `void OS_WaitIrq(s32 clear, u32 mask)` | `0x0200c4ec` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void Sdk_EmptyStubC560(void)` | `0x0200c560` | Fonction vide de la bibliothèque système, sans appelant connu ; rôle exact inconnu. | à vérifier |
| `void OSi_IrqCallback(int index)` | `0x0200c564` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqDma0(void)` | `0x0200c5ec` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqDma1(void)` | `0x0200c5fc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqDma2(void)` | `0x0200c60c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqDma3(void)` | `0x0200c61c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqTimer0(void)` | `0x0200c62c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqTimer1(void)` | `0x0200c63c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqTimer2(void)` | `0x0200c64c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IrqTimer3(void)` | `0x0200c65c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitIrqTable(void)` | `0x0200c66c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetIrqFunction(u32 mask, int fn)` | `0x0200c684` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_GetIrqFunction(u32 intrBit)` | `0x0200c70c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_EnterDmaCallback(u32 dmaNo, void (*func)(void *), void *arg)` | `0x0200c798` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_EnterTimerCallback(u32 timerNo, void (*func)(void *), void *arg)` | `0x0200c7e0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u32 OS_SetIrqMask(u32 mask)` | `0x0200c828` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u32 OS_EnableIrqMask(u32 mask)` | `0x0200c854` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u32 OS_DisableIrqMask(u32 mask)` | `0x0200c884` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u32 OS_ResetRequestIrqMask(u32 mask)` | `0x0200c8b4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetIrqStackChecker(void)` | `0x0200c8e0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitLock(void)` | `0x0200c914` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_DoLockByWord(s32 lockId, s32 lockWord, s32 ctrlFunc, s32 disableFiq)` | `0x0200c9e0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_LockByWord(s32 lockId, s32 lockWord, s32 ctrlFunc)` | `0x0200ca2c` | Prend le verrou matériel arg1 avec l’identifiant arg0 et la fonction de contrôle arg2. | sûr, bibliothèque |
| `s32 OSi_DoUnlockByWord(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq)` | `0x0200ca3c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_UnlockByWord(s32 lockId, s32 lockWord, s32 ctrlFunc)` | `0x0200cab0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OSi_DoTryLockByWord(u16 lockID, UnkLockWord *lockp, void (*ctrlFunc)(void), BOOL disableFiq)` | `0x0200cac0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_UnlockCartridge(s32 lockId)` | `0x0200cb2c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_UnLockCartridge(void)` | `0x0200cb4c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_TryLockCartridge(s32 lockId)` | `0x0200cb58` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_AllocateCartridgeBus(void)` | `0x0200cb78` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_FreeCartridgeBus(void)` | `0x0200cb90` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_LockCard(s32 lockId)` | `0x0200cba8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_UnlockCard(s32 lockId)` | `0x0200cbc4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_AllocateCardBus(void)` | `0x0200cbe0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_FreeCardBus(void)` | `0x0200cbf8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u16 OS_ReadOwnerOfLockWord(void *lockWord)` | `0x0200cc10` | Retourne l’identifiant du propriétaire d’un mot de verrou (+4). | sûr, bibliothèque |
| `asm s32 OS_GetLockID(void)` | `0x0200cc18` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_ReleaseLockID(int nLockId)` | `0x0200cc70` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_SPrintf(s8 *buffer, const s8 *format, ...)` | `0x0200cd7c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_VSPrintf(s32 dst, s32 fmt, s32 vlist)` | `0x0200cda4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_SNPrintf(s8 *buffer, s32 bufsz, const s8 *format, ...)` | `0x0200cdbc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `int OS_VSNPrintf(char *dst, size_t len, const char *fmt, va_list vlist)` | `0x0200cde4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OSi_GetUnusedThreadId(void)` | `0x0200d660` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_InsertLinkToQueue(OSThreadQueue *queue, OSThread *thread)` | `0x0200d678` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *OSi_RemoveLinkFromQueue(void *queue)` | `0x0200d6f0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `OSThread *OSi_RemoveSpecifiedLinkFromQueue(OSThreadQueue *queue, OSThread *thread)` | `0x0200d724` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *OSi_RemoveMutexLinkFromQueue(void *queue)` | `0x0200d778` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_InsertThreadToList(OSThread *thread)` | `0x0200d7a8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_RemoveThreadFromList(OSThread *thread)` | `0x0200d808` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitThread(void)` | `0x0200d850` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_IsThreadAvailable(void)` | `0x0200d998` | Indique si le système de fils d’exécution est initialisé. | sûr, bibliothèque |
| `void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio)` | `0x0200d9a8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_ExitThread(void)` | `0x0200daa4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_ExitThread_ArgSpecified(void *thread, s32 arg)` | `0x0200dac4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_ExitThread(void *arg)` | `0x0200db20` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_ExitThread_Destroy(void)` | `0x0200db58` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_DestroyThread(OSThread *thread)` | `0x0200dbb4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_KillThread(s32 thread, s32 arg)` | `0x0200dc30` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_KillThreadWithPriority(s32 thread, s32 arg, s32 priority)` | `0x0200dc54` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_CancelThreadAlarmForSleep(void *thread)` | `0x0200dcf4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_JoinThread(void *thread)` | `0x0200dd0c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_IsThreadTerminated(void *thread)` | `0x0200dd3c` | Retourne 1 si le fil d’exécution arg0 est terminé (état 2 au décalage +0x64). | sûr, bibliothèque |
| `void OS_SleepThread(s32 queue)` | `0x0200dd50` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_WakeupThread(OSThreadQueue *queue)` | `0x0200dda0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_WakeupThreadDirect(void *thread)` | `0x0200de08` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *OS_SelectThread(void)` | `0x0200de30` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_RescheduleThread(void)` | `0x0200de58` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_YieldThread(void)` | `0x0200df20` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetThreadStackWarningOffset(OSThread *thread, u32 offset)` | `0x0200dfd8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `int OS_SetThreadPriority(Node *target, int newval)` | `0x0200dff4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_GetThreadPriority(void *thread)` | `0x0200e09c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_Sleep(u32 msec)` | `0x0200e0a4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_SleepAlarmCallback(void **threadPtr)` | `0x0200e14c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `int OS_SetSwitchThreadCallback(int callback)` | `0x0200e16c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_IdleThreadProc(void *arg)` | `0x0200e194` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u32 OS_DisableScheduler(void)` | `0x0200e1a4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u32 OS_EnableScheduler(void)` | `0x0200e1d8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetThreadDestructor(void *thread, s32 dtor)` | `0x0200e20c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_InitContext(register UnkContext* context, register u32 newpc, register u32 newsp)` | `0x0200e214` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_SaveContext(void)` | `0x0200e280` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_LoadContext(void)` | `0x0200e2cc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_IsRunOnEmulator(void)` | `0x0200e310` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_GetConsoleType(void)` | `0x0200e318` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitMessageQueue(void *queue, s32 msgArray, s32 msgCount)` | `0x0200e330` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `int OS_SendMessage(char *q, void *msg, int flags)` | `0x0200e358` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `int OS_ReceiveMessage(char *q, void **out, int flags)` | `0x0200e3ec` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `int OS_JamMessage(char *q, void *msg, int flags)` | `0x0200e490` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `BOOL OS_ReadMessage(OSMessageQueue *mq, OSMessage *msg, s32 flags)` | `0x0200e52c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitMutex(void *mutex)` | `0x0200e5a8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_LockMutex(void *mutex)` | `0x0200e5c0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_UnlockMutex(OSMutex *mutex)` | `0x0200e644` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_UnlockAllMutex(void *thread)` | `0x0200e6a0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `BOOL OS_TryLockMutex(OSMutex *mutex)` | `0x0200e6dc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_EnqueueTail(void *thread, void *mutex)` | `0x0200e750` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_DequeueItem(void *thread, void *mutex)` | `0x0200e774` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void DC_FlushAll(void)` | `0x0200e798` | Fonction de bibliothèque : cache de données. | sûr, bibliothèque |
| `asm void DC_InvalidateRange(void)` | `0x0200e7cc` | Fonction de bibliothèque : cache de données. | sûr, bibliothèque |
| `asm void DC_StoreRange(void)` | `0x0200e7e8` | Fonction de bibliothèque : cache de données. | sûr, bibliothèque |
| `asm void DC_FlushRange(void)` | `0x0200e804` | Fonction de bibliothèque : cache de données. | sûr, bibliothèque |
| `void DC_WaitWriteBufferEmpty(void)` | `0x0200e828` | Fonction de bibliothèque : cache de données. | sûr, bibliothèque |
| `asm void IC_InvalidateRange(void)` | `0x0200e834` | Fonction de bibliothèque : cache d’instructions. | sûr, bibliothèque |
| `void OS_Init(void)` | `0x0200e850` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitArena(void)` | `0x0200e894` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitArenaEx(void)` | `0x0200e998` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_GetArenaHi(s32 arenaId)` | `0x0200ea04` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_GetArenaLo(s32 arenaId)` | `0x0200ea18` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *OS_GetInitArenaHi(s32 id)` | `0x0200ea2c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_GetInitArenaLo(u32 arenaId)` | `0x0200eb10` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetArenaHi(s32 arenaId, s32 address)` | `0x0200ebb8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetArenaLo(s32 arenaId, s32 address)` | `0x0200ebcc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *OS_AllocFromArenaLo(u32 id, u32 size, u32 align)` | `0x0200ebe0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *DLAddFront(void **list, void *cell)` | `0x0200ec4c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void **DLExtract(void **list, void *cell)` | `0x0200ec68` | Fonction de bibliothèque. | sûr, bibliothèque |
| `UnkHeapCell *DLInsert(UnkHeapCell *list, UnkHeapCell *cell)` | `0x0200ec90` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *OS_AllocFromHeap(u32 id, s32 heap, s32 size)` | `0x0200ed38` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_FreeToHeap(u32 id, s32 heap, void *ptr)` | `0x0200ee40` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_SetCurrentHeap(s32 arenaId, s32 heap)` | `0x0200eea8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void *OS_InitAlloc(OSArenaId id, void *arenaStart, void *arenaEnd, int maxHeaps)` | `0x0200eed8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `OSHeapHandle OS_CreateHeap(OSArenaId id, void *start, void *end)` | `0x0200ef80` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `s32 OS_CheckHeap(OSArenaId id, OSHeapHandle heap)` | `0x0200f018` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_GetDTCMAddress(void)` | `0x0200f1c0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_EnableProtectionUnit(void)` | `0x0200f1d4` | Active l’unité de protection mémoire du processeur ARM9 (registre CP15). | sûr, bibliothèque |
| `asm void OS_DisableProtectionUnit(void)` | `0x0200f1e4` | Désactive l’unité de protection mémoire du processeur ARM9 (registre CP15). | sûr, bibliothèque |
| `asm void OS_SetDPermissionsForProtectionRegion(register u32 clearBits, register u32 setBits)` | `0x0200f1f4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetProtectionRegion1(void)` | `0x0200f208` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetProtectionRegion2(void)` | `0x0200f210` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitException(void)` | `0x0200f218` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OSi_ExceptionHandler(void)` | `0x0200f298` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OSi_GetAndDisplayContext(void)` | `0x0200f30c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OSi_SetExContext(void)` | `0x0200f320` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OSi_DisplayExContext(void)` | `0x0200f3b0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_SetTimerReserved(s32 timerNo)` | `0x0200f404` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitTick(void)` | `0x0200f420` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u16 OS_IsTickAvailable(void)` | `0x0200f498` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_CountUpTick(void)` | `0x0200f4a8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `OSTick OS_GetTick(void)` | `0x0200f510` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u16 OS_GetTickLo(void)` | `0x0200f5b0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_SetTimer(OSAlarm *alarm)` | `0x0200f5c0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitAlarm(void)` | `0x0200f64c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `u16 OS_IsAlarmAvailable(void)` | `0x0200f68c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_CreateAlarm(void *alarm)` | `0x0200f69c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_InsertAlarm(OSAlarm *alarm, OSTick fire)` | `0x0200f6ac` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetAlarm(OSAlarm *alarm, OSTick tick, OSAlarmHandler handler, void *arg)` | `0x0200f7d8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_SetPeriodicAlarm(OSAlarm *alarm, s64 fire, s64 period, OSAlarmHandler handler, void *arg)` | `0x0200f844` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_CancelAlarm(char *alarm)` | `0x0200f8b4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OSi_AlarmHandler(void)` | `0x0200f93c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_ArrangeTimer(void)` | `0x0200f94c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitVAlarm(void)` | `0x0200fa3c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_EnableInterrupts(void)` | `0x0200fa84` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_DisableInterrupts(void)` | `0x0200fa98` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_RestoreInterrupts(void)` | `0x0200faac` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_DisableInterrupts_IrqAndFiq(void)` | `0x0200fac4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_RestoreInterrupts_IrqAndFiq(void)` | `0x0200fad8` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_GetProcMode(void)` | `0x0200faf0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_SpinWait(register u32 count)` | `0x0200fafc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_WaitVBlankIntr(void)` | `0x0200fb08` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_InitReset(void)` | `0x0200fb2c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_CommonCallback(s32 tag, s32 data)` | `0x0200fb80` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_GetMacAddress(s32 macAddress)` | `0x0200fbb4` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_GetOwnerInfo(OSOwnerInfo *info)` | `0x0200fbd0` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_InitVramExclusive(void)` | `0x0200fc50` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OSi_UnlockVram(u32 bank, u16 lockID)` | `0x0200fc84` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_GetLowEntropyData(u32 *buffer)` | `0x0200fd0c` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void OS_Terminate(void)` | `0x0200fddc` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `asm void OS_Halt(void)` | `0x0200fdec` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |
| `void MI_SetWramBank(s8 value)` | `0x0200fdf8` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_DmaFill32(s32 param_1, u32 param_2, u32 param_3, u32 param_4)` | `0x0200fe08` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_DmaCopy32(s32 param_1, s32 param_2, s32 param_3, u32 param_4)` | `0x0200fe88` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_DmaCopy16(s32 param_1, s32 param_2, s32 param_3, u32 param_4)` | `0x0200fef8` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_DmaFill32Async(s32 dmaNo, u32 dest, u32 data, u32 size, void (*callback)(void *), void *arg)` | `0x0200ff64` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_DmaCopy32Async(s32 dmaNo, s32 src, s32 dst, u32 size, s32 (*callback)(s32), s32 callbackArg)` | `0x02010028` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_WaitDma(u32 dmaNo)` | `0x020100c0` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_StopDma(u32 dmaNo)` | `0x02010128` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType)` | `0x020101a4` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MIi_CheckDma0SourceAddress(s32 dmaNo, s32 src, s32 size, s32 dir)` | `0x02010228` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MIi_CpuClear16(s16 value, s32 dst, s32 size)` | `0x0201027c` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MIi_CpuCopy16(s32 value, s32 dst, s32 size)` | `0x02010294` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MIi_CpuClear32(void)` | `0x020102b0` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MIi_CpuCopy32(register const u32* src, register u32* dest, register u32 count)` | `0x020102c4` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MIi_CpuClearFast(register u32 value, register void* dest, register u32 count)` | `0x020102dc` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MIi_CpuCopyFast(register const u32* src, register u32* dest, register u32 count)` | `0x02010328` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MI_Copy36B(register const u32* src, register u32* dest)` | `0x02010360` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MI_Copy48B(register const u32* src, register u32* dest)` | `0x0201037c` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MI_CpuFill8(register void* dest, register u8 value, register u32 count)` | `0x020103a0` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MI_CpuCopy8(register const void* src, register void* dest, register u32 count)` | `0x02010434` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MI_SwapWord(void)` | `0x02010564` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `asm void MI_UncompressLZ8(void)` | `0x0201056c` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MIi_CardDmaCopy32(s32 dmaNo, s32 src, s32 dst, s32 size)` | `0x02010600` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `void MI_Init(void)` | `0x02010674` | Fonction de bibliothèque : copies mémoire et DMA. | sûr, bibliothèque |
| `BOOL IsCommandAvailable(void)` | `0x02011118` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 SND_GetWaveDataCount(void *waveArc)` | `0x020116d8` | Retourne le nombre d’échantillons d’une archive d’ondes (champ +0x38). | sûr, bibliothèque |
| `void PXI_Init(void)` | `0x02011750` | Fonction de bibliothèque : dialogue entre processeurs. | sûr, bibliothèque |
| `void PXI_InitFifo(void)` | `0x0201175c` | Fonction de bibliothèque : dialogue entre processeurs. | sûr, bibliothèque |
| `void PXI_SetFifoRecvCallback(u32 tag, PxiCallback callback)` | `0x0201185c` | Fonction de bibliothèque : dialogue entre processeurs. | sûr, bibliothèque |
| `BOOL PXI_IsCallbackReady(u32 tag, u32 proc)` | `0x020118a8` | Fonction de bibliothèque : dialogue entre processeurs. | sûr, bibliothèque |
| `s32 PXI_SendWordByFifo(u32 tag, u32 data, BOOL err)` | `0x020118cc` | Fonction de bibliothèque : dialogue entre processeurs. | sûr, bibliothèque |
| `void PXIi_HandlerRecvFifoNotEmpty(void)` | `0x02011954` | Fonction de bibliothèque : dialogue entre processeurs. | sûr, bibliothèque |
| `void FSi_ReleaseCommand(FS_File *file, FS_CommandResult result)` | `0x02011a6c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_TranslateCommand(FS_File *file, u32 command)` | `0x02011ac8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `int FSi_StrNICmp(const char *a, const char *b, u32 len)` | `0x02011c58` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_ReadTable(UnkFsTableCursor *cursor, void *dest, u32 size)` | `0x02011ca8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FSi_SeekDirDirect(void *file, s16 dirId)` | `0x02011d68` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_ReadFileCommand(UnkFsFile *file)` | `0x02011d9c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_WriteFileCommand(UnkFsFile *file)` | `0x02011dc8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_SeekDirCommand(UnkFsFile *file)` | `0x02011df4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_ReadDirCommand(UnkFsFile *file)` | `0x02011e8c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_FindPathCommand(FSFile *p_dir)` | `0x02011fb8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FSResult FSi_GetPathCommand(FSFile *p_file)` | `0x0201219c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_CommandResult FSi_OpenFileFastCommand(UnkFsFile *file)` | `0x02012548` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_OpenFileDirectCommand(void *file)` | `0x020125c8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 Sdk_ReturnZero25f0(void)` | `0x020125f0` | Retourne toujours 0 ; aucun appelant connu, rôle exact inconnu. | à vérifier |
| `u32 FSi_GetPackedName(const char *name, s32 nameLen)` | `0x020125f8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_ReadMemCallback(void *arc, s32 dst, s32 pos, s32 size)` | `0x02012650` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_WriteMemCallback(void *arc, s32 src, s32 pos, s32 size)` | `0x0201266c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_ReadMemoryCore(s32 file, s32 dst, s32 pos, s32 size)` | `0x0201268c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_File *FSi_NextCommand(FS_Record *record)` | `0x020126a4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FSi_ExecuteAsyncCommand(void *file)` | `0x020128b8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_ExecuteSyncCommand(void *file)` | `0x0201294c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FSi_SendCommand(FS_File *file, u32 command)` | `0x02012990` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_InitArchive(void *arc)` | `0x02012b34` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_Record *FS_FindArchive(const char *name, s32 name_len)` | `0x02012b60` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_RegisterArchiveName(void *arc, s32 name, s32 nameLen)` | `0x02012ba0` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_ReleaseArchiveName(s32 arc)` | `0x02012c54` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_LoadArchive(FS_Record *record, u32 baseOffset, u32 fat, u32 fatSize, u32 fnt, u32 fntSize, FS_RecordReadCB readCB, FS_RecordWriteCB writeCB)` | `0x02012cd8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_UnloadArchive(FSArchive *p_arc)` | `0x02012d48` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `u32 FS_LoadArchiveTables(FS_Record *record, void *buffer, u32 max_size)` | `0x02012e08` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_UnloadArchiveTables(void *arc)` | `0x02012f2c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_SuspendArchive(void *arc)` | `0x02012fb8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_ResumeArchive(FSArchive *p_arc)` | `0x02013054` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_SetArchiveProc(void *arc, s32 proc, s32 flags)` | `0x020130c4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_NotifyArchiveAsyncEnd(FS_Record *record, FS_CommandResult result)` | `0x020130e4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_Init(s32 dmaNo)` | `0x02013168` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_InitFile(FSFile *file)` | `0x02013190` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FSi_FindPath(FS_File *file, const char *path, FS_FileIdentifier *iden, FS_FilePosition *dirPosition)` | `0x020131b8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_ReadFileCore(FS_File *file, void *dest, s32 size, BOOL async)` | `0x020132fc` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_ConvertPathToFileID(s32 path, s32 fileIdOut)` | `0x02013378` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_OpenFileDirect(void *path, s32 fileIdOut, s32 top, s32 bottom, s32 fileIndex)` | `0x020133b8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_OpenFileFast(FS_File *file, FS_FileIdentifier iden)` | `0x02013400` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_OpenFile(FS_File *file, const char *path)` | `0x02013470` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_CloseFile(FSFile *file)` | `0x020134b8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_WaitAsync(void *file)` | `0x020134f4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_CancelFile(s32 file)` | `0x020135b4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_ReadFileAsync(s32 file, s32 dst, s32 len)` | `0x020135fc` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_ReadFile(s32 file, s32 dst, s32 len)` | `0x0201360c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_SeekFile(FSFile *p_file, s32 offset, FSSeekFileMode origin)` | `0x0201361c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_ChangeDir(const char *path)` | `0x02013688` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FSi_OnRomReadDone(s32 data)` | `0x020136e0` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `int FSi_ReadRomCallback(int a, int b, int c, int d)` | `0x02013704` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_WriteDummyCallback(void)` | `0x0201374c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_RomArchiveProc(s32 file, s32 command)` | `0x02013754` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_ReadDummyCallback(void)` | `0x020137c0` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FSi_EmptyArchiveProc(void)` | `0x020137c8` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FSi_InitRom(u32 default_dma_no)` | `0x020137d0` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `u32 FS_SetDefaultDMA(u32 dma)` | `0x02013918` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_TryLoadTable(s32 mem, s32 size)` | `0x02013968` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `u32 FSi_GetOverlayBinarySize(UnkOverlayInfo *info)` | `0x02013988` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_ClearOverlayImage(void *info)` | `0x020139a4` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `FS_FileIdentifier FS_GetOverlayFileID(UnkOverlayInfo *info)` | `0x020139e0` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FSi_LoadOverlayInfoCore(UnkOverlayInfo *info, u32 target, u32 id, FS_Record *record, u32 offset9, u32 size9, u32 offset7, u32 size7)` | `0x02013a08` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_LoadOverlayInfo(UnkOverlayInfo *info, u32 target, u32 id)` | `0x02013b00` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FS_LoadOverlayImageAsync(FSOverlayInfo *p_ovi, FSFile *p_file)` | `0x02013bfc` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `BOOL FSi_CompareDigest(const u8 *digest, void *src, u32 size)` | `0x02013c88` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_StartOverlay(OvInfo *p)` | `0x02013d1c` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void FS_EndOverlay(UnkOverlayInfo *info)` | `0x02013e10` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_UnloadOverlayImage(void)` | `0x02013f00` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `s32 FS_UnloadOverlay(s32 target, s32 overlayId)` | `0x02013f10` | Fonction de bibliothèque : fichiers de la cartouche. | sûr, bibliothèque |
| `void DGT_Hash1ProcessBlock(MD5Context *ctx)` | `0x02013f5c` | Calcule un bloc de 64 octets du condensat MD5 (ProcessBlock de dgt/hash1.c). | sûr, bibliothèque |
| `void DGT_Hash1GetDigest_R(u8 *out, MD5Context *ctx)` | `0x02014344` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DGT_Hash1SetSource(Ctx *ctx, const u8 *data, u32 len)` | `0x02014408` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DGT_Hash1Reset(DGTHash1Context *context)` | `0x020144fc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DGT_Hash2CalcHmac(void *out, void *msg, int msglen, u8 *key, int keylen)` | `0x0201453c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DGT_Hash2GetDigest(UnkSha1Context *context, u8 *digest)` | `0x020146c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DGT_Hash2SetSource(s32 context, s32 src, s32 len)` | `0x020148c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DGT_Hash2Reset(DGTHash2Context *context)` | `0x02014a20` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void DGTi_Hash2ProcessBlock(void)` | `0x02014a84` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CPi_RestoreContext(const struct ARMMathState *s)` | `0x02014d58` | Fonction de bibliothèque : coprocesseur de calcul. | sûr, bibliothèque |
| `void TPi_TpCallback(u32 tag, u32 data, BOOL err)` | `0x02014da4` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_Init(void)` | `0x02015024` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `BOOL TP_GetUserInfo(TPCalibrateParam *calibrate)` | `0x0201509c` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_SetCalibrateParam(const TPCalibrateParam *param)` | `0x02015130` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_SetCallback(s32 newCallback)` | `0x02015258` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_RequestSamplingAsync(void)` | `0x02015278` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `s32 TP_GetCalibratedResult(Cal *out)` | `0x0201530c` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_WaitCalibratedResult(s32 result)` | `0x02015358` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_RequestAutoSamplingStartAsync(int vcount, int frequence, char *samplingBufs, unsigned int bufSize)` | `0x02015374` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_RequestAutoSamplingStopAsync(void)` | `0x02015474` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_RequestSetStabilityAsync(s32 retry, s32 range)` | `0x0201550c` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `u16 TP_GetLatestIndexInAuto(void)` | `0x020155a8` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `u32 TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 raw_x1, u16 raw_y1, u16 dx1, u16 dy1, u16 raw_x2, u16 raw_y2, u16 dx2, u16 dy2)` | `0x020155b8` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_GetCalibratedPoint(Rec *out, Rec *in)` | `0x020157a4` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `void TP_WaitBusy(s32 requestFlags)` | `0x020158c8` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `s32 TP_CheckBusy(s32 requestFlags)` | `0x020158e0` | Fonction de bibliothèque : stylet. | sûr, bibliothèque |
| `s32 PMi_Lock(void)` | `0x020158f4` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_WaitBusy(void)` | `0x02015930` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_DummyCallback(s32 result, s32 *outResult)` | `0x02015970` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_CallCallbackAndUnlock(u32 result)` | `0x02015978` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_Init(void)` | `0x020159b8` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_CommonCallback(u32 tag, u32 data, s32 err)` | `0x02015a5c` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_SendSleepStart(s32 trigger, u32 keyPattern)` | `0x02015b24` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `u32 PM_SendUtilityCommandAsync(u32 p1, u32 p2, u32 p3)` | `0x02015bb8` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `u32 PMi_ReadRegisterAsync(u32 reg, u16 *buffer, void *callback, void *arg)` | `0x02015c18` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_ReadRegister(s32 reg, s32 buffer)` | `0x02015c84` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_SetLEDAsync(s32 status)` | `0x02015cac` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_SetLED(s32 status)` | `0x02015d00` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `u32 PM_SetBackLightAsync(u32 target, u32 on, UnkPmCallback callback, void *arg)` | `0x02015d28` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PM_SetBackLight(s32 target, s32 onOff)` | `0x02015da4` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_ForceToPowerOffAsync(s32 callback, s32 callbackArg)` | `0x02015dcc` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PM_ForceToPowerOff(void)` | `0x02015e78` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `u32 PM_GetBackLight(BOOL *top, BOOL *bottom)` | `0x02015ea0` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_SendPxiData(s32 data)` | `0x02015efc` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_GoSleepMode(u32 trigger, u16 logic, u16 keys)` | `0x02015f28` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_SetLCDPower(s32 mode, s32 led, s32 force, s32 sync)` | `0x02016158` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_SetLCDPower(s32 power)` | `0x0201622c` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PM_GetLCDPower(void)` | `0x0201624c` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_SendLEDPatternCommandAsync(s32 pattern, s32 callback2, s32 callbackArg2)` | `0x02016268` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PMi_SendLEDPatternCommand(s32 pattern)` | `0x020162b0` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PM_GetLEDPatternAsync(s32 pattern, s32 callback2, s32 callbackArg2)` | `0x020162d8` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `s32 PM_GetLEDPattern(s32 pattern)` | `0x02016320` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_PrependList(void **list, void *info)` | `0x02016348` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_AppendList(void **head, void *node)` | `0x0201635c` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_DeleteList(UnkPmCallbackInfo **list, UnkPmCallbackInfo *info)` | `0x020163a8` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PMi_ExecuteList(void *list)` | `0x020163f0` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_PrependPreSleepCallback(s32 list)` | `0x02016418` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_AppendPostSleepCallback(s32 list)` | `0x02016430` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_DeletePreSleepCallback(s32 info)` | `0x02016448` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void PM_DeletePostSleepCallback(s32 info)` | `0x02016460` | Fonction de bibliothèque : alimentation. | sûr, bibliothèque |
| `void RTC_Init(void)` | `0x02016478` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `s32 RTC_GetDateAsync(s32 date, s32 callback, s32 callbackArg)` | `0x020164e4` | Lit la date de l’horloge en arrière-plan puis appelle arg1 ; retourne 0 si lancé, 1 occupé, 3 erreur. | sûr, bibliothèque |
| `s32 RTC_GetDate(s32 date)` | `0x02016554` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `s32 RTC_GetTimeAsync(s32 time, s32 callback, s32 callbackArg)` | `0x0201658c` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `s32 RTC_GetTime(s32 time)` | `0x02016600` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `void RtcCommonCallback(s32 tag, u32 data, s32 err)` | `0x02016638` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 RtcBCD2HEX(u32 bcd)` | `0x02016b88` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void RtcGetResultCallback(s32 bcd)` | `0x02016bf8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void RtcWaitBusy(void)` | `0x02016c08` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void RTCi_ReadRawDateAsync(void)` | `0x02016c20` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `void RTCi_ReadRawTimeAsync(void)` | `0x02016c30` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `void RTCi_WriteRawStatus2Async(void)` | `0x02016c40` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `s32 RtcSendPxiCommand(s32 command)` | `0x02016c50` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 RTC_ConvertDateToDay(void *date)` | `0x02016c78` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `s32 RTCi_ConvertTimeToSecond(void *time)` | `0x02016d0c` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `s64 RTC_ConvertDateTimeToSecond(const RTCDate *date, const RTCTime *time)` | `0x02016d24` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `RTCWeek RTC_GetDayOfWeek(RTCDate *date)` | `0x02016d88` | Fonction de bibliothèque : horloge. | sûr, bibliothèque |
| `void CARDi_SetTask(UnkCardTask task)` | `0x02016e44` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_LockResource(u16 lockId, u32 target)` | `0x02016e80` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_UnlockResource(u16 lockId, u32 target)` | `0x02016f04` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_InitCommon(void)` | `0x02016f90` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_IsEnabled(void)` | `0x02017094` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_CheckEnabled(void)` | `0x020170a4` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_Enable(s32 enable)` | `0x020170bc` | Autorise ou interdit l’accès à la carte de jeu (drapeau global arg0). | sûr, bibliothèque |
| `BOOL CARDi_WaitAsync(void)` | `0x020170cc` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARDi_TryWaitAsync(void)` | `0x02017118` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_GetResultCode(void)` | `0x02017134` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_LockRom(s32 lockId)` | `0x02017148` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_UnlockRom(s32 lockId)` | `0x02017164` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_LockBackup(s32 lockId)` | `0x02017180` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_UnlockBackup(s32 lockId)` | `0x02017190` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_IdentifyBackupCore(s32 type)` | `0x020171a0` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_RequestStreamCommandCore(CARDiCommon *common)` | `0x02017408` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARDi_RequestStreamCommand(void *src, void *dst, u32 size, CardCallback callback, void *callbackArg, s32 isAsync, u32 command, u32 commandArg, u32 mode)` | `0x020175e0` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_GetCurrentBackupType(void)` | `0x020176c8` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_GetBackupTotalSize(void)` | `0x020176dc` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_GetBackupSectorSize(void)` | `0x020176f0` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_IdentifyBackup(s32 backupType)` | `0x02017704` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_WaitBackupAsync(void)` | `0x0201783c` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `BOOL CARDi_ReadFromCache(UnkCardRom *rom)` | `0x02017848` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_SetRomOp(u32 hi, u32 lo)` | `0x020178d4` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_SetCardDma(void)` | `0x02017934` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_OnReadCard(void)` | `0x02017988` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARDi_TryReadCardDma(u32 *romStat)` | `0x02017a58` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_ReadCard(UnkCardRom *rom)` | `0x02017bb8` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `u32 CARDi_ReadRomIDCore(void)` | `0x02017ca0` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_ReadRomSyncCore(UnkCardCommon *common)` | `0x02017cf8` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_ReadRom(u32 dma, const void *src, void *dst, u32 len, UnkCardCallback callback, void *arg, BOOL async)` | `0x02017d90` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_Init(void)` | `0x02017e88` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_WaitRomAsync(void)` | `0x02017eec` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 *CARDi_GetRomAccessor(void)` | `0x02017ef8` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_OnFifoRecv(u32 tag, u32 data, BOOL err)` | `0x02017f04` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_TaskThread(void *arg)` | `0x02017f38` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARDi_Request(CARDiCommon *common, s32 *command, s32 retryCount)` | `0x02017f90` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_InitPulledOutCallback(void)` | `0x020180e4` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_PulledOutCallback(s32 tag, s32 data)` | `0x02018110` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `s32 CARD_IsPulledOut(void)` | `0x02018164` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARD_TerminateForPulledOut(void)` | `0x02018174` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_CheckPulledOutCore(u32 id)` | `0x020181e0` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `void CARDi_SendtoPxi(s32 data, s32 unused)` | `0x02018240` | Fonction de bibliothèque : cartouche et sauvegarde. | sûr, bibliothèque |
| `int WM_Init(int a0, int a1)` | `0x02018290` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WmInitCore(void *wmSysBuf, u16 dmaNo, u32 bufSize)` | `0x020182bc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WM_Finish(void)` | `0x02018490` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `void WMi_SetCallbackTable(s32 apiId, s32 callback)` | `0x020184e0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 *WmGetCommandBuffer4Arm7(void)` | `0x020184f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 WMi_SendCommand(u16 id, u16 paramNum, ...)` | `0x02018550` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WMi_SendCommandDirect(s32 data, s32 length)` | `0x020185fc` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WMi_GetSystemWork(void)` | `0x0201866c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WMi_CheckInitialized(void)` | `0x0201867c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WMi_CheckIdle(void)` | `0x02018698` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `WMErrCode WMi_CheckStateEx(s32 paramNum, ...)` | `0x020186e0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `void WmReceiveFifo(void *chan, void *buf, s32 flag)` | `0x02018774` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WmClearFifoRecvFlag(void)` | `0x02018b20` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WMi_GetStatusAddress(void)` | `0x02018b3c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_GetAID(void)` | `0x02018b60` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_GetConnectedAIDs(void)` | `0x02018b90` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 WMi_GetMPReadyAIDs(void)` | `0x02018bc0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetIndCallback(s32 callback)` | `0x02018c08` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_SetPortCallback(u16 port, UnkWmCallbackFunc callback, void *arg)` | `0x02018c4c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_ReadStatus(s32 statusBuffer)` | `0x02018d24` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_GetMPSendBufferSize(void)` | `0x02018d70` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_GetMPReceiveBufferSize(void)` | `0x02018ddc` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `WMMpRecvData *WM_ReadMPData(const WMMpRecvHeader *header, u16 aid)` | `0x02018ea0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 WM_GetAllowedChannel(void)` | `0x02018f84` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 WM_GetLinkLevel(void)` | `0x02018fa4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 WM_GetDispersionBeaconPeriod(void)` | `0x02019034` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 WM_GetDispersionScanPeriod(void)` | `0x020190c4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `WMOtherElements WM_GetOtherElements(WMBssDesc *bssDesc)` | `0x02019158` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u16 WM_GetNextTgid(void)` | `0x020192b0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_Enable(s32 callback)` | `0x02019324` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_Disable(s32 callback)` | `0x02019384` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_PowerOn(s32 callback)` | `0x020193c4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_PowerOff(s32 callback)` | `0x02019404` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_Initialize(s32 wmSysBuf, s32 callback, s32 dmaNo)` | `0x02019444` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_Reset(s32 callback)` | `0x020194a0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_End(s32 callback)` | `0x020194d8` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_SetParentParameter(UnkWmCallbackFunc callback, UnkWmParentParam *param)` | `0x02019518` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WmCheckParentParameter(void *param)` | `0x020195f4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 WMi_StartParentEx(s32 param, s32 powerSave)` | `0x02019644` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `void WM_StartParent(s32 param)` | `0x020196a0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_EndParent(s32 callback)` | `0x020196b0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_StartScan(UnkWmCallbackFunc callback, UnkWmScanParam *param)` | `0x020196f0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `WMErrCode WM_StartScanEx(WMCallbackFunc callback, const WMScanExParam *param)` | `0x020197dc` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_EndScan(s32 callback)` | `0x0201992c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_StartConnectEx(UnkWmCallbackFunc callback, UnkWmBssDesc *pInfo, const u8 *ssid, BOOL powerSave, u16 authMode)` | `0x0201996c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_Disconnect(UnkWmCallbackFunc callback, u16 aid)` | `0x02019a38` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WMi_StartMP(UnkWmCallbackFunc callback, u16 *recvBuf, s32 recvBufSize, u16 *sendBuf, u16 sendBufSize, void *tmpParam)` | `0x02019b20` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_StartMPEx(UnkWmCallbackFunc callback, u16 *recvBuf, s32 recvBufSize, u16 *sendBuf, u16 sendBufSize, u16 f1, u16 f2, u32 f3, u32 f4, u32 f5, u32 f6)` | `0x02019c80` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_StartMP(UnkWmCallbackFunc callback, u16 *recvBuf, s32 recvBufSize, u16 *sendBuf, u16 sendBufSize, u16 mpFreq)` | `0x02019d20` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetMPDataToPortEx(s32 callback, s32 callbackArg, s32 sendData, s32 sendDataSize, u16 destBitmap, u16 port, u16 prio)` | `0x02019d88` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_EndMP(s32 callback)` | `0x02019ee4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_StartDCF(s32 callback, s32 recvBuf, u32 recvBufSize)` | `0x02019f54` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `WMErrCode WM_SetDCFData(WMCallbackFunc callback, const u8 *destAdr, const u16 *sendData, u16 sendDataSize)` | `0x02019ff4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_EndDCF(s32 callback)` | `0x0201a0c0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_StartDataSharing(UnkWmDataSharingInfo *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode)` | `0x0201a12c` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_EndDataSharing(WMDataSharingInfo *dataSharingInfo)` | `0x0201a380` | Termine le partage de données sans fil : retire le rappel du port et efface l’état. | sûr, bibliothèque |
| `u32 WM_StepDataSharing(UnkWmDataSharingInfo *dsInfo, const u16 *sendData, UnkWmDataSet *receiveData)` | `0x0201a3e4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `void WmDataSharingSetDataCallback(void *arg)` | `0x0201a72c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WmDataSharingReceiveCallback_Parent(void *arg)` | `0x0201a804` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WmDataSharingReceiveCallback_Child(void *arg)` | `0x0201a930` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WmDataSharingReceiveData(UnkWmDataSharingInfo *dsInfo, u16 aid, u16 *data)` | `0x0201aa24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WmDataSharingSendDataSet(UnkWmDataSharingInfo *dsInfo, BOOL delayed)` | `0x0201aaf0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u16 *WM_GetSharedDataAddress(UnkWmDataSharingInfo *dsInfo, UnkWmDataSet *receiveData, u16 aid)` | `0x0201ac44` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WmGetSharedDataAddress(void *dsInfo, s32 aidBitmap, s32 base, s32 aid)` | `0x0201ac98` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WM_StartKeySharing(s32 buffer, s32 port)` | `0x0201acc8` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `void WM_EndKeySharing(void)` | `0x0201ace4` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetWEPKey(s32 callback, u32 wepMode, s32 wepKey)` | `0x0201acf0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetWEPKeyEx(s32 callback, u32 wepMode, s32 wepKeyId, s32 wepKey)` | `0x0201ad64` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetGameInfo(s32 callback, s32 userGameInfo, u32 userGameInfoLength, s32 ggid, u16 tgid, u8 attribute)` | `0x0201ade0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetBeaconIndication(s32 callback, s32 flag)` | `0x0201ae98` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetLifeTime(s32 callback, s32 tableNumber, s32 camLifeTime, s32 frameLifeTime, u16 mpLifeTime)` | `0x0201aee8` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `u32 WM_MeasureChannel(UnkWmCallbackFunc callback, u16 arg0, u16 arg1, u16 arg2, u16 arg3)` | `0x0201af48` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `s32 WM_SetEntry(s32 callback, s32 enable)` | `0x0201afc0` | Fonction de bibliothèque : sans fil. | sûr, bibliothèque |
| `void MB_CommSetParentStateCallback(s32 callback)` | `0x0201b00c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MB_CommGetChildUser(s32 childAid)` | `0x0201b034` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MB_CommIsBootable(s32 childAid)` | `0x0201b0b8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MB_CommResponseRequest(u16 child_aid, MBCommResponseRequestType ack)` | `0x0201b10c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_CommChangeParentState(s32 childAid, s32 state, s32 arg)` | `0x0201b1ec` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_CommChangeParentStateCallbackOnly(s32 childAid, s32 state, s32 arg)` | `0x0201b238` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_CommParentCallback(u16 type, void *arg)` | `0x0201b260` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_CommParentRecvDataPerChild(void *arg, u16 child)` | `0x0201b700` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_CommParentRecvData(s32 cbp)` | `0x0201bbe4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MBi_CommParentSendMsg(u8 type, u16 pollbmp)` | `0x0201bc90` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MBi_CommParentSendDLFileInfo(void)` | `0x0201bcd0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ReloadCache(MBiCache *cache)` | `0x0201be68` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MBi_CommParentSendBlock(void)` | `0x0201befc` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MBi_CommParentSendData(void)` | `0x0201c198` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_calc_sendblock(u8 file_id)` | `0x0201c318` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u32 MBi_calc_nextsendblock(u32 a, u32 b)` | `0x0201c394` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 IsChildAidValid(u32 a)` | `0x0201c3a4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MBi_CommCallParentError(s32 a, s16 b)` | `0x0201c3c0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u32 MB_GetSegmentLength(FSFile *file)` | `0x0201c3d8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MB_ReadSegment(FSFile *file, void *buf, u32 len)` | `0x0201c458` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ReadSegmentHeader(void *segment, u32 start, u32 end, s32 clear)` | `0x0201c8b4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MB_RegisterFile(register void *file, W36016Data *data)` | `0x0201c92c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_MakeDownloadFileInfo(MbDownloadFileInfoHeader *mbdlFileInfop, const void *buf)` | `0x0201cbbc` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SetSegmentInfo(const RomHeader *mbRomHeaderp, const MbSegmentType *loadSegListp, MbSegmentInfo *seg_infop, u32 *child_recv_buff_addr)` | `0x0201cc30` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MBi_MakeBlockInfoTable(MB_BlockInfoTable *table, MbDownloadFileInfoHeader *mdfi)` | `0x0201cda8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MBi_get_blockinfo(MB_BlockInfo *bi, MB_BlockInfoTable *table, u32 block, MbDownloadFileInfoHeader *mdfi)` | `0x0201ce74` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MBi_IsAbleToRecv(u8 segment_no, u32 address, u32 size)` | `0x0201cf28` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL IsAbleToLoad(u8 segment_no, u32 address, u32 size)` | `0x0201cfd4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MBi_BlockHeaderEnd(s32 header, s32 body, s32 sendSize)` | `0x0201d0a0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u16 MBi_calc_cksum(const u16 *buf, int length)` | `0x0201d0d8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_MakeGameInfo(void *gameInfo, void *registry, s32 volatileInfo)` | `0x0201d124` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MBi_ReadIconInfo(const char *filePathp, MBIconInfo *iconp, BOOL char_flag)` | `0x0201d214` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_UpdateGameInfoMember(MBGameInfo *gameInfop, const MBUserInfo *member, u16 nowPlayerFlag, u16 changePlayerFlag)` | `0x0201d2b4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_AddGameInfo(void *gameStatus)` | `0x0201d34c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_InitSendGameInfoStatus(void)` | `0x0201d390` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ClearSendStatus(void)` | `0x0201d3bc` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_SendGameInfoBeacon(u32 a, u32 b, u32 c)` | `0x0201d3e0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_ReadyBeaconSendStatus(void)` | `0x0201d46c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_InitSendFixedBeacon(void)` | `0x0201d50c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SendFixedBeacon(u16 a, u32 b, u32 c)` | `0x0201d560` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_InitSendVolatBeacon(void)` | `0x0201d6c4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SendVolatBeacon(u16 a, u32 b, u32 c)` | `0x0201d6f4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_IsSendEnabled(void)` | `0x0201d9d0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_OnInitializeDone(void)` | `0x0201da30` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ParentCallback(MbEvent *event)` | `0x0201da80` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ChildPortCallback(PortRecvArg *arg)` | `0x0201e220` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ChildCallback(void *argument)` | `0x0201e290` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u32 MBi_GetBeaconPeriodDispersion(void)` | `0x0201eac0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MB_Init(void *work, const MBUserInfo *user, u32 ggid, u32 tgid, u32 dma)` | `0x0201eb28` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MBi_IsCommSizeValid(u16 sendSize, u16 recvSize, u16 entryNum)` | `0x0201ece0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MB_SetParentCommParam(u16 sendSize, u16 maxChildren)` | `0x0201ed50` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `int MBi_StartCommon(void)` | `0x0201ede8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_StartParentCore(u16 arg)` | `0x0201eebc` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_StartParentFromIdle(s32 channel)` | `0x0201f0a0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_CallReset(void)` | `0x0201f0c4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_OnReset(void)` | `0x0201f0fc` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_CommEnd(void)` | `0x0201f108` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_EndToIdle(void)` | `0x0201f184` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MB_DisconnectChild(u16 aid)` | `0x0201f1c0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SetMaxScanTime(s16 maxScanTime)` | `0x0201f34c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_SetMPData(s32 maxScanTime, s32 data, s32 size, s32 callback, u16 destBitmap)` | `0x0201f35c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_SendMP(u32 param_1, u32 param_2, u32 param_3)` | `0x0201f3a8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_GetGgid(void)` | `0x0201f488` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u16 MBi_GetTgid(void)` | `0x0201f49c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u8 MBi_GetAttribute(void)` | `0x0201f4b0` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_IsStarted(void)` | `0x0201f510` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_CheckWmErrcode(s16 apiId, s16 errcode)` | `0x0201f530` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_InitCache(s32 cache)` | `0x0201f568` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_AttachCacheBuffer(MBiCacheList *pl, u32 src, u32 len, void *ptr, u32 state)` | `0x0201f57c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `BOOL MBi_ReadFromCache(MBiCacheList *pl, u32 src, void *dst, u32 len)` | `0x0201f5e4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_TaskThread(void *arg)` | `0x0201f67c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_InitTaskThread(void *p_work, u32 size)` | `0x0201f794` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_IsTaskAvailable(void)` | `0x0201f814` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_InitTaskInfo(s32 taskInfo)` | `0x0201f830` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 MBi_IsTaskBusy(void *taskInfo)` | `0x0201f844` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SetTask(Task *task, int taskFunc, int taskCallback, unsigned int prio)` | `0x0201f85c` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_EndTaskThread(s32 callback)` | `0x0201f9c8` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SetChildMPMaxSize(s32 value)` | `0x0201fa10` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_SetParentPieceBuffer(s32 value)` | `0x0201fa40` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `void MBi_ClearParentPieceBuffer(s32 value)` | `0x0201fa60` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u8 *MBi_MakeParentSendBuffer(const MBCommParentBlockHeader *hdr, u8 *sendbuf)` | `0x0201faa4` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u8 *MBi_SetRecvBufferFromChild(u8 *src, u8 *dst, s32 idx)` | `0x0201fb28` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `u8 *MBi_ReceiveRequestDataPiece(u8 *src, s32 idx)` | `0x0201fc44` | Fonction de bibliothèque : multiboot sans fil. | sûr, bibliothèque |
| `s32 IsGetAllRequestData(s32 param_1)` | `0x0201fcd0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CTRDGi_InitCommon(void)` | `0x0201fd24` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `s32 CTRDG_IsOptionCartridge(void)` | `0x0201fd5c` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `u32 CTRDGi_IsAgbCartridgeAtInit(void)` | `0x0201fd84` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `BOOL CTRDG_IsExisting(void)` | `0x0201fd9c` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_ChangeLatestAccessCycle(void *cycle)` | `0x0201fea8` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_RestoreAccessCycle(const UnkCtrdgCycles *cycles)` | `0x0201fef0` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_LockByProcessor(u32 a, u32 *b)` | `0x0201ff24` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_UnlockByProcessor(s32 lockId, void *work)` | `0x0201ff80` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_SendtoPxi(s32 data)` | `0x0201ffa4` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDG_Enable(s32 enable)` | `0x0201fff4` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDG_Init(void)` | `0x0202003c` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_InitModuleInfo(void)` | `0x020200f0` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_CallbackForInitModuleInfo(s32 tag, s32 data)` | `0x020202a4` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_PulledOutCallback(s32 tag, s32 data)` | `0x020202d0` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDG_TerminateForPulledOut(void)` | `0x0202032c` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_CallbackForSetPhi(void)` | `0x02020340` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_InitTaskThread(void *taskWork)` | `0x02020354` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_InitTaskInfo(s32 taskInfo)` | `0x020203e0` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void CTRDGi_TaskThread(char *ctx)` | `0x020203f4` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `asm void MATH_QSort(void)` | `0x0202071c` | Tri rapide : tableau arg0, arg1 éléments de arg2 octets, comparateur arg3, pile optionnelle. | sûr, bibliothèque |
| `BOOL CTRDGi_IsAgbCartridge(UnkWmBssDesc *desc)` | `0x020209a4` | Fonction de bibliothèque : port GBA. | sûr, bibliothèque |
| `void STD_CopyLString(s32 dst, s8 *src, s32 size)` | `0x02020a50` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 STD_GetStringLength(s8 *str)` | `0x02020a8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void OSi_FreeStackAlloc(s32 ptr)` | `0x0202b914` | Fonction de bibliothèque : système et fils. | sûr, bibliothèque |

### itcm

ITCM (mémoire rapide), 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void OS_IrqHandler(void)` | `0x01ff8000` | Gestionnaire d’interruption : trouve l’interruption active, l’acquitte et saute à la fonction de la table en DTCM. | sûr, bibliothèque |
| `asm void OS_IrqHandler_ThreadSwitch(void)` | `0x01ff8058` | Retour d’interruption : réveille les fils en attente et change de contexte si un autre fil doit s’exécuter. | sûr, bibliothèque |

### ov123

Réseau, 29 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void *NNS_G2dFindBinaryBlock(u8 *h, s32 key)` | `0x02069618` | Cherche dans un fichier G2D (arg0) le bloc de signature arg1 (blocs à partir de l'offset 0xC) ; renvoie le bloc ou 0. | sûr, bibliothèque |
| `P NNSi_G2dFontGetTextRect(C *ctx, s32 a, s32 c, S s)` | `0x02069670` | Calcule la largeur et la hauteur d'un texte multiligne avec les espacements donnés. | sûr, bibliothèque |
| `s32 NNSi_G2dFontGetTextHeight(Obj *o, s32 sp, s32 text)` | `0x02069708` | Compte les retours à la ligne et renvoie la hauteur du texte en pixels. | sûr, bibliothèque |
| `s32 NNSi_G2dFontGetStringWidth(It *it, s32 a, s32 val, s32 *out)` | `0x0206977c` | Largeur en pixels d'une ligne de texte (jusqu'au \n) ; renvoie aussi le début de ligne suivante. | sûr, bibliothèque |
| `u8 *NNS_G2dFontGetCharWidthsFromIndex(H *h, u32 v)` | `0x0206983c` | Renvoie les largeurs du glyphe d'index donné (ou les largeurs par défaut de la police). | sûr, bibliothèque |
| `s32 NNS_G2dFontFindGlyphIndex(H **font, u32 v)` | `0x02069898` | Trouve l'index du glyphe d'un code caractère dans les tables de la police ; 0xFFFF si absent. | sûr, bibliothèque |
| `void NNS_G2dFontInitUTF16(void *font, s32 nftrFile)` | `0x020698f0` | Initialise une police NFTR en encodage UTF-16 (charge le fichier et installe le découpeur). | sûr, bibliothèque |
| `u16 GetGlyphIndex(T *t, u32 key)` | `0x02069930` | Convertit un code en index de glyphe selon le type de table (direct, tableau, recherche binaire). | sûr, bibliothèque |
| `s32 NNS_G2dArrangeOBJ1D(Ov123Oam *oam, s32 w, s32 h, s32 x, s32 y, s32 mode, s32 charName, s32 charShift)` | `0x02069a04` | Remplit des entrées OAM pour couvrir une zone de caractères avec des OBJ (mode 1D) ; renvoie leur nombre. | sûr, bibliothèque |
| `u32 NNSi_G2dCalcRequiredOBJ(u32 a, u32 b)` | `0x02069d34` | Calcule le nombre d'OBJ nécessaires pour une zone de largeur et hauteur données en caractères. | sûr, bibliothèque |
| `void NNS_G2dMapScrToChar256x16Pltt(u16 *dst, s32 w, s32 h, s32 stride, s32 start, u32 pal)` | `0x02069d90` | Écrit des numéros de caractères consécutifs avec palette dans un rectangle d'écran BG. | sûr, bibliothèque |
| `void NNS_G2dMapScrToCharText(u16 *dst, s32 w, s32 h, s32 x, s32 y, s32 stride, s32 tile, u32 pal)` | `0x02069df4` | Associe une zone d'écran BG texte à des caractères consécutifs (position, taille, numéro, palette). | sûr, bibliothèque |
| `void NNS_G2dCharCanvasInitForOBJ1D(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)` | `0x02069eac` | Initialise un canevas de caractères destiné à des OBJ en mode 1D. | sûr, bibliothèque |
| `s32 NNS_G2dCharCanvasDrawChar(Self *self, Obj *obj, s32 x, s32 y, s32 a5, u16 a6)` | `0x02069f80` | Dessine un caractère d'une police sur le canevas en (x, y) ; renvoie son avance en pixels. | sûr, bibliothèque |
| `void ClearArea1D(Hdr *h, s32 fill, s32 x, s32 y, s32 w, s32 hh)` | `0x0206a074` | Efface un rectangle d'un canevas OBJ 1D avec la couleur donnée. | sûr, bibliothèque |
| `void DrawGlyph1D(const NNSG2dCharCanvas *pCC, const NNSG2dFont *pFont, int x, int y, int cl, const NNSG2dGlyph *pGlyph)` | `0x0206a4bc` | Dessine un glyphe dans un canevas OBJ 1D en parcourant les caractères touchés. | sûr, bibliothèque |
| `void LetterChar(LC_INFO *i)` | `0x0206a860` | Copie les pixels d'un glyphe dans un caractère 4 ou 8 bpp avec la couleur donnée. | sûr, bibliothèque |
| `void ClearChar(void *pChar, int x, int y, int w, int h, u32 cl8, int bpp)` | `0x0206aacc` | Remplit une partie d'un caractère 8x8 (4 ou 8 bpp) avec une couleur. | sûr, bibliothèque |
| `s32 OBJSizeToShape(void *size)` | `0x0206ac00` | Convertit une taille d'OBJ en champ de forme/taille OAM via une table. | sûr, bibliothèque |
| `u32 GetCharIndex1D(u32 cx, u32 cy, u32 areaWidth, u32 areaHeight, u32 objWidth, u32 objHeight)` | `0x0206ac1c` | Calcule l'index du caractère (x, y) dans une zone découpée en OBJ 1D. | sûr, bibliothèque |
| `s32 NNSi_G2dTextCanvasDrawTextRect(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)` | `0x0206ad1c` | Dessine un texte dans un rectangle avec alignement vertical (drapeaux 0x80 milieu, 0x100 bas). | sûr, bibliothèque |
| `void NNSi_G2dTextCanvasDrawText(s32 *obj, s32 x, s32 y, s32 c, s32 flags, s32 last)` | `0x0206adcc` | Dessine un texte à une position avec ancrage (drapeaux 0x10/0x20 en X, 2/4 en Y). | sûr, bibliothèque |
| `void NNSi_G2dTextCanvasDrawTextAlign(void *textCanvas, s32 x, s32 y, s32 areaWidth, s32 color, s32 flags, s32 str)` | `0x0206ae78` | Dessine un texte ligne par ligne avec alignement horizontal (0x400 centré, 0x800 à droite). | sûr, bibliothèque |
| `void NNSi_G2dTextCanvasDrawString(void *textCanvas, s32 x, s32 y, s32 color, s32 str, s32 *nextPos)` | `0x0206af74` | Dessine une ligne de texte caractère par caractère jusqu'au \n. | sûr, bibliothèque |
| `void NNSi_G2dUnpackNFT(u8 *header)` | `0x0206b01c` | Transforme les offsets des blocs FINF, CWDH et CMAP d'une police NFTR en pointeurs. | sûr, bibliothèque |
| `s32 NNSi_G2dGetUnpackedFont(ResHdr *h, FontInfo **out)` | `0x0206b10c` | Vérifie l'en-tête NFTR, dépaquette la police et renvoie son bloc d'informations. | sûr, bibliothèque |
| `u32 NNSi_G2dBitReaderRead(R *c, s32 n)` | `0x0206b264` | Lit n bits depuis un flux de bits (images de glyphes). | sûr, bibliothèque |
| `u16 NNSi_G2dSplitCharUTF16(u16 **str)` | `0x0206b2cc` | Lit le code UTF-16 suivant d'une chaîne et avance le pointeur. | sûr, bibliothèque |
| `s32 WifiSetup_StrLenBounded(u8 *a, s32 n)` | `0x020cb28c` | Longueur d'une chaîne, limitée à une taille maximale. | probable |
