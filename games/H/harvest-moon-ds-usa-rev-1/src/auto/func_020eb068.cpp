#include "m2c.h"
struct Obj {
    u8 p[0x4C];
};
struct Owner {
    Obj *p[8];
    u8 pad[0x150 - 0x20];
    u8 f150;
};
extern "C" {
extern s32 data_022c4a6c;
extern Obj data_022c4ad0[];
extern u8 data_022c4a70[];
extern Obj data_022c4b1c;
extern u8 data_022c4a7c[];
extern Obj data_022c4b68;
extern u8 data_022c4a88[];
extern Obj data_022c4bb4;
extern u8 data_022c4a94[];
extern Obj data_022c4c00;
extern u8 data_022c4aa0[];
extern Obj data_022c4c4c;
extern u8 data_022c4aac[];
extern Obj data_022c4c98;
extern u8 data_022c4ab8[];
extern Obj data_022c4ce4;
extern u8 data_022c4ac4[];
void func_020eb518(Obj *, s32);
void func_020eb6b8(Obj *);
void func_02151df0(Obj *, void (*)(Obj *), void *);
void func_02143fc8(void);
void func_020eb6e8(Obj *);
void func_020eb068(Owner *self) {
    if (!(data_022c4a6c & 1)) {
        func_020eb518(data_022c4ad0, 0xA7);
        func_02151df0(data_022c4ad0, func_020eb6b8, data_022c4a70);
        func_020eb518(&data_022c4b1c, 0xA8);
        func_02151df0(&data_022c4b1c, func_020eb6b8, data_022c4a7c);
        func_020eb518(&data_022c4b68, 0xA9);
        func_02151df0(&data_022c4b68, func_020eb6b8, data_022c4a88);
        func_020eb518(&data_022c4bb4, 0xAA);
        func_02151df0(&data_022c4bb4, func_020eb6b8, data_022c4a94);
        func_020eb518(&data_022c4c00, 0xAB);
        func_02151df0(&data_022c4c00, func_020eb6b8, data_022c4aa0);
        func_020eb518(&data_022c4c4c, 0xAC);
        func_02151df0(&data_022c4c4c, func_020eb6b8, data_022c4aac);
        func_020eb518(&data_022c4c98, 0xAD);
        func_02151df0(&data_022c4c98, func_020eb6b8, data_022c4ab8);
        func_020eb518(&data_022c4ce4, 0xAE);
        func_02151df0(&data_022c4ce4, func_020eb6b8, data_022c4ac4);
        data_022c4a6c |= 1;
    }
    u16 i;
    for (i = 0; i < 8; i++) {
        if ((self->p[i] = &data_022c4ad0[i]) == 0) {
            func_02143fc8();
            break;
        }
        func_020eb6e8(&data_022c4ad0[i]);
    }
    self->f150 = 0;
}
}
