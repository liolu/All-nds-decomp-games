/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021283a0 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02127E74.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
extern void func_0203a84c(void *);
extern s32 func_0203bdf0(void *);
extern s32 func_0203bdf0(void *);
extern void func_0203d744(u32, u32, u32);
extern u8 data_02099f5c[];
extern u8 data_02099f90[];
extern u8 data_02099fbc[];
extern s32 data_020b4e40;
extern s32 func_0203bed4(void *, s32);
extern void func_02041e48(void *, s32, s32);
void func_0203d744(u32 arg0_u, u32 arg1_u, u32 arg2_u) {
    u8 *arg0 = (u8 *) arg0_u;
    s32 arg1 = (s32) arg1_u;
    s32 arg2 = (s32) arg2_u;
    s32 r8;
    s32 r2;

    if (arg0 == ((void *) 0)) {
        func_0203a84c(data_02099f5c);
        return;
    }
    if (arg1 != 0 && arg1 != 1) {
        func_0203a84c(data_02099f90);
        return;
    }
    if (arg2 != -0x80) {
        if (arg2 < -0xf) {
            arg2 = -0xf;
        } else if (arg2 > 0xf) {
            arg2 = 0xf;
        }
    }
    if (*(s8 *) (arg0 + 0xa9) == 1) {
        r8 = func_0203bed4(*(void **) (arg0 + 4), arg1);
        if (r8 == -0x80) {
            r8 = 0;
        }
    } else {
        r8 = 0;
    }
    if (data_020b4e40 == 0) {
        if (arg2 == -0x80) {
            if (func_0203bdf0(*(void **) (arg0 + 4)) == 2) {
                r2 = (arg1 == 0) ? -0xf : 0xf;
            } else {
                r2 = 0;
            }
            r2 += r8;
        } else {
            r2 = arg2 + r8;
        }
    } else {
        r2 = 0;
    }
    *(s16 *) (arg0 + arg1 * 2 + 0x42) = arg2;
    if (arg1 < *(s8 *) (arg0 + 3)) {
        func_02041e48(*(void **) (arg0 + 0xc), arg1, r2);
    } else {
        func_0203a84c(data_02099fbc);
    }
}
