#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
M2C_UNK func_02068c50();                /* extern */
M2C_UNK func_02095fc0();                            /* extern */
extern M2C_UNK data_02102b18;

void func_02095f94(M2C_UNK arg0) {
    func_02095fc0();
    func_02068c50(func_01ffa3dc(&data_02102b18, 7) + 0x36, arg0);
}
