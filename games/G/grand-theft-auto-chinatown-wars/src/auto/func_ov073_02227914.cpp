/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480(...);
s32 func_ov073_02227ad4(...);
void func_ov073_0222dedc(...);
extern M2C_UNK data_ov073_02230f50;

void func_ov073_02227914(s32 arg0) {
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230f50));
    func_ov073_0222dedc(func_ov073_02227ad4(arg0));
}
}
