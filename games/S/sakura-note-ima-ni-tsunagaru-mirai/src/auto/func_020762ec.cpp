/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v4();
    virtual void v5();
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
    virtual void v32();
    virtual void d33();
    virtual void d34();
    virtual void v35(s32);
    u8 pad4[0x20 - 4];
    s32 unk20;
    u8 pad24[0x60 - 0x24];
    s32 unk60;
    u8 pad64[0xB8 - 0x64];
    s32 unkB8;
    u8 padBC[0x380 - 0xBC];
    u32 state;
};

extern "C" {
extern u8 data_021c163c[];
void func_02073af8(Obj *);
void func_02074090(Obj *);
void func_02074498(Obj *, s32, s32, s32);
s32 func_020744ac(Obj *);
void func_0206bc3c(void *, s32, s32);
void func_0206f10c(s32);
void func_02075f24(Obj *);
void func_02074484(Obj *, s32, s32, s32);

void func_020762ec(Obj *self) {
    if (self->unk20 == 0) {
        switch (self->state) {
        case 1:
            self->v9(self->unk60);
            func_02073af8(self);
            func_02074090(self);
            if (self->unkB8 == 1) {
                func_02074498(self, 0, 0x8000, 0x14);
            }
            self->state = 2;
            break;
        case 2:
            if (func_020744ac(self) == 0) {
                self->v4();
                func_0206bc3c(data_021c163c, 6, 1);
                func_0206f10c(-1);
                self->v9(self->unk60);
                self->v31();
                self->v29();
                func_02075f24(self);
                self->state = 3;
            }
            break;
        case 3:
            func_02074484(self, 0, 0x8000, 0x14);
            self->state = 4;
            break;
        case 4:
            if (func_020744ac(self) == 0) {
                self->v5();
                self->state = 5;
            }
            break;
        case 5:
            self->v35(1);
            break;
        case 0:
        case 6:
        case 7:
            break;
        }
    } else {
        switch (self->state) {
        case 1:
            self->v4();
            self->v9(self->unk60);
            self->v32();
            self->v29();
            func_02075f24(self);
            self->state = 2;
            break;
        case 2:
            self->state = 3;
            break;
        case 3:
            func_02074484(self, 0, 0x8000, 0xA);
            self->state = 4;
            break;
        case 4:
            if (func_020744ac(self) == 0) {
                self->state = 5;
            }
            break;
        case 5:
            self->v35(1);
            break;
        case 0:
        case 6:
        case 7:
            break;
        }
    }
}
}
