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
extern Hdr data_022d090c;
extern Cnt data_022d38d8;
extern Cnt data_022d38fc;
extern s8 data_022d39c8[];
extern Fn data_022d3cf8[];
extern s32 func_0212ca50(s8 *);
extern void func_0212c934(s8 *);
extern void func_0212c9b8(s8 *);
extern void func_02134a20(s32);
s32 func_02137168(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_0212ca50(data_022d39c8) == 0) {
        data_022d38d8.v = data_022d090c.ctx->f6c;
        data_022d38fc.v = 1;
    } else if (data_022d38d8.v == data_022d090c.ctx->f6c) {
        data_022d38fc.v++;
    } else {
        func_0212c934(data_022d39c8);
        data_022d38d8.v = data_022d090c.ctx->f6c;
        data_022d38fc.v = 1;
    }
    i = arg0 - 1;
    f = data_022d3cf8[i];
    if ((s32) f != 1) {
        data_022d3cf8[i] = 0;
    }
    if (--data_022d38fc.v == 0) {
        func_0212c9b8(data_022d39c8);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_02134a20(0);
    }
    f(arg0);
    return 0;
}
