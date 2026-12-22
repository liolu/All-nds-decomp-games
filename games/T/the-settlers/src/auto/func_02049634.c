#include "m2c.h"

M2C_UNK func_0203e880();                            /* extern */
extern M2C_UNK data_0208c5e8;

void func_02049634(void *arg0) {
    u16 var_r0;
    void *temp_r0;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0 != NULL) {
        temp_r2 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xD70), void **, 0x20);
        var_r0  = M2C_FIELD(temp_r2, u16 *, 0x8E) & ~0x80;
        if (M2C_FIELD(&data_0208c5e8, u16 *, 0x26) == 0) {
            var_r0 |= 0x80;
        }
        M2C_FIELD(temp_r2, u16 *, 0x8E) = var_r0;
    }
    func_0203e880();
}
