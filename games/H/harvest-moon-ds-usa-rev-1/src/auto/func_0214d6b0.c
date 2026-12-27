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
extern Hdr data_022c9d98;
extern Cnt data_022cc830;
extern Cnt data_022cc854;
extern s8 data_022cc920[];
extern Fn data_022ccc50[];
extern s32 func_021435a8(s8 *);
extern void func_0214348c(s8 *);
extern void func_02143510(s8 *);
extern void func_0214af68(s32);
s32 func_0214d6b0(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_021435a8(data_022cc920) == 0) {
        data_022cc830.v = data_022c9d98.ctx->f6c;
        data_022cc854.v = 1;
    } else if (data_022cc830.v == data_022c9d98.ctx->f6c) {
        data_022cc854.v++;
    } else {
        func_0214348c(data_022cc920);
        data_022cc830.v = data_022c9d98.ctx->f6c;
        data_022cc854.v = 1;
    }
    i = arg0 - 1;
    f = data_022ccc50[i];
    if ((s32) f != 1) {
        data_022ccc50[i] = 0;
    }
    if (--data_022cc854.v == 0) {
        func_02143510(data_022cc920);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_0214af68(0);
    }
    f(arg0);
    return 0;
}
