/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Value {
    int unk_00[4];
};

struct Obj {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14(s64 key, int *out);
    u8 unk_04[0x20];
    int unk_24;
    int unk_28;
    int unk_2C;
};

struct Target {
    s64 unk_00;
    Obj *unk_08;
};

struct Desc {
    u8 unk_00[0x1A];
    u16 unk_1A;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
};

struct Source {
    u8 unk_00[0x10];
    Desc *unk_10;
};

struct Blend {
    int unk_00;
    Source *unk_04;
    int unk_08;
    int unk_0C;
    int unk_10[4];
};

extern "C" int func_02053618(Blend *self, int unused, Target *target);

int func_02053618(Blend *self, int unused, Target *target) {
    Value value;
    Obj *obj   = target->unk_08;
    Desc *desc = self->unk_04->unk_10;

    if (obj == 0) {
        return 0;
    }
    target->unk_00 = (u32) (desc->unk_1A | (desc->unk_1E << 16));
    switch (desc->unk_1C) {
        case 0:
        case 1:
        case 2:
        case 3:
            switch (desc->unk_1F) {
                case 0:
                case 9:
                    obj->v14(target->unk_00, value.unk_00);
                    self->unk_10[0] = value.unk_00[0];
                    break;
                case 1:
                case 10:
                    obj->v14(target->unk_00, value.unk_00);
                    self->unk_10[0] = value.unk_00[1];
                    break;
                case 2:
                case 11:
                    obj->v14(target->unk_00, value.unk_00);
                    self->unk_10[0] = value.unk_00[2];
                    break;
                case 4:
                    self->unk_10[0] = obj->unk_24;
                    break;
                case 5:
                    self->unk_10[0] = obj->unk_28;
                    break;
                case 6:
                    self->unk_10[0] = obj->unk_2C;
                    break;
                default:
                    obj->v14(target->unk_00, self->unk_10);
                    break;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            obj->v14(target->unk_00, self->unk_10);
            break;
        case 16:
        case 17:
        case 18:
            self->unk_10[0] = obj->unk_24;
            self->unk_10[1] = obj->unk_28;
            self->unk_10[2] = obj->unk_2C;
            break;
        default:
            return 0;
    }
    self->unk_0C = 0;
    return 1;
}
