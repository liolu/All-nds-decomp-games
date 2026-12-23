/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk039bb4_Unk_03a26c from https://github.com/watamelonman/smtsj-decomp src/game/unit_02039bb4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
typedef struct Unk039bb4Work {
    u8 pad_0000[0x18];
    s32 unk_0018;
    s32 unk_001c;
    u8 pad_0020[0x94];
    s32 unk_00b4;
    s32 unk_00b8;
    s32 unk_00bc;
    s32 unk_00c0;
    u8 pad_00c4[0x14];
    s32 unk_00d8;
    s32 unk_00dc;
} Unk039bb4Work;
extern int func_02076080(int workAddress);
u32 func_0207651c(Unk039bb4Work *work) {
    if (work->unk_001c != 0) {
        int value      = func_02076080((int) work);
        work->unk_0018 = value + 1;
        return 1;
    }
    return 0;
}
int func_02076080(int workAddress);
