/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov073_022315f8;

void func_ov073_02227da4(void *arg0) {
    s8 var_r2;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x58) = var_r2;
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022315f8));
}
