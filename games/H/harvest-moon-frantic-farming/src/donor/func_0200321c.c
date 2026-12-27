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
extern Hdr data_02101040;
extern Cnt data_020ed170;
extern Cnt data_020ed194;
extern s8 data_020ed260[];
extern Fn data_020ed594[];
extern s32 func_0202c208(s8 *);
extern void func_0202c0ec(s8 *);
extern void func_0202c170(s8 *);
extern void func_02000c14(s32);
s32 func_0200321c(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_0202c208(data_020ed260) == 0) {
        data_020ed170.v = data_02101040.ctx->f6c;
        data_020ed194.v = 1;
    } else if (data_020ed170.v == data_02101040.ctx->f6c) {
        data_020ed194.v++;
    } else {
        func_0202c0ec(data_020ed260);
        data_020ed170.v = data_02101040.ctx->f6c;
        data_020ed194.v = 1;
    }
    i = arg0 - 1;
    f = data_020ed594[i];
    if ((s32) f != 1) {
        data_020ed594[i] = 0;
    }
    if (--data_020ed194.v == 0) {
        func_0202c170(data_020ed260);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_02000c14(0);
    }
    f(arg0);
    return 0;
}
