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
    virtual void open();
    virtual void select(s32);
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual s32 close(s32, s32);
    virtual void d18();
    virtual s32 isReady();

    u8 state;
    u8 unk_05[0x84 - 5];
    u8 unk_84;
    u8 unk_85[0x2F8 - 0x85];
    s16 timer;
};

extern "C" {
void func_0206b1d4(...);
s32 func_0206e9b8(...);
s32 func_0206e994(...);
void func_0206e18c(...);
s32 func_0206f18c(...);
s32 func_0206dc7c(...);
void func_0206ef78(...);
extern s32 data_02100da8;
extern s32 data_021f7f78;
extern u8 data_02100ee8[];

s32 func_0206d7f0(Obj *self) {
    func_0206b1d4(&data_02100da8);
    switch (self->state) {
        case 0:
            if (func_0206e9b8(self) != 0 && func_0206e994(self) != 0) {
                func_0206e18c(self, 1);
            } else {
                func_0206e18c(self, 2);
            }
            self->state = 1;
            break;
        case 1:
            if (func_0206f18c(self, &data_021f7f78) != 0) {
                if (self->isReady() != 0) {
                    self->timer = 0;
                    self->open();
                }
            } else if (func_0206f18c(self, 0) != 0) {
                self->select(func_0206dc7c(self, 0));
            } else {
                self->select(-1);
            }
            break;
        case 2:
            self->state = 3;
            break;
        case 3:
            if (self->close(data_02100ee8[2], 1) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            return 3;
    }
    func_0206ef78(self, self->unk_84);
    return 0;
}
}
