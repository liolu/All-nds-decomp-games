/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ada7c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226b78;

void func_ov067_022223d4(s32 arg0) {
    func_020af454(arg0);
    func_020ada7c((s32) &data_021ec67c, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226b78));
}
