/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov064_02226248;

void func_ov064_02222748(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x28) + 1;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r1;
    if (temp_r1 == 0x12) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226248));
}
