/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 pad0;
    u32 pad1;
    u32 code;
    u32 pad3;
} Msg;

typedef struct {
    u8 pad[0x108];
    s32 busy;
} Ctx;

typedef s32 (*Cb)(Ctx **, Msg *, s32);

extern s32 func_ov123_02081794(Ctx **, s32, s32, s32, s32, s32, s32, s32, s32, Cb, s32);
extern void func_ov123_02081f10(Ctx **, const char *);
extern char data_ov123_020d54e8[];

s32 func_ov123_02077ca8(Ctx **h, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1, s32 s2, s32 s3, Cb cb, s32 arg) {
    Ctx *c;

    if (h == 0 || (c = *h) == 0) {
        return 2;
    }
    if (cb == 0) {
        func_ov123_02081f10(h, data_ov123_020d54e8);
        return 2;
    }
    if (c->busy != 0) {
        Msg m  = {0};
        m.code = 0x601;
        cb(h, &m, arg);
        return 0;
    }
    return func_ov123_02081794(h, a1, a2, a3, s0, s1, s2, 0, s3, cb, arg);
}
