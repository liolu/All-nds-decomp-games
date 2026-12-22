/* compiler: 2.0/base */
#include "m2c.h"

void *func_0206658c();               /* extern */
M2C_UNK func_02066ae4();                     /* extern */
extern M2C_UNK data_02109840;

void func_02055adc(M2C_UNK arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 2) != M2C_FIELD(temp_r0, u16 *, 0x186)) {
        return;
    }
    func_02066ae4(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_02109840, void **, 0x6C), void **, 0x38C), s32 *, 4) + 0x28,
                  M2C_FIELD(arg1, u8 *, 3));
}
