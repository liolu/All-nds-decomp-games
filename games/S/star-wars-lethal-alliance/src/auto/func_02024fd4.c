#include "m2c.h"

M2C_UNK func_02024e74();                            /* extern */
M2C_UNK func_02025fe4();                      /* extern */
M2C_UNK func_02082d58();           /* extern */
extern s32 data_020ec300;

void func_02024fd4(void *arg0) {
    s32 temp_r1;

    func_02024e74();
    func_02025fe4(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r1 != 0) {
        func_02082d58(data_020ec300, temp_r1, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x138) = 1;
}
