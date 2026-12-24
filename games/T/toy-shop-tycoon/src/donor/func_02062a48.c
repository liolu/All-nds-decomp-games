/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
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
extern int func_02061fa0(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_02060de8(void *handle, int playerNo, int prio);
extern void func_02060e80(void *seqPlayer);
extern void func_02060e8c(void *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void *func_02060f28(int playerNo, void *seqPlayer);
extern void func_02060b00(void *handle, int volume);
extern void func_02060b40(void *handle, int prio);
extern void func_02060ba4(void *handle, int seqArcNo, int index);
extern BOOL func_02062a48(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                          int seqArcNo, int index);
BOOL func_02062a48(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                   int seqArcNo, int index) {
    void *seqPlayer;
    void *heap;
    void *bank;

    seqPlayer = func_02060de8(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_02060f28(playerNo, seqPlayer);

    if (func_02061fa0(bankNo, 6, heap, 0, &bank) != 0) {
        func_02060e80(seqPlayer);
        return 0;
    }

    func_02060e8c(seqPlayer, (u8 *) seqArc + seqArc->dataOffset, param->fileId, bank);
    func_02060b00(handle, param->volume);
    func_02060b40(handle, param->channelPrio);
    func_02060ba4(handle, seqArcNo, index);
    return 1;
}
