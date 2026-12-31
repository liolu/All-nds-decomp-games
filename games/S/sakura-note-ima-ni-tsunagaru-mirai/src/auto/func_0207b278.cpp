/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Entry { u16 x0; u16 x2; u16 x4; u16 x6; u8 pad[0x10]; };
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v9(s32);
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void v14(s32);
    virtual void v15(s32, s32);
    virtual void v16(s32);
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void v34(s32);
    virtual void v35(s32);
    u8 pad4[0x5C];
    s32 cursor;
    u8 pad64[4];
    s32 x68;
    u8 pad6c[4];
    s32 flags70;
    u8 pad74[0x1C];
    s32 x90;
    u8 pad94[0x25C];
    Entry *entries;
    u8 pad2f4[0x8C];
    u32 state;
};
struct Pad { u16 x0; u16 trg; u16 rep; };
extern "C" {
void func_02074e94(Obj *);
void func_02075028(Obj *, s32);
void func_02075880(Obj *, s32, s32, s32);
void func_020740cc(Obj *, s32, s32);
s32 func_0207b248(Obj *, s32);
s32 func_0207594c(Obj *);
void func_0207503c(Obj *, s32, s32);
void func_0207b1ac(Obj *);
void func_0207b1dc(Obj *);
s32 func_02073e44(Obj *, s32, s32);
void func_02074434(Obj *, s32, s32, s32, s32);
s32 func_020744ac(Obj *);
void func_02073ca8(Obj *);
void func_02075f24(Obj *);
void func_020743e4(Obj *, s32, s32, s32, s32);
extern Pad data_020af544;
extern u8 data_021c28d8;

void func_0207b278(Obj *self) {
    s32 old = self->cursor;

    switch (self->state) {
    case 0:
        self->v15(1, old);
        break;
    case 7:
        func_02074e94(self);
        break;
    case 1:
        self->state = 2;
        break;
    case 2:
        if (data_020af544.trg & 0x40) {
            self->x68 = func_0207594c(self);
            func_0207503c(self, self->entries[self->x68].x4, self->entries[self->x68].x6);
            self->flags70 = 0;
            func_02075028(self, 1);
            func_020740cc(self, 0, self->x90);
            self->v35(1);
        } else if (data_020af544.rep & 0x20) {
            self->cursor = func_0207b248(self, -1);
            if (old != self->cursor) {
                self->state = 3;
            }
        } else if (data_020af544.rep & 0x10) {
            self->cursor = func_0207b248(self, 1);
            if (old != self->cursor) {
                self->state = 3;
            }
        } else if (data_020af544.trg & 2) {
            func_020740cc(self, 0, 8);
            self->v35(3);
        } else if (func_02073e44(self, 0, 0) != 0) {
            func_020740cc(self, 0, 8);
            self->v35(3);
        }
        if (self->state == 3) {
            func_020740cc(self, 0, 4);
            func_02074434(self, 2, 0, 0xF, 6);
        }
        break;
    case 3:
        if (func_020744ac(self) == 0) {
            func_0207b1ac(self);
            self->v34(0);
            func_02073ca8(self);
            self->v9(self->cursor);
            self->v14(self->cursor);
            self->v16(self->cursor);
            func_0207b1dc(self);
            func_02075f24(self);
            *(s32 *) (&data_021c28d8 + 0x68) = self->cursor;
            func_02075028(self, 0);
            func_020743e4(self, 2, 0, 0xF, 6);
            self->state = 4;
        }
        break;
    case 4:
        if (func_020744ac(self) == 0) {
            self->state = 2;
        }
        break;
    case 5:
        if (func_020744ac(self) == 0) {
            self->v35(1);
        }
        break;
    }
}
}
