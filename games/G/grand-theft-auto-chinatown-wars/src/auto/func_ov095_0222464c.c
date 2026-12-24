/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov095_02228d98;

void func_ov095_0222464c(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_r2;
    if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 0x5C)) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d98));
}
