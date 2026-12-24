/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212fe64 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212F760.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02042aac(void *, void *);
extern u32 data_020e41c8[3][4];
extern u32 data_020e4040[2][4];
extern void func_02042aac(void *, void *);
s32 func_02042a98(s32 a0, s32 a1, s32 a2);
void func_02042aac(void *arg0, void *arg1) {
    u8 *a0 = (u8 *) arg0;
    u8 *a1 = (u8 *) arg1;
    if (*(s32 *) (a1 + 0x0) == 0) {
        if (*(s32 *) (a0 + 0x1c) == 3) {
            *(s32 *) (a1 + 0x4) = 1;
        } else {
            *(s32 *) (a1 + 0x4) = 2;
        }
    }
    if (*(s32 *) (a0 + 0x4) == 2) {
        *(s32 *) (a1 + 0x10) = func_02042a98((s32) a0, *(s32 *) (a1 + 0x4), (s32) (a1 + 0x18));
    } else {
        *(s32 *) (a1 + 0x10) = 0x20;
    }
    if (*(s32 *) (a0 + 0x1c) == 1) {
        *(s32 *) (a1 + 0x14) = data_020e41c8[*(s32 *) (a0 + 0x4)][*(s32 *) (a0 + 0x20)];
    } else {
        *(s32 *) (a1 + 0x14) = *(s32 *) (a1 + 0x10);
    }
    if (*(s32 *) (a1 + 0x0) != 0) {
        return;
    }
    *(s32 *) (a1 + 0x8) = data_020e4040[*(s32 *) (a0 + 0x0)][*(s32 *) (a0 + 0x10)];
}
