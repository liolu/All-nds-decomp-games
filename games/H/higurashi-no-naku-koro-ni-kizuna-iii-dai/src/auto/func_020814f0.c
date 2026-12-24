#include "m2c.h"

M2C_UNK func_020bd614();                            /* extern */
extern M2C_UNK data_0224389c;

s32 func_020814f0(void) {
    s32 temp_r4;
    void *temp_r5;

    if (M2C_FIELD(&data_0224389c, void **, 0x14) == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0224389c, void **, 0x14), s32 *, 0);
    temp_r5 = M2C_FIELD(M2C_FIELD(&data_0224389c, void **, 0x14), void **, 4);
    func_020bd614();
    M2C_FIELD(&data_0224389c, void **, 0x14) = temp_r5;
    return temp_r4;
}
