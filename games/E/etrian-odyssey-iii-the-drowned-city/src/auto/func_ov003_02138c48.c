/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b4440();                    /* extern */
M2C_UNK func_ov003_0213a224();              /* extern */
s16 func_ov003_0213a370();                          /* extern */
extern M2C_UNK data_ov003_02166aac;

void func_ov003_02138c48(void) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(&data_ov003_02166aac, void **, 4);
    func_ov003_0213a224(M2C_FIELD(temp_r5, s32 *, 0x40), M2C_FIELD(temp_r5, s32 *, 0x3C));
    M2C_FIELD(temp_r5, s32 *, 0x28) = 1;
    if (func_020b4440(func_ov003_0213a370(), 1) == 0) {
        M2C_FIELD(temp_r5, s16 *, 0x44) = 0;
        return;
    }
    M2C_FIELD(temp_r5, s16 *, 0x44) = func_ov003_0213a370();
}
