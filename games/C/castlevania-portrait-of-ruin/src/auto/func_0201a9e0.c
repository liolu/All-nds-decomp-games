/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b068();                            /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_02293208();                          /* extern */
s32 func_ov003_02294300();                          /* extern */

void func_0201a9e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_ov003_02294300() == 0) {
        M2C_FIELD(arg0, s32 *, 0x1ACC) = 0;
        func_0201b068();
        func_0201b9c8(arg0, 0x26);
        return;
    }
    func_ov003_02294300();
    if (func_ov003_02293208() == 1) {
        M2C_FIELD(arg0, s32 *, 0x1ACC) = 1;
        func_0201b9c8(arg0, 0xF);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1ACC) = 0;
    func_0201b9c8(arg0, 0x25);
}
