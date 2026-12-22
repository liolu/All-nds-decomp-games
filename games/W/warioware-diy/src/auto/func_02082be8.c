#include "m2c.h"

M2C_UNK func_02000b98();                         /* extern */
extern M2C_UNK data_021d4680;

void func_02082be8(s8 arg0) {
    void *temp_r0;

    func_02000b98(0x02000C00);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_021d4680, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg0;
    }
}
