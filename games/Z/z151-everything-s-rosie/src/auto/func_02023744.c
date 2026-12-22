/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f2a4(); /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK data_0207a420;
extern M2C_UNK data_0207a500;
extern M2C_UNK data_0207a660;
extern M2C_UNK func_020237b0;

s32 func_02023744(void) {
    if (func_0200f2a4(&func_020237b0, &data_0207a660, (u16) M2C_FIELD(&data_0207a420, s32 *, 0x44), &data_0207a500,
                      (s32) (u16) M2C_FIELD(&data_0207a420, s32 *, 0x24), 1) == 2) {
        return 1;
    }
    func_02022f6c();
    return 0;
}
