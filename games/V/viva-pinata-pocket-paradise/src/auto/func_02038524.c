/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba70(); /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_0207f028(); /* extern */
M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                      /* extern */

void func_02038524(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0xC8) + 1);
    if (!(7 & M2C_FIELD(arg0, s32 *, 0xC8)) && (M2C_FIELD(arg0, u8 *, 0xCC) == 0)) {
        func_020839b4(arg0, 1);
    }
    func_02083a18(arg0);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xD0);
    func_0207f028(arg0 + 0x54, arg0 + 0x2C, temp_r2, temp_r2 * 4, temp_r2);
    if ((M2C_FIELD(arg0, u8 *, 0xCC) != 0) && (M2C_FIELD(arg0, u16 *, 0xB6) == 0)) {
        func_02076fc8(arg0);
    }
    func_01ffba70(arg0, arg0 + 0x2C, 0x28000, 0x28000, 0x28000);
}
