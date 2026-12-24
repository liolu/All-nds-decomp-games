/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a4e98();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222e238;

void func_ov051_02225e20(s32 arg0) {
    func_020af454(arg0);
    func_020a4e98((s32) &data_ov000_02217fe0, 0x4CB, 1, 0xF0, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e238));
}
