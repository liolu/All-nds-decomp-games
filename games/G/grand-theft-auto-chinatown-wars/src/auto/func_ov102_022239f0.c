/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov102_02223a24();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov102_022282d8;

void func_ov102_022239f0(s32 arg0) {
    s32 temp_r0;

    func_020af454(arg0);
    func_ov102_02223a24(arg0);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 == 0x10) {
        func_02016c80(arg0 + 0x2C);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov102_022282d8));
}
