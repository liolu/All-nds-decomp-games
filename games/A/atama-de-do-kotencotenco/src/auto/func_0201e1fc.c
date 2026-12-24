#include "m2c.h"

M2C_UNK func_02001a4c();                            /* extern */
M2C_UNK func_02001a60();                            /* extern */
M2C_UNK func_02001a74();                            /* extern */
M2C_UNK func_02001a98();                            /* extern */
M2C_UNK func_02001abc();                            /* extern */
M2C_UNK func_02001ad0();                            /* extern */
extern M2C_UNK data_020388f4;

void func_0201e1fc(void) {
    *(s16 *) 0x04001050 = 0;
    func_02001ad0();
    func_02001abc();
    func_02001a98();
    func_02001a74();
    func_02001a60();
    func_02001a4c();
    M2C_FIELD(&data_020388f4, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020388f4, s32 *, 0x20) = 0;
}
