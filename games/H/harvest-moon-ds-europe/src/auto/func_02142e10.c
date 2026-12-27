#include "m2c.h"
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
extern Hdr data_022bf198;
extern Cnt data_022c1c30;
extern Cnt data_022c1c54;
extern s8 data_022c1d20[];
extern Fn data_022c2050[];
extern s32 func_02138f60(s8 *);
extern void func_02138e44(s8 *);
extern void func_02138ec8(s8 *);
extern void func_02140708(s32);
s32 func_02142e10(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_02138f60(data_022c1d20) == 0) {
        data_022c1c30.v = data_022bf198.ctx->f6c;
        data_022c1c54.v = 1;
    } else if (data_022c1c30.v == data_022bf198.ctx->f6c) {
        data_022c1c54.v++;
    } else {
        func_02138e44(data_022c1d20);
        data_022c1c30.v = data_022bf198.ctx->f6c;
        data_022c1c54.v = 1;
    }
    i = arg0 - 1;
    f = data_022c2050[i];
    if ((s32) f != 1) {
        data_022c2050[i] = 0;
    }
    if (--data_022c1c54.v == 0) {
        func_02138ec8(data_022c1d20);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_02140708(0);
    }
    f(arg0);
    return 0;
}
