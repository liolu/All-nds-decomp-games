/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x24];
    s32 id;
    s32 unk28;
    s32 unk2C;
    u8 *unk30;
    s32 state;
    s32 prevState;
} Obj;

void func_02016274();
s32 func_020164b4(void);
void func_0202cc7c(Obj *);
s32 func_0207e134(Obj *);
s32 func_0207e148(Obj *);
void func_0207e188(Obj *);
void func_0207e198(Obj *);

void func_0207e67c(Obj *self) {
    s32 work;
    s32 *p;

    if (self->state != 10) {
        p = &work;
        do {
        switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 2:
            func_0207e188(self);
            switch (self->id) {
            case 0x1001:
            case 0xD01:
            case 0x901:
                func_02016274(0, p, 1, 0, 0, 1, 6, 1, 0);
                break;
            case 0x1402:
            case 0x1302:
            case 0x1202:
                func_02016274(0, p, 1, 0, 0, 1, 6, 1, 0);
                break;
            case 0xF03:
                func_02016274(0, p, 1, 0, 0, 1, 6, 1, 0);
                break;
            default:
                func_0207e198(self);
                break;
            }
            self->state = 3;
            break;
        case 3:
            if (func_020164b4() != 0) {
                if (func_0207e134(self) == 0) {
                    self->state = 4;
                } else {
                    self->prevState = self->state;
                    self->state = 8;
                }
                func_0207e198(self);
            }
            break;
        case 4:
            func_0207e188(self);
            switch (self->id) {
            case 0x1001:
            case 0xD01:
            case 0x901:
                func_02016274(self->unk28, self->unk30 + 0x20, self->unk2C, 0, 0, 1, 8, 10, 2);
                break;
            case 0x1402:
            case 0x1302:
            case 0x1202:
                func_02016274(self->unk28, self->unk30 + 0x20, self->unk2C, 0, 0, 1, 7, 10, 2);
                break;
            case 0xF03:
                func_02016274(self->unk28, self->unk30 + 0x20, self->unk2C, 0, 0, 1, 8, 10, 2);
                break;
            default:
                func_0207e198(self);
                break;
            }
            self->state = 5;
            break;
        case 5:
            if (func_020164b4() != 0) {
                func_0207e134(self);
                if (func_0207e148(self) == 0) {
                    self->state = 1;
                } else {
                    self->prevState = self->state;
                    self->state = 8;
                }
                func_0207e198(self);
            }
            break;
        case 6:
            func_0207e188(self);
            switch (self->id) {
            case 0x1001:
            case 0xD01:
            case 0x901:
                func_02016274(self->unk30 + 0x20, self->unk28, self->unk2C, 0, 0, 1, 6, 1, 0);
                break;
            case 0x1402:
            case 0x1302:
            case 0x1202:
                func_02016274(self->unk30 + 0x20, self->unk28, self->unk2C, 0, 0, 1, 6, 1, 0);
                break;
            case 0xF03:
                func_02016274(self->unk30 + 0x20, self->unk28, self->unk2C, 0, 0, 1, 6, 1, 0);
                break;
            default:
                func_0207e198(self);
                break;
            }
            self->state = 7;
            break;
        case 7:
            if (func_020164b4() != 0) {
                if (func_0207e134(self) == 0) {
                    self->state = 1;
                } else {
                    self->prevState = self->state;
                    self->state = 8;
                }
                func_0207e198(self);
            }
            break;
        case 9:
            self->state = 10;
            break;
        case 1:
        case 8:
        case 10:
            break;
        }
        func_0202cc7c(self);
        } while (self->state != 10);
    }
}
