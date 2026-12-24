/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020ada7c(...);
void func_020ab69c(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc00;

void func_ov083_02227728(s32 arg0) {
    func_020af454(arg0);
    func_020ada7c((s32) &data_021ec67c, 1, 1);
    func_020ab69c((s32) &data_021ebfe3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dc00));
}
}
