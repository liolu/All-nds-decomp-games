/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x66];
    u16 unk_66;
    u8 unk_68[0x9E];
    u8 unk_106;
    u8 unk_107[0xF];
    u8 unk_116;
    u8 unk_117;
} Ov006Sub;

typedef struct {
    u8 unk_00[0x44];
    Ov006Sub *sub;
} Ov006Obj;

typedef struct {
    u8 unk_00[0xF];
    u8 unk_0F;
} Ov006Cell;

typedef struct {
    u8 unk_00[0x3C];
    Ov006Obj *objs[62];
    Ov006Cell *cells;
    u8 unk_138[4];
    s32 stride;
} Ov006Base;

typedef struct {
    Ov006Base *base;
    u8 unk_04[0x1C];
    s32 stat;
} Ov006Ctx;

s32 func_ov006_020ec220(Ov006Ctx *arg0, s32 arg1) {
    s32 stat;
    s32 res;
    s32 index;
    Ov006Base *base;
    Ov006Obj *obj;
    Ov006Sub *sub;
    u8 r3;
    u16 h;
    u8 ip;

    if (arg1 != 0) {
        return 0;
    }
    stat = arg0->stat;
    arg1 = 0;
    if (stat > 0) {
        arg1 = (u8) stat;
    }
    arg0->stat = -1;
    if (arg1 == 0) {
        return 0;
    }
    base = arg0->base;
    if (arg1 == 0) {
        obj = 0;
    } else {
        index = arg1 - 1;
        obj   = base->objs[index];
    }
    sub = obj->sub;
    h   = sub->unk_66;
    ip  = sub->unk_117;
    r3  = sub->unk_116;
    if (h & 1) {
        res = 0;
        goto done;
    }
    if (sub->unk_106 != 0) {
        res = 0;
        goto done;
    }
    res = base->cells[ip * base->stride + r3].unk_0F;
done:
    if (res == 0) {
        arg1 = 0;
    }
    return arg1;
}
