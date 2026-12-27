#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
extern M2C_UNK data_020e9504;

void func_ov008_021b1ba0(s8 arg0) {
    void *temp_r0;

    func_02000b9c(0x02000C38);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_020e9504, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg0;
    }
}
