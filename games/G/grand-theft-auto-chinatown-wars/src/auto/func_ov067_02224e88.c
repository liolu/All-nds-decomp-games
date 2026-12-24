/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ab05c();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov067_02226c50;

void func_ov067_02224e88(s32 arg0) {
    func_020af454(arg0);
    func_020ab05c((s32) &data_021ebfe3, 0x33A, 0x4DA, 0x4C5, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226c50));
}
