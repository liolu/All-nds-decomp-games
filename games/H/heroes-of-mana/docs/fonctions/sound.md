# Son et musique

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Le jeu passe par quatre fonctions simples, posées sur NitroSystem (`NNS_Snd...`) et le SDK (`SND_...`).

| Fonction | Effet |
| --- | --- |
| `BGM_Change` (`0x02046228`) | lance la musique numéro arg0 |
| `BGM_Fade` (`0x02046418`) | fondu de sortie (arg0 non nul, attend 30 images) |
| `Ring_SoundEffect` (`0x0204629c`) | joue l'effet sonore numéro arg0 |
| `Stop_SoundEffect` (`0x020462c0`) | l'arrête |

### Pour un mod

```lua
local avant = false
nds.on_frame(function()
	local appui = nds.key_down(0x42)               -- touche F9
	local nouveau = appui and not avant
	avant = appui                                  -- avant l'appel, voir la note
	if nouveau then
		nds.call(0x0204629c, 0x65)         -- petit son de validation
	end
end)

nds.hook(0x02046228, function(numero, r1, r2, r3, original)
	if numero == 4 then numero = 0x13 end  -- remplace une musique par une autre
	return original(numero, r1, r2, r3)
end)
```

Note : une fonction du jeu appelée depuis `nds.on_frame` peut laisser passer une image, et votre fonction est alors rappelée **pendant** l'appel. Changez donc votre variable (`avant`) avant d'appeler le jeu, sinon le script tourne en rond et il est arrêté.

Volumes réglés par le joueur : `ReflectSystemConfig` (`0x020466d4`) les applique. Pour mixer vos propres sons, utilisez `nds.on_audio`.

## Toutes les fonctions

172 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [itcm](#itcm), [ov000](#ov000), [ov003](#ov003), [ov004](#ov004), [ov045](#ov045), [ov092](#ov092), [ov105](#ov105), [ov106](#ov106), [ov109](#ov109), [ov110](#ov110), [ov111](#ov111), [ov115](#ov115), [ov119](#ov119), [ov123](#ov123).

### main

Module principal, 109 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sound_InitSystem(void)` | `0x02003664` | Alloue la structure son (0xB0, pointeur 0x0203678C) et le tas audio de 0xB0000 octets, volumes à 127, démarre la bibliothèque sonore. | sûr |
| `void Sound_SetStereoDefault(void)` | `0x02003724` | Rétablit la sortie stéréo du jeu en appelant NNS_SndSetMonoFlag(0), sans paramètre. | sûr |
| `void Sound_SetBgmVolume(s32 volume, s32 frames)` | `0x02003734` | Règle le volume de la musique à arg0 (0-127) en arg1 images ; mémorisé dans les bits 0-6 de +0xAC. | sûr |
| `void Sound_SetSeVolume(s32 volume, s32 frames)` | `0x0200378c` | Règle le volume des effets sonores à arg0 (0-127) en arg1 images ; mémorisé dans les bits 7-13 de +0xAC. | sûr |
| `void Sound_PlaySe(int seNo)` | `0x020037e8` | Joue l’effet sonore d’indice arg0 (archive de séquences 0), sauf son coupé ou même effet que le précédent (+0xA8). | sûr |
| `void Sound_StopSe(s32 seIndex, s32 frames)` | `0x02003864` | Arrête l’effet sonore d’indice arg0 avec un fondu de arg1 images. | sûr |
| `void Sound_PlayBgm(s32 arg)` | `0x020038ac` | Lance la séquence musicale arg0 (ignorée si -1) sur le lecteur de musique et applique le volume mémorisé. | sûr |
| `void Sound_StopBgm(void)` | `0x02003914` | Arrête immédiatement la musique en cours si le lecteur de musique est actif. | sûr |
| `void Sound_LoadSoundSet(s32 bgmNo, s32 seSetNo)` | `0x02003948` | Arrête tout, recrée le tas audio, ouvre sound_data.sdat, charge la musique arg0 et le jeu d’effets arg1 (table 0x02035A80). | sûr |
| `s32 Sound_GetCurrentBgm(void)` | `0x02003b68` | Retourne le numéro de la musique chargée (champ +0xA0 de la structure son). | sûr |
| `void SndMain_EndSleep(void)` | `0x02003b7c` | Rappel de sortie de veille du son : relance la capture audio (NNSi_SndCaptureEndSleep). | sûr, bibliothèque |
| `void NNS_SndMain(void)` | `0x02003bec` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndInitResourceMgr(void)` | `0x02003cbc` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndFreeAlarm(s32 bits)` | `0x02003ce8` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndUnlockCapture(s32 bits)` | `0x02003d08` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndUnlockChannel(s32 bits)` | `0x02003d24` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNSi_SndPlayerAllocHeap(s32 playerNo, SeqPlayer *seqPlayer)` | `0x02004038` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndPlayerStartSeq(P *p)` | `0x020040dc` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndPlayerFreeSeqPlayer(void)` | `0x02004134` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `u32 *NNSi_SndPlayerAllocSeqPlayer(u32 *p, s32 idx, s32 prio)` | `0x02004140` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndPlayerMain(void)` | `0x020041ec` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, s16 seqArcNo, s16 index)` | `0x02004420` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndPlayerSetChannelPriority(void **handle)` | `0x0200448c` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndPlayerSetInitialVolume(void **handle, s8 volume)` | `0x020044f0` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndPlayerSetAllocatableChannel(s32 playerNo, s32 value)` | `0x0200469c` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndPlayerSetPlayableSeqCount(s32 playerNo, s32 value)` | `0x020046b4` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume)` | `0x020048f0` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndStrmStart(NNSSndStrm *stream)` | `0x02004984` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndStrmFreeChannel(NNSSndStrm *stream)` | `0x020049d8` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndCaptureThread(void)` | `0x02004a80` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndCaptureMain(void)` | `0x02004cc8` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndCaptureInit(void)` | `0x02004d64` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndCaptureCreateThread(s32 threadPrio)` | `0x02004d84` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndArcSetFileAddress(s32 fileId, s32 address)` | `0x02004e3c` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndArcGetFileAddress(u32 fileId)` | `0x02004e58` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndArcGetFileID(SndArcFileID *fileId)` | `0x02004e80` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndArcReadFile(u32 fileId, s32 buffer, u32 size, s32 offset)` | `0x02004ea0` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndArcGetFileSize(u32 fileId)` | `0x02004f18` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndArcGetFileOffset(u32 fileId)` | `0x02004f40` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetStrmPlayerInfo(int index)` | `0x02004f68` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetPlayerInfo(int index)` | `0x02004fcc` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetStrmInfo(int index)` | `0x02005030` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetWaveArcInfo(int index)` | `0x02005094` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetBankInfo(int index)` | `0x020050f8` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetSeqArcInfo(int index)` | `0x0200515c` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndArcGetSeqInfo(int index)` | `0x020051c0` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndArcGetCurrent(void)` | `0x02005224` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNS_SndArcSetCurrent(s32 arc)` | `0x02005234` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void *NNS_SndHeapAlloc(SndHeap *heap, s32 size, s32 callback, s32 data1, s32 data2)` | `0x02005640` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndHeapClear(Heap *heap)` | `0x020056a8` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNS_SndHeapDestroy(s32 *heap)` | `0x02005764` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNSi_SndArcLoadWaveArc(s32 waveArcNo, s32 loadFlag, s32 heap, s32 setAddress, s32 *outData)` | `0x02005ebc` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNSi_SndArcLoadBank(s32 bankNo, u32 flag, void *heap, s32 b, void **out)` | `0x02005f58` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndArcStrmMain(void)` | `0x020074b4` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `UnkSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(UnkSndSeqArc *seqArc, int index)` | `0x02007798` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `s32 NNSi_SndFaderGet(NNSSndFader *fader)` | `0x02007808` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndFaderSet(NNSSndFader *fader, s32 target, s32 frame)` | `0x0200783c` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void NNSi_SndFaderInit(NNSSndFader *fader)` | `0x02007868` | Fonction de bibliothèque : son (NitroSystem). | sûr, bibliothèque |
| `void SND_StopSeq(s32 playerNo)` | `0x0201068c` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_PrepareSeq(s32 playerNo, s32 value, s32 value2, s32 value3)` | `0x020106ac` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_StartPreparedSeq(s32 playerNo)` | `0x020106d4` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetPlayerVolume(s32 playerNo, s32 value)` | `0x020106f4` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetPlayerChannelPriority(s32 playerNo, s32 value)` | `0x0201070c` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetTrackPitch(s32 playerNo, s32 value, s32 value2)` | `0x02010724` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetTrackAllocatableChannel(s32 playerNo, s32 value, s32 value2)` | `0x02010740` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_StartTimer(s32 playerNo, s32 value, s32 value2, s32 value3)` | `0x02010768` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmMask, u32 flags)` | `0x02010790` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetupAlarm(s32 alarmNo, s32 tick, s32 period, s32 handler, s32 handlerArg)` | `0x020107f4` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_LockChannel(s32 chBitMask, s32 flags)` | `0x02010834` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_UnlockChannel(s32 chBitMask, s32 flags)` | `0x02010854` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetChannelVolume(s32 chBitMask, s32 volume, s32 shift)` | `0x02010874` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetupChannelPcm(s32 chNo, s32 format, const void *dataAddr, s32 loop, s32 loopStart, s32 loopLen, s32 volume, s32 shift, s32 timer, s32 pan)` | `0x0201089c` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_InvalidateSeqData(s32 start, s32 end)` | `0x020108e8` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_InvalidateBankData(s32 start, s32 end)` | `0x02010908` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_InvalidateWaveData(s32 start, s32 end)` | `0x02010928` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetOutputSelector(s32 value, s32 value2, s32 value3, s32 value4)` | `0x02010948` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetMasterPan(s32 value)` | `0x02010970` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_ResetMasterPan(void)` | `0x02010990` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_SetPlayerParam(s32 value, s32 value2, s32 value3, s32 value4)` | `0x020109b0` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_SetTrackParam(s32 playerNo, s32 trackBitMask, s32 offset, s32 data, s32 size)` | `0x020109d8` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_Init(void)` | `0x02010a44` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_LockMutex(void)` | `0x02010a7c` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_UnlockMutex(void)` | `0x02010a90` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_CommandInit(void)` | `0x02010aa4` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `N *SND_RecvCommandReply(u32 flag)` | `0x02010b78` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_AllocCommand(s32 flags)` | `0x02010c88` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_PushCommand(SNDCommand *command)` | `0x02010d10` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_FlushCommand(s32 flags)` | `0x02010d48` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_WaitForCommandProc(s32 tag)` | `0x02010ea8` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_GetCurrentCommandTag(void)` | `0x02010f14` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_IsFinishedCommandTag(s32 tag)` | `0x02010f40` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_CountFreeCommand(void)` | `0x02010f90` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_CountReservedCommand(void)` | `0x02010fcc` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_CountWaitingCommand(void)` | `0x02011008` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_AlarmInit(void)` | `0x02011158` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_IncAlarmId(s32 alarmNo)` | `0x02011188` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `u8 SNDi_SetAlarmHandler(s32 no, UnkSndAlarmHandler func, void *arg)` | `0x020111a8` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_CallAlarmHandler(s32 data)` | `0x020111d8` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SND_GetPlayerStatus(void)` | `0x0201121c` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `s32 SNDi_GetFinishedCommandTag(void)` | `0x02011248` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SNDi_InitSharedWork(UnkSndSharedWork *work)` | `0x02011270` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `u16 SND_CalcChannelVolume(s32 decibel)` | `0x020112ec` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_AssignWaveArc(UnkSndBankData *bank, s32 index, UnkSndWaveArc *waveArc)` | `0x0201135c` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_DestroyBank(UnkSndBankData *bank)` | `0x02011428` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_DestroyWaveArc(void *waveArc)` | `0x020114c0` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `UnkSndInstPos SND_GetFirstInstDataPos(const UnkSndBankData *bank)` | `0x02011508` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `BOOL SND_GetNextInstData(const UnkSndBankData *bank, UnkSndInstData *inst, UnkSndInstPos *pos)` | `0x02011528` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `void SND_SetWaveDataAddress(s32 waveArc, s32 index, s32 address)` | `0x020116e0` | Fonction de bibliothèque : son. | sûr, bibliothèque |
| `const void *SND_GetWaveDataAddress(const UnkSndWaveArc *waveArc, s32 index)` | `0x02011714` | Fonction de bibliothèque : son. | sûr, bibliothèque |

### itcm

ITCM (mémoire rapide), 11 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void VxAudio_ClearExcitation(void)` | `0x01ffe2c0` | Met à zéro le tampon d’excitation de 128 échantillons du décodeur audio vidéo. | sûr |
| `asm void VxAudio_CopyPitchPrediction(void)` | `0x01ffe2e8` | Reconstruit l’excitation à partir du signal précédent au décalage de hauteur arg r6, avec rampes aux extrémités. | probable |
| `asm void VxAudio_AddPulses(void)` | `0x01ffe430` | Ajoute à l’excitation des impulsions codées sur 2 bits, avec pas et espacement donnés. | probable |
| `asm void VxAudio_AddPulses3Bit(void)` | `0x01ffe478` | Ajoute à l’excitation des impulsions codées sur 3 bits, une tous les 3 échantillons. | probable |
| `asm void VxAudio_DecodeLpcCoefs(void)` | `0x01ffe504` | Construit les 8 coefficients du filtre : somme de trois vecteurs de dictionnaire puis récurrence. | probable |
| `asm void VxAudio_AddCodebookVector(void)` | `0x01ffe674` | Ajoute un vecteur de dictionnaire de 8 valeurs 16 bits aux coefficients en cours. | probable |
| `asm void VxAudio_LpcSynthesis(void)` | `0x01ffe6b8` | Filtre de synthèse récursif d’ordre 8 appliqué à arg r2 échantillons d’excitation. | sûr |
| `asm void VxAudio_AverageCoefs(void)` | `0x01ffe980` | Calcule la moyenne de deux jeux de 8 coefficients de filtre. | probable |
| `asm void VxAudio_SynthesizeInterpolated(void)` | `0x01ffe9e8` | Synthétise une trame en 4 parties de 32 échantillons avec coefficients interpolés depuis la trame précédente. | probable |
| `asm void VxAudio_ResetState(void)` | `0x01ffea58` | Initialise l’état du décodeur audio et efface l’historique du filtre. | probable |
| `asm void VxAudio_DecodeFrame(void)` | `0x01ffea88` | Décode une trame audio de 128 échantillons 16 bits de la vidéo et retourne le nombre d’octets consommés. | sûr |

### ov000

Jeu, toujours chargé, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void BGM_Change(s32 bgmNo)` | `0x02046228` | Change la musique : arg0 = numéro de BGM, chargée puis lancée ; mémorise le numéro dans l'état (champ 10 bits). | sûr, original |
| `void Ring_SoundEffect(s32 seNo)` | `0x0204629c` | Joue l'effet sonore numéro arg0 (exemple : 0x65 pour valider un message). | sûr, original |
| `void Stop_SoundEffect(s32 seNo)` | `0x020462c0` | Arrête l'effet sonore en cours désigné par son numéro arg0. | sûr, original |
| `void BGM_volume(s32 volume)` | `0x020462e4` | Règle le volume de la musique à arg0 (0 à 127). | sûr, original |
| `void BGM_Fade(s32 fadeOut)` | `0x02046418` | arg0 != 0 : fondu de sortie de la musique sur 30 images (bloquant) ; arg0 = 0 : remonte au volume configuré. | sûr, original |
| `void ReflectSystemConfig(void)` | `0x020466d4` | Applique les options sauvegardées (config+0x108C) : volume musique (bits 6-8), volume effets (bits 3-5) et mode de sortie audio (bit 10). | sûr, original |

### ov003

Bataille, 8 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WazaRingSound(s32 attackNo)` | `0x020618a0` | Joue le son de l'attaque arg0 (table de 0x14 octets en 0x8 de la base) et le transmet à l'autre console. | sûr, original |
| `void Routine_SoundEffect(s32 seNo)` | `0x0209c8f0` | Commande de script : joue l'effet sonore arg0. | sûr, original |
| `void Routine_StopSoundEffect(s32 seNo)` | `0x0209c914` | Commande de script : arrête l'effet sonore arg0. | sûr, original |
| `void Routine_BGMchange(s32 bgmNo)` | `0x0209c938` | Commande de script : change de musique si arg0 diffère de la musique courante (système +0xa0). | sûr, original |
| `void Routine_BGMvolChange(s32 percent, s32 frames)` | `0x0209c974` | Commande de script : volume de musique en pourcentage arg0 du réglage, sur arg1 images. | sûr, original |
| `void GetNowBGM_No(s32 unused)` | `0x0209f7c0` | Renvoie le numéro de la musique en cours. | sûr, original |
| `void SG_judgeAdvantage(s32 bgm)` | `0x020a24e0` | Passe à la musique de danger (4) quand le héros 0 ou 11 tombe au quart de ses PV, sinon revient à arg0. | sûr, original |
| `void MTG_BGM_FadeOutAndChange(s32 bgm)` | `0x020a297c` | Coupe la musique en fondu puis lance la musique arg0. | sûr, original |

### ov004

Moteur 3D et scènes, 13 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void *SoundEvent_Construct(void *event, s32 data, s32 scene, s32 d, s32 e)` | `0x020c8730` | Crée l'événement sonore et joue aussitôt l'effet sonore des données. | probable |
| `s32 SoundEvent_Destruct(s32 self)` | `0x020c877c` | Destructeur de l'événement sonore. Classe SoundEvent du moteur 3D. | sûr |
| `s32 SoundEvent_DeleteDtor(s32 self)` | `0x020c8790` | Destructeur avec libération de l'événement sonore. Classe SoundEvent du moteur 3D. | sûr |
| `s32 SoundEvent_IsFinished(void *self)` | `0x020c87ac` | Renvoie 1 quand le nombre de lectures (+0x18) atteint celui demandé. | sûr |
| `void SoundEvent_Update(SoundEvent *self)` | `0x020c87d0` | Rejoue l'effet sonore à intervalle régulier et compte les lectures. | sûr |
| `void SoundEvent_Draw(void)` | `0x020c881c` | Méthode de dessin vide de l'événement sonore. Classe SoundEvent du moteur 3D. | sûr |
| `void SoundEventData_CreateEvent(s32 self, s32 scene, s32 flag, s32 eventArg)` | `0x020c8864` | Alloue 0x20 octets et construit l'événement sonore. Classe SoundEventData du moteur 3D. | sûr |
| `s32 SoundEventData_GetSoundNo(SoundEventData *self)` | `0x020c88a0` | Lit le numéro d'effet sonore (+0x10). Classe SoundEventData du moteur 3D. | sûr |
| `s32 SoundEventData_GetPlayCount(SoundEventData *self)` | `0x020c88a8` | Lit le nombre de lectures demandé (+0x14). Classe SoundEventData du moteur 3D. | sûr |
| `s32 SoundEventData_GetInterval(SoundEventData *self)` | `0x020c88b0` | Lit l'intervalle en images entre deux lectures (+0x18). | sûr |
| `void SoundEventData_Load(SoundEventData *self, s32 stream)` | `0x020c88b8` | Lit déclencheur, numéro de son (+0x10), nombre de lectures (+0x14) et intervalle (+0x18). | sûr |
| `s32 SoundEventData_Destruct(s32 self)` | `0x020c88fc` | Destructeur des données d'événement sonore. Classe SoundEventData du moteur 3D. | sûr |
| `s32 SoundEventData_DeleteDtor(s32 self)` | `0x020c8910` | Destructeur avec libération des données d'événement sonore. Classe SoundEventData du moteur 3D. | sûr |

### ov045

Scénario 40, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario40_RandomizeUnitF25AndBgm(void)` | `0x020d04c0` | Tire un nombre sur cinq : change le paramètre 0x1C de l'unité 0xF25 (valeurs 2 à 6, effet 0x10x) et la musique associée. | probable |

### ov092

Scénario 87, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario87_RandomizeUnitF25AndBgm(void)` | `0x020d04c0` | Tire un nombre sur cinq : change le paramètre 0x1C de l'unité 0xF25 et la musique associée. | probable |

### ov105

Scénario 100, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario100_FadeToBgm(s32 bgmNo)` | `0x020d0160` | Baisse la musique, change de morceau pour arg0 et remonte le volume (fin de combat versus, côté parent). | sûr |

### ov106

Scénario 101, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario101_FadeToBgm(s32 bgmNo)` | `0x020d0160` | Baisse la musique, change de morceau pour arg0 et remonte le volume (fin de combat versus, côté enfant). | sûr |

### ov109

Intérieur du vaisseau, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void TouchSoundByShisetu(s32 facilityNo)` | `0x020e99c8` | Joue le son propre au type de bâtiment arg0 (0x8B à 0x93). | sûr, original |

### ov110

Films, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void VXmovie_SoundCallbackFunction(void)` | `0x020e287c` | Alarme audio du film : compte les blocs joués (+0x108). | sûr, original |
| `void VXmovie_StartSoundStream(u32 rate)` | `0x020e28cc` | Démarre le son du film à la fréquence arg0 sur les canaux 4 (gauche) et 5 (droite), avec le volume configuré. | sûr, original |
| `void VXmovie_StopSound(void)` | `0x020e2bcc` | Arrête le son du film et libère les canaux 4 et 5. | sûr, original |

### ov111

Carte du monde, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_Op2D_PlayBgm(void)` | `0x020e6ac0` | Opcode 0x2D : octet 0 = change le volume ; sinon lance la musique (-1 = courante) avec fondu selon le réglage. | probable |
| `void WorldMap_Op2E_SetBgmVolume(void)` | `0x020e6ba0` | Opcode 0x2E : volume de musique (plafonné au réglage du joueur) sur une durée. | probable |
| `void WorldMap_Op30_PlaySound(void)` | `0x020e6c14` | Opcode 0x30 du script de scène : joue l'effet sonore dont le numéro est donné. | sûr |
| `void WorldMap_Op51_StopSound(void)` | `0x020e902c` | Opcode 0x51 du script de scène : arrête l'effet sonore dont le numéro est donné. | sûr |

### ov115

Options, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_SetDefaultConfig(void)` | `0x020e2534` | Remet les réglages par défaut : niveaux 2, 4 et 4, et les deux autres options à 0. | probable |
| `void Option_LoadConfigFromGame(void)` | `0x020e2568` | Copie dans le menu les réglages du jeu : trois niveaux de 3 bits et un drapeau (+0x108C de la structure +0x2C). | sûr |
| `void Option_StoreConfigToGame(void)` | `0x020e2620` | Réécrit les réglages du menu dans les données de partie (+0x108C : bits 0-8 = trois niveaux, bit 10 = option). | sûr |

### ov119

Scènes de dialogue, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_Cmd2D_Music(void)` | `0x020efb4c` | Commande 0x2D : 00 durée (4 octets) coupe en fondu ; 01 musique durée (6 octets) la joue, -1 = musique d'origine. | sûr |
| `void Event_Cmd2E_SetMusicVolume(void)` | `0x020efc2c` | Commande 0x2E volume durée (5 octets) : volume de la musique, plafonné par l'option du joueur. | sûr |
| `void Event_Cmd30_PlaySound(void)` | `0x020efca0` | Commande 0x30 son (3 octets) : joue un effet sonore. | sûr |
| `void Event_Cmd51_StopSound(void)` | `0x020f09a0` | Commande 0x51 son paramètre (5 octets) : arrête un effet sonore. | sûr |

### ov123

Réseau, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WifiSetupScrollBar_UpdateDragSound(s32 newPos)` | `0x020c207c` | Règle volume et hauteur du son de défilement selon la vitesse du glissement. | probable |
| `void WifiSetupSound_MainTask(void)` | `0x020c364c` | Tâche qui appelle NNS_SndMain à chaque image. | sûr |
| `void WifiSetupSound_SetSePitch(s32 pitch, s32 unused)` | `0x020c3678` | Change la hauteur de l'effet sonore en cours. | sûr |
| `void WifiSetupSound_SetSeVolume(s32 volume)` | `0x020c369c` | Change le volume de l'effet sonore en cours. | sûr |
| `void WifiSetupSound_End(void)` | `0x020c36e0` | Arrête le système sonore de l'utilitaire. | sûr |
| `void WifiSetupSound_Init(void)` | `0x020c3710` | Initialise le son avec l'archive sound_data.sdat de l'utilitaire. | sûr |
