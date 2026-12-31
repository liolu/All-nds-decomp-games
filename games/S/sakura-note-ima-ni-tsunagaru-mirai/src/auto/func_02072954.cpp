/* compiler: 2.0/sp2p2 */
#include "m2c.h"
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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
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
    virtual void d34();
    virtual void v35(s32);
    u8 pad4[0x5C];
    s32 x60;
    u8 pad64[4];
    s32 x68;
    u8 pad6c[0x314];
    u32 state;
    s32 x384;
    u8 pad388[0x160];
    s32 x4e8;
    u8 pad4ec[0x24];
    s32 x510;
    s32 x514;
    s32 x518;
};
typedef struct { u16 x0; u16 trg; } Pad;
extern "C" {
void func_02071aac(Obj *, s32, s32);
void func_02075028(Obj *, s32);
s32 func_02075adc(Obj *);
s32 func_02073160(Obj *, s32, s32);
s32 func_02042324(void *);
s32 func_02076eb8(void *);
s32 func_02042334(void *);
s32 func_02076ee8(void *, s32);
void func_02072040(Obj *, s32);
extern Pad data_020af544;
extern u8 data_021c0648;
extern u8 data_021c28d8;

void func_02072954(Obj *self) {
    switch (self->state) {
    case 0:
    case 6:
    case 7:
        break;
    case 1:
        self->x518 = 0;
        func_02071aac(self, self->x68, 0);
        func_02075028(self, 0);
        self->x384 = 1;
        self->state = 2;
        break;
    case 2:
        if (self->x514 == 2) {
            if (!(data_020af544.trg & 2) && !(data_020af544.trg & 1) && func_02075adc(self) == 0) {
                return;
            }
            self->state = 4;
        } else if (func_02073160(self, 0, 1) == 1) {
            switch (self->x510) {
            case 0:
                if (self->x4e8 != 0) {
                    if (func_02042324(&data_021c0648) != 0) {
                        if (self->x68 >= 8) {
                            self->state = 5;
                        } else {
                            self->x518 = 1;
                            self->state = 5;
                        }
                    } else if (self->x68 < 8) {
                        if (self->x60 == func_02076eb8(&data_021c28d8)) {
                            self->x518 = 2;
                            self->state = 5;
                        } else {
                            self->x518 = 0;
                            func_02071aac(self, -1, 4);
                            self->x384 = 1;
                            self->state = 3;
                        }
                    } else {
                        self->x518 = 3;
                        func_02071aac(self, -1, 7);
                        self->x384 = 1;
                        self->state = 3;
                    }
                } else {
                    if (func_02042324(&data_021c0648) != 0 && self->x68 < 8) {
                        self->x518 = 1;
                    }
                    self->state = 5;
                }
                if (self->x518 == 1) {
                    if (self->x60 != func_02076ee8(&data_021c28d8, func_02042334(&data_021c0648))) {
                        self->x518 = -1;
                        self->state = 4;
                    }
                }
                break;
            case 1:
                self->x518 = -1;
                self->state = 4;
                break;
            case 2:
                self->x518 = 0x63;
                self->state = 5;
                if (self->x4e8 != 0) {
                    if (self->x60 != func_02076eb8(&data_021c28d8)) {
                        func_02071aac(self, -1, 4);
                        self->x384 = 1;
                        self->state = 3;
                    }
                }
                break;
            }
        }
        break;
    case 3:
        if (func_02073160(self, 1, 0) == 1) {
            switch (self->x510) {
            case 0:
                self->state = 5;
                break;
            case 1:
                self->x518 = -1;
                self->state = 4;
                break;
            case 2:
                self->x518 = 0x63;
                self->state = 5;
                break;
            }
        }
        break;
    case 4:
        func_02075028(self, 1);
        func_02072040(self, 0);
        self->v35(1);
        break;
    case 5:
        func_02075028(self, 1);
        func_02072040(self, 0);
        self->v35(4);
        break;
    }
}
}
