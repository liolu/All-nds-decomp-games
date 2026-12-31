/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 data[0x9A0];
} SaveSlot;

typedef struct {
    u8 pad0[0xA48];
    s32 state;
} Dialog;

typedef struct {
    u8 pad0[0x68];
    s32 slot;
    u8 pad6c[0x41C - 0x6C];
    s32 type;
    SaveSlot slots[3];
    Dialog *dialog;
    u8 pad2104[0x2110 - 0x2104];
    u32 state;
    u8 pad2114[0x2168 - 0x2114];
    s32 unk2168;
} Menu;

typedef struct {
    u16 held;
    u16 trigger;
} Keys;

void func_0207fc58(Menu *, s32, s32, s32);
Dialog *_Znwm(s32);
void func_020817e8(Dialog *, s32, s32, SaveSlot *, s32, s32, s32, s32, s32);
void func_020740cc(Menu *, s32, s32);
void func_020803a0(Menu *, s32);
s32 func_02075adc(Menu *);
void func_0208053c(Menu *);
extern Keys data_020af544;

s32 func_0207f8dc(Menu *self) {
    switch (self->state) {
    case 0:
        self->state = 1;
        break;
    case 1:
        self->unk2168 = 0;
        self->state = 2;
    case 2:
        switch (self->type) {
        case 3:
            func_0207fc58(self, self->slot, 2, 0);
            break;
        case 5:
            func_0207fc58(self, self->slot, 3, 0);
            break;
        case 4:
            func_0207fc58(self, self->slot, 4, 0);
            break;
        default:
            func_0207fc58(self, self->slot, 1, 0);
            break;
        }
        self->state = 3;
        break;
    case 3:
        if (self->dialog == 0) {
            Dialog *d = _Znwm(0xA64);
            if (d != 0) {
                func_020817e8(d, 0, self->slot, &self->slots[self->slot], 1, -1, 0x3C, 1, 1);
            }
            self->dialog = d;
        }
        self->state = 4;
        break;
    case 4:
        if (self->dialog->state == 2) {
            func_020740cc(self, 0, 0x13);
            self->dialog->state = 9;
            self->dialog = 0;
            self->state = 5;
        }
        break;
    case 5:
        func_020803a0(self, 0);
        self->state = 6;
        break;
    case 6:
        if ((data_020af544.trigger & 0x203) || func_02075adc(self) != 0) {
            func_020740cc(self, 0, 7);
            func_0208053c(self);
            self->state = 7;
        }
        break;
    case 7:
        return 1;
    }
    return 0;
}
