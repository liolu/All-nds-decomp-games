/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov064_022262c0;

void func_ov064_0222470c(s32 arg0) {
    func_020af454(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022262c0));
}
