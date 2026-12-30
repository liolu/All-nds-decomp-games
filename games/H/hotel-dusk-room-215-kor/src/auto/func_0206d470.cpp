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
void func_0206ae94(...);
s32 func_0206e638(...);
s32 func_0206e614(...);
void func_0206de0c(...);
s32 func_0206ee0c(...);
s32 func_0206d8fc(...);
void func_0206ebf8(...);
extern s32 data_020fdd08;
extern s32 data_021f4ed8;
extern u8 data_020fde48[];

s32 func_0206d470(Obj *self) {
    func_0206ae94(&data_020fdd08);
    switch (self->state) {
        case 0:
            if (func_0206e638(self) != 0 && func_0206e614(self) != 0) {
                func_0206de0c(self, 1);
            } else {
                func_0206de0c(self, 2);
            }
            self->state = 1;
            break;
        case 1:
            if (func_0206ee0c(self, &data_021f4ed8) != 0) {
                if (self->isReady() != 0) {
                    self->timer = 0;
                    self->open();
                }
            } else if (func_0206ee0c(self, 0) != 0) {
                self->select(func_0206d8fc(self, 0));
            } else {
                self->select(-1);
            }
            break;
        case 2:
            self->state = 3;
            break;
        case 3:
            if (self->close(data_020fde48[2], 1) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            return 3;
    }
    func_0206ebf8(self, self->unk_84);
    return 0;
}
}
