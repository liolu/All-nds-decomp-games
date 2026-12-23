/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk039bb4_Unk_03a190 from https://github.com/watamelonman/smtsj-decomp src/game/unit_02039bb4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned short u16;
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
extern float func_02076110(int workAddress);
u32 func_02076448(Unk039bb4Work *work) {
    float value                                                                                 = func_02076110((int) work);
    *(float *) (work->unk_00dc + (u32) * (u16 *) (work->unk_00bc + work->unk_0018 * 4 + 2) * 4) = value;
    work->unk_0018 += 1;
    return 1;
}
float func_02076110(int workAddress);
