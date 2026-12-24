/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov089_0222a0d0;

void func_ov089_02222d3c(s32 arg0) {
    s32 temp_r0;

    func_020af454(arg0);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x24) + 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    if (temp_r0 < 4) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a0d0));
    }
}
