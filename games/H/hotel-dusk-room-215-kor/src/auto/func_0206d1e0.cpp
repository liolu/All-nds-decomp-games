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
    virtual void setB(s32, void *);
    virtual void d14();
    virtual void setA(s32);

    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    s16 unk_0A;
    u8 unk_0C;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x84 - 0x18];
    u8 unk_84;
    u8 unk_85[7];
    u8 fileA[0x110];
    u8 fileB[0x2E5 - 0x19C];
    u8 busy;
};

typedef struct {
    s16 x;
    s16 y;
    void *unk_04;
    void *unk_08;
    void *unk_0C;
    void *unk_10;
    void *unk_14;
} Data;

extern "C" {
void func_0207f848(...);
void func_0206edb4(...);
void func_01ff9880(...);
void func_0208b458(...);
void func_0208b3d4(...);
void func_0206b9d8(...);
extern s32 data_020fdcd8;
extern s32 data_020fdb1c[];
extern void *data_020f7c8c[];
extern u8 data_020fde48[];
extern s32 data_020fdd08;
extern s32 data_02101f88;

s32 func_0206d1e0(Obj *self) {
    void *back;
    void *front;

    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
    func_0207f848(&data_020fdcd8, 0);
    self->unk_04 = 0;
    self->unk_05 = 0;
    self->unk_06 = 0;
    self->unk_07 = 0;
    self->unk_08 = 0;
    func_0206edb4(self);
    switch (data_020fdb1c[0]) {
        case 2:
            back  = data_020f7c8c[0xC];
            front = data_020f7c8c[3];
            break;
        case 3:
            back  = data_020f7c8c[8];
            front = data_020f7c8c[0xD];
            break;
        case 4:
            back  = data_020f7c8c[6];
            front = data_020f7c8c[1];
            break;
        case 5:
            back  = data_020f7c8c[4];
            front = data_020f7c8c[9];
            break;
        case 6:
            back  = data_020f7c8c[0xB];
            front = data_020f7c8c[5];
            break;
    }
    func_01ff9880(self->fileA, back, front);
    func_01ff9880(self->fileB, data_020f7c8c[7], data_020f7c8c[0xA]);
    self->unk_84 = data_020fde48[2];
    self->setA(self->unk_84);
    self->setB(self->unk_84, data_020f7c8c[2]);
    self->unk_10 = 0x94;
    self->unk_0C = 0x10;
    self->unk_14 = -1;
    self->busy   = 0;
    func_0208b458(&data_02101f88, 0, 0);
    func_0208b458(&data_02101f88, 1, 0);
    func_0208b3d4(&data_02101f88, 0, 0);
    func_0208b3d4(&data_02101f88, 1, 0);
    func_0206b9d8(&data_020fdd08, self);
    return 1;
}
}
