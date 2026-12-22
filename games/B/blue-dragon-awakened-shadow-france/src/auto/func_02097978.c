#include "m2c.h"

M2C_UNK func_02095278();                            /* extern */
M2C_UNK func_020955f8();                   /* extern */
extern s32 data_02165718;
extern M2C_UNK data_02165728;

void func_02097978(void) {
    if (data_02165718 != 0) {
        func_02095278();
    }
    func_020955f8(&data_02165728);
}
