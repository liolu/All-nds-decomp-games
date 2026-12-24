/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad218(...);
void func_020ad208(...);
void func_020af480(...);
s32 func_ov073_02227ad4(...);
void func_ov073_0222dedc(...);
extern M2C_UNK data_ov073_02230b60;

void func_ov073_02227954(s32 arg0) {
    func_020ad218(arg0 + 0x1C, 1);
    func_020ad208(arg0 + 0x1C, 0x5A);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230b60));
    func_ov073_0222dedc(func_ov073_02227ad4(arg0));
}
}
