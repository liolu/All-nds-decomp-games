/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { u8 pad[0x9A0]; } Item;
typedef struct { u8 pad[0xA48]; s32 state; } Sub;
typedef struct {
    u8 pad0[0x68];
    s32 index;
    u8 pad1[0x420 - 0x6C];
    Item items[3];
    u8 pad2[0x2100 - 0x420 - 3 * 0x9A0];
    Sub *sub;
    u8 pad3[0x2110 - 0x2104];
    u32 state;
    u8 pad4[0x2168 - 0x2114];
    s32 unk_2168;
} Obj;

void func_0207fc58(Obj *, s32, s32, s32);
void *_Znwm(s32);
void func_020817e8(void *, s32, s32, void *, s32, s32, s32, s32, s32);
void func_020740cc(Obj *, s32, s32);
void func_0207f360(Obj *, s32);
void func_0207f700(Obj *, s32);
void func_0207f0b8(Obj *, s32);

s32 func_0207faf4(Obj *self) {
    Sub *p;

    switch (self->state) {
    case 0:
        self->state = 1;
        break;
    case 1:
        self->unk_2168 = 0;
        self->state = 2;
    case 2:
        func_0207fc58(self, self->index, 0, 1);
        self->state = 3;
        break;
    case 3:
        if (self->sub == 0) {
            p = (Sub *) _Znwm(0xA64);
            if (p != 0) {
                func_020817e8(p, 0, self->index, &self->items[self->index], 1, 0xF, 0x3C, 1, 1);
            }
            self->sub = p;
        }
        self->state = 4;
        break;
    case 4:
        if (self->sub->state == 2) {
            self->sub->state = 9;
            self->sub = 0;
            self->state = 7;
        }
        break;
    case 5:
    case 6:
        break;
    case 7:
        func_020740cc(self, 0, 8);
        func_0207f360(self, self->index);
        func_0207f700(self, self->index);
        func_0207f0b8(self, self->index);
        return 1;
    }
    return 0;
}
