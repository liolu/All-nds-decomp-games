/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02067d04();             /* extern */

void func_020a6464(void *arg0) {
    u8 temp_r1;
    void *temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x38) = 0U;
    temp_r0                     = M2C_FIELD(arg0, void **, 0x24);
    temp_r1                     = M2C_FIELD(temp_r0, u8 *, 0x12);
    if ((temp_r1 == 3) || (temp_r1 == 5)) {
        func_02067d04(temp_r0, 3);
        if (M2C_FIELD(arg0, u16 *, 8) != 0x7D) {
            return;
        }
        if (M2C_FIELD(arg0, s16 *, 0x48) != 0x200) {
            return;
        }
        func_02067d04(M2C_FIELD(arg0, void **, 0x24), 4);
        return;
    }
    func_02067d04(temp_r0, 1);
}
