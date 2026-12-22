#include "m2c.h"

M2C_UNK func_02024fc0();                            /* extern */
M2C_UNK func_02026114();                      /* extern */
M2C_UNK func_02082ef8();           /* extern */
extern s32 data_020ec300;

void func_02025014(void *arg0) {
    s32 temp_r1;

    func_02024fc0();
    func_02026114(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r1 == 0) {
        return;
    }
    func_02082ef8(data_020ec300, temp_r1, 0);
}
