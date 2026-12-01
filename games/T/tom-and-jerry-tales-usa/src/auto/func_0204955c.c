/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef unsigned int u32;

typedef unsigned short u16;

typedef unsigned char u8;

typedef int s32;

typedef s32 BOOL;

typedef struct UnkSndSeqParam {
    u32 fileId;
    u16 bankNo;
    u8 volume;
    u8 channelPrio;
    u8 playerPrio;
    u8 playerNo;
} UnkSndSeqParam;

typedef struct UnkSndSeqData {
    u8 unk_00[0x18];
    u32 dataOffset;
} UnkSndSeqData;

extern int func_02048acc(int seqNo, u32 flags, void *heap, BOOL addToArc, void **pData);

extern int func_02048bb0(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);

extern void *func_0204739c(void *handle, int playerNo, int prio);

extern void func_02047434(void *seqPlayer);

extern void func_02047440(void *seqPlayer, const void *seq, u32 offset, const void *bank);

extern void *func_020474dc(int playerNo, void *seqPlayer);

extern void func_020470b4(void *handle, int volume);

extern void func_020470c4(void *handle, int prio);

extern void func_02047144(void *handle, int seqNo);

extern BOOL func_0204955c(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, int seqNo);

extern void NNS_SndPlayerSetSeqArcNo(void *handle, int seqArcNo, int index);

extern BOOL StartSeqArc(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                        int seqArcNo, int index);

/* func_020758e4 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcplayer.c (license: none),
 * reused by tools/donor_match.py */
BOOL func_0204955c(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, int seqNo) {
    void *seqPlayer;
    void *heap;
    UnkSndSeqData *seq;
    void *bank;

    seqPlayer = func_0204739c(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_020474dc(playerNo, seqPlayer);

    if (func_02048bb0(bankNo, 6, heap, 0, &bank) != 0) {
        func_02047434(seqPlayer);
        return 0;
    }

    if (func_02048acc(seqNo, 1, heap, 0, (void **) &seq) != 0) {
        func_02047434(seqPlayer);
        return 0;
    }

    func_02047440(seqPlayer, (u8 *) seq + seq->dataOffset, 0, bank);
    func_020470b4(handle, param->volume);
    func_020470c4(handle, param->channelPrio);
    func_02047144(handle, seqNo);
    return 1;
}
