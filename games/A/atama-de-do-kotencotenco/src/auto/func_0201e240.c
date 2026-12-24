#include "m2c.h"

M2C_UNK func_020019c0();                            /* extern */
M2C_UNK func_020019e8();                            /* extern */
M2C_UNK func_02001a10();                            /* extern */
M2C_UNK func_02001a24();                            /* extern */
extern M2C_UNK data_020388f4;

void func_0201e240(void) {
    *(s16 *) 0x04001050 = 0;
    func_02001a24();
    func_02001a10();
    func_020019e8();
    func_020019c0();
    M2C_FIELD(&data_020388f4, s32 *, 0x24) = 0;
}
