/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02030ca8();                         /* extern */
M2C_UNK func_020deed0();                         /* extern */

void func_020481c4(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_02030ca8(temp_r4);
        func_020deed0(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_02030ca8(temp_r4_2);
        func_020deed0(temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
