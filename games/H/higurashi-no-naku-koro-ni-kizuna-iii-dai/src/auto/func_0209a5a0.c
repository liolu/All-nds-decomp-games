#include "m2c.h"

M2C_UNK func_0207fb54();                            /* extern */
M2C_UNK func_02080298();                         /* extern */
M2C_UNK func_02099708();                     /* extern */
M2C_UNK func_0209b220();                            /* extern */
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02111958;

void func_0209a5a0(void) {
    func_0207fb54();
    func_0209b220();
    func_02080298(M2C_FIELD(&data_02111958, s32 *, 0x40));
    func_02099708(1);
    M2C_FIELD(&data_0210f388, u8 *, 5) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 5) + 1);
}
