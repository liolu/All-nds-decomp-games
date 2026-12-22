#include "m2c.h"

M2C_UNK func_02050014();                         /* extern */
M2C_UNK func_02050028();                /* extern */
M2C_UNK func_0205122c();                            /* extern */
M2C_UNK func_0206b168();                            /* extern */
extern M2C_UNK data_020c5a00;
extern M2C_UNK data_021ccda4;

void func_0206a830(void) {
    if (M2C_FIELD(&data_020c5a00, s32 *, 4) != -1) {
        func_02050028(M2C_FIELD(&data_020c5a00, s32 *, 4), 2);
        func_02050014(M2C_FIELD(&data_020c5a00, s32 *, 4));
    }
    M2C_FIELD(&data_020c5a00, s32 *, 4) = -1;
    func_0206b168();
    if (M2C_FIELD(&data_021ccda4, s32 *, 0x28) == 0) {
        return;
    }
    func_0205122c();
    M2C_FIELD(&data_021ccda4, s32 *, 0x28) = 0;
    M2C_FIELD(&data_021ccda4, s32 *, 0x18) = 0;
    M2C_FIELD(&data_021ccda4, s32 *, 8)    = 0;
}
