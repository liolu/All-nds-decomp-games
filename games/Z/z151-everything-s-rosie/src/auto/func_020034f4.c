/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003bf0();                         /* extern */
M2C_UNK func_02007628();                            /* extern */
extern s32 data_0206c904;
extern M2C_UNK data_02076800;

void func_020034f4(void) {
    if (data_0206c904 != -1) {
        func_02007628();
    }
    func_02003bf0(M2C_FIELD(&data_02076800, s32 *, 0x14));
    M2C_FIELD(&data_02076800, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_02076800, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02076800, s32 *, 4)    = 0;
    M2C_FIELD(&data_02076800, s32 *, 0x14) = 0;
}
