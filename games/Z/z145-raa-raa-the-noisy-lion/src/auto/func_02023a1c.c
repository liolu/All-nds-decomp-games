/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200f2a4(); /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK data_0207da80;
extern M2C_UNK data_0207dbe0;
extern M2C_UNK func_02023a88;

s32 func_02023a1c(void) {
    if (func_0200f2a4(&func_02023a88, &data_0207dbe0, (u16) M2C_FIELD(&data_0207d9a0, s32 *, 0x44), &data_0207da80,
                      (s32) (u16) M2C_FIELD(&data_0207d9a0, s32 *, 0x24), 1) == 2) {
        return 1;
    }
    func_02023244();
    return 0;
}
