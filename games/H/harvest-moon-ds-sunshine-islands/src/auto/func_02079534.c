#include "m2c.h"

s32 func_02044848();                                /* extern */
M2C_UNK func_02059660();                /* extern */
M2C_UNK func_02078e24();                            /* extern */
M2C_UNK func_020792b8();                            /* extern */
extern u16 data_020ec7fe;
extern u16 data_020ec802;

s32 func_02079534(void *arg0) {
    s32 temp_r0;

    func_02078e24();
    func_020792b8();
    if (func_02044848() == 0) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r0 != 0) && ((data_020ec7fe | data_020ec802) & 1)) {
        func_02059660(temp_r0, 1);
    }
    return 1;
}
