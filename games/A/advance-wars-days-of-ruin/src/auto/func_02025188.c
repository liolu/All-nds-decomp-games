#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
extern M2C_UNK data_0212dca4;

void func_02025188(s8 arg0) {
    void *temp_r0;

    func_02000b9c(0x02000C1C);
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_0212dca4, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg0;
    }
}
