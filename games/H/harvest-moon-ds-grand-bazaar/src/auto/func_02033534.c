#include "m2c.h"

M2C_UNK func_020f70c0();                            /* extern */
M2C_UNK func_020f791c();                            /* extern */
M2C_UNK func_020fae54();                            /* extern */
extern M2C_UNK data_02257364;
extern M2C_UNK data_02259384;

void func_02033534(void) {
    M2C_FIELD(&data_02257364, s32 *, 8) = 1;
    func_020fae54();
    if (M2C_FIELD(&data_02259384, s32 *, 0x200) != 0) {
        func_020f791c();
    }
    func_020f70c0();
}
