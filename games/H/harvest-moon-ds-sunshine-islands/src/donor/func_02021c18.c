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
extern Hdr data_020d0044;
extern Cnt data_020d3060;
extern Cnt data_020d3084;
extern s8 data_020d3150[];
extern Fn data_020d3484[];
extern s32 func_02017388(s8 *);
extern void func_0201726c(s8 *);
extern void func_020172f0(s8 *);
extern void func_0201ee60(s32);
s32 func_02021c18(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_02017388(data_020d3150) == 0) {
        data_020d3060.v = data_020d0044.ctx->f6c;
        data_020d3084.v = 1;
    } else if (data_020d3060.v == data_020d0044.ctx->f6c) {
        data_020d3084.v++;
    } else {
        func_0201726c(data_020d3150);
        data_020d3060.v = data_020d0044.ctx->f6c;
        data_020d3084.v = 1;
    }
    i = arg0 - 1;
    f = data_020d3484[i];
    if ((s32) f != 1) {
        data_020d3484[i] = 0;
    }
    if (--data_020d3084.v == 0) {
        func_020172f0(data_020d3150);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_0201ee60(0);
    }
    f(arg0);
    return 0;
}
