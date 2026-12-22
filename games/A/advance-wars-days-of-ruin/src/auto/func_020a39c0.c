#include "m2c.h"

void *func_01ffa3dc();            /* extern */
s16 func_020a3790();                         /* extern */
M2C_UNK func_020a3934();                            /* extern */
extern M2C_UNK data_021204f4;

void func_020a39c0(M2C_UNK arg0) {
    void *temp_r4;

    func_020a3934();
    temp_r4                         = func_01ffa3dc(&data_021204f4, 7);
    M2C_FIELD(temp_r4, s16 *, 0x36) = func_020a3790(arg0);
    M2C_FIELD(temp_r4, s16 *, 0x38) = 0;
}
