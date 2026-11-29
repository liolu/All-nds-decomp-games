/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d6d78[];
extern u8 data_ov123_020d6d88[];
void func_02023580(void *a, void *b, s32 c, s32 d);
void func_ov123_020869f0(void *p);

typedef struct Sub {
    u8 p0[0x14];
    s32 f14;
    u8 p1[4];
    s32 f1c;
} Sub;

typedef struct Obj {
    u8 p0[8];
    Sub *sub;
    u8 p1[0xC];
    s32 f18;
    u8 p2[0x8];
    s32 f24;
    void (*f28)(void *, s32, s32, s32);
} Obj;

s32 func_ov123_02083bac(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub *s;

    if (arg0 == NULL) {
        func_02023580(data_ov123_020d6d88, data_ov123_020d6d78, 0, 0x69);
    }
    if (arg0 == NULL) {
        return 1;
    }
    arg0->f18 = arg1;
    if (arg0->f28 == NULL) {
        return 1;
    }
    if (arg3 == 0 || arg2 == 0) {
        arg2 = 0;
        arg3 = 0;
    }
    arg0->f24 += 1;
    arg0->sub->f1c += 1;
    arg0->f28(arg0, arg1, arg2, arg3);
    arg0->f24 -= 1;
    s = arg0->sub;
    s->f1c -= 1;
    if (arg0->sub->f14 != 0 && arg0->sub->f1c == 0) {
        func_ov123_020869f0(arg0->sub);
        return 0;
    }
    return 1;
}
