/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 3;
    u32 b4 : 1;
} Flags;

typedef struct {
    u8 pad0[0x12A];
    u16 code;
    u8 pad1[0x8FC - 0x12C];
    u8 handle[0x954 - 0x8FC];
    u16 lastCode;
    u8 pad2[2];
    s32 dist;
    s32 rangeA;
    s32 rangeB;
    s32 state;
    Flags flags;
} Obj;

typedef struct {
    s32 unk0;
    s32 mode;
} G;

typedef struct {
    u8 pad[0x18];
    s32 unk18;
} S;

s32 func_02066608();
s32 func_02057d4c();
s32 func_02062b60();
s32 func_02066138();
s32 func_020704a4();
void func_02066094();
void func_0206670c();
s32 func_02070334();
void func_02066048();
extern u16 data_020af544;
extern G data_021c0648;
extern S data_021c2890;

static inline s32 IsActive(Obj *o) {
    return o->flags.b0 ? 1 : 0;
}

static inline s32 IsForced(Obj *o) {
    return o->flags.b4 ? 1 : 0;
}

void func_020661a8(Obj *obj) {
    s32 dist;
    s32 diff;

    if (data_021c0648.mode == 6) {
        return;
    }
    if (!IsActive(obj)) {
        return;
    }
    if (func_02066608(obj) == 1) {
        return;
    }
    if (func_02057d4c(obj) != 0) {
        return;
    }
    if (data_021c2890.unk18 == 1) {
        return;
    }
    obj->lastCode = obj->code;
    if (obj->lastCode == 0xFFFF) {
        return;
    }
    dist = func_02062b60(obj);
    diff = dist - obj->dist;
    if (diff == 0 && !IsForced(obj) && !(data_020af544 & 0xF0)) {
        return;
    }
    obj->flags.b4 = 0;
    if (dist == -1) {
        return;
    }
    obj->dist = dist;
    switch (func_02066138(obj, dist)) {
    case 0:
    case 1:
        break;
    case 2:
        if (func_020704a4(&data_021c2890, obj->handle) == 1) {
            func_02066094(obj, 0);
        }
        obj->state = 2;
        break;
    case 3:
        {
            s32 ok = 0;
            if (diff < 0) {
                if (obj->state <= 2) {
                    func_0206670c(obj, 0);
                    if (func_02070334(&data_021c2890, obj->handle, 0x44C, 3) == 1) {
                        if (func_020704a4(&data_021c2890, obj->handle) == 1) {
                            func_02066094(obj, 0);
                        } else {
                            func_02066048(obj, obj->lastCode, 0x44C, 3);
                            obj->state = 3;
                        }
                    }
                } else if (obj->state == 4) {
                    ok = 1;
                }
            } else if (obj->state == 4) {
                ok = 1;
            }
            if (ok == 0) {
                return;
            }
            if (func_020704a4(&data_021c2890, obj->handle) == 1) {
                func_02066094(obj, 0);
            }
            obj->state = 3;
        }
        break;
    case 4:
        if (obj->state >= 4) {
            return;
        }
        if (func_02070334(&data_021c2890, obj->handle, 0x3E8, 4) != 1) {
            return;
        }
        func_0206670c(obj, 0);
        if (func_020704a4(&data_021c2890, obj->handle) == 1) {
            func_02066094(obj, 0);
            return;
        }
        func_02066048(obj, obj->lastCode, 0x3E8, 4);
        obj->state = 4;
        break;
    case 5:
    case 6:
        break;
    }
}
