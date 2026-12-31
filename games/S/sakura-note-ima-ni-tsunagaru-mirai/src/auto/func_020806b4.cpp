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
    virtual void v9(s32);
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
    virtual void v29();
    virtual void d30();
    virtual void v31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void v35(s32);
    u8 pad4[0x64];
    s32 x68;
    u8 pad6c[0x4C];
    s32 xb8;
    u8 padbc[0x2C4];
    u32 state;
    u8 pad384[0x98];
    s32 x41c;
};
struct G { u8 pad[0x58]; s32 x58; };
extern "C" {
s32 func_0207ef8c(Obj *);
void func_02073af8(Obj *);
void func_02074498(Obj *, s32, s32, s32);
s32 func_020744ac(Obj *);
void func_0206bc3c(void *, s32, s32);
void func_0206f10c(s32);
void func_0207ef60(Obj *);
void func_02074484(Obj *, s32, s32, s32);
void func_02074090(Obj *);
void func_02075f24(Obj *);
s32 func_0207f150(Obj *);
void func_02075814(Obj *, s32);
s32 func_0207f77c(Obj *);
extern u8 data_021c163c;
extern G data_021c28d8;

void func_020806b4(Obj *self) {
    if (func_0207ef8c(self) == 2) {
        switch (self->state) {
        case 0:
        case 6:
        case 7:
            break;
        case 1:
            func_02073af8(self);
            if (self->xb8 == 1) {
                func_02074498(self, 0, 0x8000, 0x14);
            }
            self->state = 2;
            break;
        case 2:
            if (func_020744ac(self) == 0 && func_0207f77c(self) == 1) {
                self->x68 = data_021c28d8.x58;
                if (self->x68 < 0) {
                    self->x68 = 0;
                }
                func_0206bc3c(&data_021c163c, 6, 1);
                func_0206f10c(-1);
                self->v9(self->x41c);
                func_0207ef60(self);
                self->state = 3;
            }
            break;
        case 3:
            func_02074484(self, 0, 0x8000, 0x14);
            self->state = 4;
            break;
        case 4:
            if (func_020744ac(self) == 0) {
                self->xb8 = 0;
                self->state = 5;
            }
            break;
        case 5:
            self->v35(0xA);
            break;
        }
    } else {
        switch (self->state) {
        case 0:
        case 6:
        case 7:
            break;
        case 1:
            func_02073af8(self);
            func_02074090(self);
            if (self->xb8 == 1 && self->x41c != 0) {
                func_02074498(self, 0, 0x8000, 0x14);
            }
            self->state = 2;
            break;
        case 2:
            if (func_020744ac(self) == 0 && func_0207f77c(self) == 1) {
                func_0206bc3c(&data_021c163c, 6, 1);
                func_0206f10c(-1);
                self->v9(self->x41c);
                self->v31();
                self->v29();
                func_02075f24(self);
                func_02075814(self, func_0207f150(self));
                self->state = 3;
            }
            break;
        case 3:
            if (self->x41c == 0) {
                func_02074484(self, 1, 0x8000, 0x14);
            } else {
                func_02074484(self, 0, 0x8000, 0x14);
            }
            self->state = 4;
            break;
        case 4:
            if (func_020744ac(self) == 0) {
                self->xb8 = 0;
                self->state = 5;
            }
            break;
        case 5:
            self->v35(1);
            break;
        }
    }
}
}
