/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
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
void func_020b454c(...);
void func_020a6cf8(...);
void func_ov050_022214dc(...);
void func_020a7958(...);
void func_020a7298(...);
void func_020ada7c(...);
void func_020a3b24(...);
void func_020ab69c(...);
void func_020a2a3c(...);
s32 func_020a1988(...);
void func_020a2244(...);
void func_02002a58(...);
s32 func_020a74d8(...);
s32 func_ov050_022218b8(...);
void func_01fff558(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b4a0;

void func_ov050_02227218(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_020b454c(&data_021ebfe8, 1);
    func_020a6cf8(sp1C, &data_021ec67c);
    func_ov050_022214dc(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp1C, 8, sp8, 0, 0);
    func_020a7298(&data_021ec67c, 1);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020a3b24(1, 1);
    func_020ab69c(&data_021ebfe3);
    func_020a2a3c(sp14, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, sp14, 1, 1);
    func_02002a58(sp14);
    if (func_020a74d8(arg0 + 0x528) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x528)))->v();
    }
    if (func_020a74d8(func_ov050_022218b8(arg0 + 0x530, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov050_022218b8(arg0 + 0x530, 0);
            ((VC1 *) (obj))->v();
        }
    }
    if (func_020a74d8(func_ov050_022218b8(arg0 + 0x530, 1)) != 0) {
        {
            s32 *obj = (s32 *) func_ov050_022218b8(arg0 + 0x530, 1);
            ((VC0 *) (obj))->v();
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov050_0222b4a0));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
}
