/* compiler: 2.0/sp1p5  */
/* func_0214a958 from harvest-moon-ds/src/auto/func_0214a958.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef struct {
    u8 unk_0[0x6C];
    s32 f6c;
} Ctx;
typedef struct {
    s32 unk_0;
    Ctx *ctx;
} Hdr;
typedef struct {
    u8 unk_0[0x1C];
    s32 v;
} Cnt;
typedef void (*Fn)(s32);
extern Hdr data_020769a0;
extern Cnt data_02080080;
extern Cnt data_020800a4;
extern s8 data_02080170[];
extern Fn data_020804a0[];
extern s32 func_02042b0c(s8 *);
extern void func_020429f0(s8 *);
extern void func_02042a74(s8 *);
extern void func_02051d8c(s32);
s32 func_0205434c(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_02042b0c(data_02080170) == 0) {
        data_02080080.v = data_020769a0.ctx->f6c;
        data_020800a4.v = 1;
    } else if (data_02080080.v == data_020769a0.ctx->f6c) {
        data_020800a4.v++;
    } else {
        func_020429f0(data_02080170);
        data_02080080.v = data_020769a0.ctx->f6c;
        data_020800a4.v = 1;
    }
    i = arg0 - 1;
    f = data_020804a0[i];
    if ((s32) f != 1) {
        data_020804a0[i] = 0;
    }
    if (--data_020800a4.v == 0) {
        func_02042a74(data_02080170);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_02051d8c(0);
    }
    f(arg0);
    return 0;
}
