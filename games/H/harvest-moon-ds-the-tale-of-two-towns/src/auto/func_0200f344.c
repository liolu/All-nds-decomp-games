/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200ffe0();                     /* extern */
M2C_UNK func_020117ac();                            /* extern */
M2C_UNK func_020118ec();                            /* extern */
M2C_UNK func_ov003_022a3dd4();    /* extern */
extern M2C_UNK data_0205ca90;
extern M2C_UNK func_02011448;

void func_0200f344(void) {
    func_0200ffe0(0x13);
    func_ov003_022a3dd4(&func_02011448, 0);
    M2C_FIELD(&data_0205ca90, s32 *, 0x3E8) = 1;
    M2C_FIELD(&data_0205ca90, s32 *, 0x3F4) = 0;
    M2C_FIELD(&data_0205ca90, s32 *, 0x3F8) = 0;
    func_020117ac();
    func_020118ec();
    M2C_FIELD(&data_0205ca90, s32 *, 0x418) = 0;
}
