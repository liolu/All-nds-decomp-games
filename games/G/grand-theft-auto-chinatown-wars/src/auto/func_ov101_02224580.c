/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov101_0222c3d8;

void func_ov101_02224580(s32 arg0) {
    s32 temp_r0;

    func_020af454(arg0);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 < 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c3d8));
    }
}
