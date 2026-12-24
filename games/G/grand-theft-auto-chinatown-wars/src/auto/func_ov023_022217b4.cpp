/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_020a74d8(...);
void func_020a6cf8(...);
void func_020a7958(...);
void func_020a6b2c(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_020ad6bc(...);
void func_020bd4b0(...);
void func_020ad684(...);
void func_020a6c10(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_01ff80e0(...);
void func_020ad6f0(...);
void func_020a72ac(...);
void func_020abf34(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov023_022263b8;
extern M2C_UNK data_ov023_02226500;

void func_ov023_022217b4(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r4;
    s32 temp_r4_2;
    s8 **temp_r0;

    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x24) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x54) != 0) {
        (*(s16 *) sp8) = 0x1000;
        func_020a6cf8(sp48, arg0 + 0x24);
        func_020a7958(&data_021ebfe7, sp48, 3, sp8, 0, 0);
    }
    ((VC2 *) (((s8 *) arg0 + 0x64)))->v();
    func_020a6b2c(sp28, arg0 + 0x24);
    (*(s32 *) sp24) = 0x1000;
    temp_r4         = (s32) (func_020aa5f0(arg0 + 0x44, sp28, sp24));
    func_020a6bcc(sp28);
    if (temp_r4 != 0) {
        temp_r4_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x40));
        func_020a6cf8(sp3C, arg0 + 0x24);
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (temp_r4_2);
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) ((*(s32 *) sp3C));
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(sp3C, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(sp3C, s32 *, 8));
        func_020af454(arg0 + 0x70);
        if (func_020a74d8(arg0 + 0x8C) != 0) {
            func_020ad6bc(arg0 + 0x8C);
        }
        (*(s32 *) sp30)           = (*(s32 *) sp3C);
        M2C_FIELD(sp30, s32 *, 4) = (s32) (M2C_FIELD(sp3C, s32 *, 4));
        M2C_FIELD(sp30, s32 *, 8) = (s32) (M2C_FIELD(sp3C, s32 *, 8));
        func_020bd4b0(spC, &data_021ebfe9, sp30, 0, 0x3E0, 0);
        func_020ad684(arg0 + 0x8C, spC);
        func_020a6c10(spC);
        func_01fff558(sp14, arg0 + 0x70, *(PAIR8 *) (&data_ov023_022263b8));
        func_020b61e8(&data_021ebfe2, 0x78, sp14);
        func_01ff80e0((*(s32 *) sp14), sp14);
        func_01fff558(sp1C, arg0 + 0x70, *(PAIR8 *) (&data_ov023_02226500));
        func_020ad6f0(arg0 + 0x8C, sp1C);
        func_01ff80e0((*(s32 *) sp1C), sp1C);
        func_020a72ac(arg0 + 0x24, 0);
    } else {
        func_020abf34(arg0 + 0x24, 0);
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    temp_r0 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x1C));
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v((s32) ((u32) (M2C_FIELD(arg0, s32 *, 0x20) * 4) >> 2));
    }
}
}
