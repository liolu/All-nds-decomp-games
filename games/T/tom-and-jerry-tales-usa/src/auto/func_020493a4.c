/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndPlayerInfo {
    u8 seqMax;
    u8 unk_01;
    u16 allocChBitFlag;
    u32 heapSize;
} UnkSndPlayerInfo;
extern void *func_0204829c(void);
extern void *func_020484a0(int index);
extern void func_02046ef8(int playerNo, int seqMax);
extern void func_02046f18(int playerNo, u32 allocChBitFlag);
extern BOOL func_02046f30(int playerNo, void *heap, u32 size);

/* func_02075780 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcplayer.c (license: none),
 * reused by tools/donor_match.py */
BOOL func_020493a4(void *heap) {
    int i;

    func_0204829c();

    for (i = 0; i < 32; i++) {
        UnkSndPlayerInfo *info = func_020484a0(i);
        if (info == 0) {
            continue;
        }

        func_02046ef8(i, info->seqMax);
        func_02046f18(i, info->allocChBitFlag);

        if (info->heapSize != 0 && heap != 0) {
            int j;
            for (j = 0; j < info->seqMax; j++) {
                if (!func_02046f30(i, heap, info->heapSize)) {
                    return 0;
                }
            }
        }
    }

    return 1;
}
