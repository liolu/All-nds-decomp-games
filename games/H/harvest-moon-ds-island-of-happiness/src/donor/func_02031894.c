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
extern Hdr data_020e9504;
extern Cnt data_020f2c40;
extern Cnt data_020f2c64;
extern s8 data_020f2d30[];
extern Fn data_020f3064[];
extern s32 func_0201b23c(s8 *);
extern void func_0201b120(s8 *);
extern void func_0201b1a4(s8 *);
extern void func_0202deb0(s32);
s32 func_02031894(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_0201b23c(data_020f2d30) == 0) {
        data_020f2c40.v = data_020e9504.ctx->f6c;
        data_020f2c64.v = 1;
    } else if (data_020f2c40.v == data_020e9504.ctx->f6c) {
        data_020f2c64.v++;
    } else {
        func_0201b120(data_020f2d30);
        data_020f2c40.v = data_020e9504.ctx->f6c;
        data_020f2c64.v = 1;
    }
    i = arg0 - 1;
    f = data_020f3064[i];
    if ((s32) f != 1) {
        data_020f3064[i] = 0;
    }
    if (--data_020f2c64.v == 0) {
        func_0201b1a4(data_020f2d30);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_0202deb0(0);
    }
    f(arg0);
    return 0;
}
