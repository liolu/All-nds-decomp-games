/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_0219df74;

void func_ov001_0212c480(void) {
    if (M2C_FIELD(&data_ov001_0219df74, s32 *, 0) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_0219df74, s32 *, 0) = 0;
    }
    if (M2C_FIELD(&data_ov001_0219df74, s32 *, 8) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_0219df74, s32 *, 8) = 0;
    }
    if (M2C_FIELD(&data_ov001_0219df74, s32 *, 4) == 0) {
        return;
    }
    func_0200a438();
    M2C_FIELD(&data_ov001_0219df74, s32 *, 4) = 0;
}
