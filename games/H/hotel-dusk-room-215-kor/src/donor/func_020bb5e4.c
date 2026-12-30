/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020237a0 from atama-de-do-kotencotenco/src/donor/func_020237a0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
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
extern int func_020bab90(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_020b95f8(void *handle, int playerNo, int prio);
extern void func_020b9690(void *seqPlayer);
extern void func_020b969c(void *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void *func_020b9760(int playerNo, void *seqPlayer);
extern void func_020b92ec(void *handle, int volume);
extern void func_020b932c(void *handle, int prio);
extern void func_020b9390(void *handle, int seqArcNo, int index);
extern BOOL func_020bb5e4(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                          int seqArcNo, int index);
BOOL func_020bb5e4(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                   int seqArcNo, int index) {
    void *seqPlayer;
    void *heap;
    void *bank;

    seqPlayer = func_020b95f8(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_020b9760(playerNo, seqPlayer);

    if (func_020bab90(bankNo, 6, heap, 0, &bank) != 0) {
        func_020b9690(seqPlayer);
        return 0;
    }

    func_020b969c(seqPlayer, (u8 *) seqArc + seqArc->dataOffset, param->fileId, bank);
    func_020b92ec(handle, param->volume);
    func_020b932c(handle, param->channelPrio);
    func_020b9390(handle, seqArcNo, index);
    return 1;
}
