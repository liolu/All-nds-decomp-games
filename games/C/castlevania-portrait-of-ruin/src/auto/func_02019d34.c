/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_0201b9c8();             /* extern */

void func_02019d34(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_02018b00(0x12) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AE8) == 1) {
            M2C_FIELD(arg0, s32 *, 4) = 0x28;
        }
        func_0201b9c8(arg0, 0x27);
    }
    if (func_02018b00(0xF) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        func_0201b9c8(arg0, 0x1F);
    }
    if (func_02018b00(0xC) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0201b9c8(arg0, 0x17);
}
