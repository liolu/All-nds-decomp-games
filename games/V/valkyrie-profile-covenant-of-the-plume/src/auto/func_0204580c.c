/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212fd54 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212F760.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern s32 func_0204580c(void *, void *);
extern s32 func_0204580c(void *, void *);
extern s32 func_02048bb8(u8 *, s32);
s32 func_0204580c(void *arg0, void *arg1) {
    u8 *a0               = arg0;
    u8 *a1               = arg1;
    *(s32 *) (a1 + 0x00) = func_02048bb8(a0, 1);
    *(s32 *) (a1 + 0x04) = 4 - func_02048bb8(a0, 2);
    *(s32 *) (a1 + 0x08) = func_02048bb8(a0, 1) == 0;
    *(s32 *) (a1 + 0x0c) = func_02048bb8(a0, 4);
    *(s32 *) (a1 + 0x10) = func_02048bb8(a0, 2);
    *(s32 *) (a1 + 0x14) = func_02048bb8(a0, 1);
    *(s32 *) (a1 + 0x18) = func_02048bb8(a0, 1);
    *(s32 *) (a1 + 0x1c) = func_02048bb8(a0, 2);
    *(s32 *) (a1 + 0x20) = func_02048bb8(a0, 2);
    *(s32 *) (a1 + 0x24) = func_02048bb8(a0, 1);
    *(s32 *) (a1 + 0x28) = func_02048bb8(a0, 1);
    *(s32 *) (a1 + 0x2c) = func_02048bb8(a0, 2);
    if (*(s32 *) (a1 + 0x1c) != 3 || *(s32 *) (a1 + 0x20) != 0) {
        return -1;
    }
    return 0;
}
