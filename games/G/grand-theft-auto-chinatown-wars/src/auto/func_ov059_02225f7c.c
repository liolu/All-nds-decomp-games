/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b7d30();
void func_020af480();
extern M2C_UNK data_ov059_02229478;
extern M2C_UNK data_ov059_022294b0;

void func_ov059_02225f7c(s32 arg0) {
    s32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x54) + 1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    if ((temp_r0 == 3) && (func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020b7d30(arg0 + 0x34, 3);
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 4) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229478));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022294b0));
}
