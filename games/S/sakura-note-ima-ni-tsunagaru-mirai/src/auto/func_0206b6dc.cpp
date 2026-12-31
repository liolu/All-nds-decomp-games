/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { s32 x; s32 y; s32 z; } Vec3;
typedef struct {
    u8 pad[0x1C];
    s32 id;
} Found;
typedef struct {
    u8 pad[0x1A8];
    Vec3 pos;
} Item;
typedef struct { u32 b0 : 1; u32 b1 : 1; } Flags;
typedef struct {
    u8 pad0[0x1A8];
    Vec3 pos;
    u8 pad1[0x790 - 0x1B4];
    Flags flags;
    s32 kind;
    u8 pad2[0x7E4 - 0x798];
    s32 result;
} Obj;

extern "C" {
extern u8 data_021c2890[];
extern u8 data_021c0570[];
extern u8 data_021c28d8[];
extern u8 data_020b0580[];
s32 func_02070104(void *);
Found *func_0206b940(Obj *, s32, s32, s32);
Item *func_02040d20(void *, s32);
s32 func_0206679c(Item *, s32);
s32 func_020667dc(Item *);
s32 func_020591f8(Obj *);
s32 func_0205924c(Obj *, s32);
s32 func_020667e8(Item *);
s32 func_02076f60(void *);
s32 func_0206e808(Vec3, Vec3, s32);
s32 func_0206645c(Item *, s32, s32);
void func_0202ec50(void *, s32, s32);

s32 func_0206b6dc(Obj *self, s32 mode, s32 play) {
    s32 ret = -1;
    s32 id;
    Item *item;
    s32 extra;
    s32 range;

    self->result = -1;
    id = func_02070104(data_021c2890);
    if (id == -1) {
        Found *found = func_0206b940(self, 0xB, 0x20000, 1);
        if (found != 0) {
            id = found->id;
        }
    }
    if (id != -1) {
        item = func_02040d20(data_021c0570, id);
        ret = func_0206679c(item, mode);
        extra = func_020667dc(item);
        if (ret != -1) {
            if (extra != -1) {
                ret += extra;
            } else {
                ret += func_0205924c(self, func_020591f8(self));
            }
        }
        range = func_020667e8(item);
        if (func_02076f60(data_021c28d8) == 0) {
            range = -1;
        }
        if (range == -1) {
            ret = -1;
        } else {
            if (range != 0) {
                if (func_0206e808(self->pos, item->pos, range << 12) != 0) {
                    if (mode != 0) {
                        self->result = func_0206645c(item, ret, 1);
                    } else {
                        self->result = func_0206645c(item, ret, 0);
                    }
                }
            } else {
                if (mode != 0) {
                    self->result = func_0206645c(item, ret, 1);
                } else {
                    self->result = func_0206645c(item, ret, 0);
                }
            }
            if (self->result != -1) {
                self->flags.b1 = 1;
            }
        }
    }
    if (play != 0 && self->result == -1) {
        play = 0;
    }
    if (play != 0) {
        if (mode != 0) {
            switch (self->kind) {
            default:
                func_0202ec50(data_020b0580, 0, 0x22);
                break;
            case 1:
                func_0202ec50(data_020b0580, 2, 3);
                break;
            case 2:
                func_0202ec50(data_020b0580, 3, 3);
                break;
            }
        } else {
            switch (self->kind) {
            default:
                func_0202ec50(data_020b0580, 0, 0x1D);
                break;
            case 1:
                func_0202ec50(data_020b0580, 2, 1);
                break;
            case 2:
                func_0202ec50(data_020b0580, 3, 1);
                break;
            }
        }
    }
    return ret;
}
}
