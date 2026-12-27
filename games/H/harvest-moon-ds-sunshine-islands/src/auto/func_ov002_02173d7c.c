#include "m2c.h"

s32 func_ov002_02172a08();                       /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
M2C_UNK func_ov002_02173c48();       /* extern */

void func_ov002_02173d7c(void *arg0) {
    s32 temp_r0;
    void *temp_r3;

    if (func_ov002_02172a08(M2C_FIELD(arg0, void **, 4) + 0x70) == 0) {
        return;
    }
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC) - 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    if (temp_r0 > 0) {
        func_ov002_02173c48(arg0, 1);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r3, u8 *, 0x102) != 0) {
        func_ov002_02173320(temp_r3 + 0xB4, 5, 0);
        return;
    }
    if (M2C_FIELD(temp_r3, u8 *, 0x103) != 0) {
        func_ov002_02173320(temp_r3 + 0xB4, 7, 0);
        return;
    }
    func_ov002_02173320(temp_r3 + 0xB4, 0, 0);
}
