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
void func_0207ef78(...);
void func_0206e398(...);
void func_01ff9880(...);
void func_0208ab74(...);
void func_0208aaf0(...);
void func_0206b25c(...);
extern s32 data_020fdd98;
extern Data data_020f8500;
extern u8 data_020fdf08[];
extern s32 data_02102044;
extern s32 data_020fddc8;

s32 func_0206c840(Obj *self) {
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 2;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 2;
    func_0207ef78(&data_020fdd98, 0);
    self->unk_04 = 0;
    self->unk_05 = 0;
    self->unk_06 = 0;
    self->unk_07 = 0;
    self->unk_08 = 0;
    func_0206e398(self);
    func_01ff9880(self->fileA, data_020f8500.unk_14, data_020f8500.unk_10);
    func_01ff9880(self->fileB, data_020f8500.unk_0C, data_020f8500.unk_08);
    self->unk_84 = data_020fdf08[2];
    self->setA(self->unk_84);
    self->setB(self->unk_84, data_020f8500.unk_04);
    self->unk_10 = 0x93;
    self->unk_0C = 0x10;
    self->unk_14 = -1;
    self->busy   = 0;
    func_0208ab74(&data_02102044, 0, 0);
    func_0208ab74(&data_02102044, 1, 0);
    func_0208aaf0(&data_02102044, 0, 0);
    func_0208aaf0(&data_02102044, 1, 0);
    func_0206b25c(&data_020fddc8, self);
    return 1;
}
}
