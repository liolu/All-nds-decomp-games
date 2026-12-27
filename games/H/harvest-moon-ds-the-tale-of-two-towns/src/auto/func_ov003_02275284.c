/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022634e0();                      /* extern */
M2C_UNK func_ov003_0226352c();                   /* extern */
M2C_UNK func_ov003_02263540();          /* extern */
M2C_UNK func_ov003_02275b98();                      /* extern */
extern M2C_UNK data_ov003_022a98a4;
extern M2C_UNK data_ov003_022acb1c;

void func_ov003_02275284(void) {
    if (M2C_FIELD(&data_ov003_022a98a4, s32 *, 4) != -1) {
        func_ov003_02263540(M2C_FIELD(&data_ov003_022a98a4, s32 *, 4), 2);
        func_ov003_0226352c(M2C_FIELD(&data_ov003_022a98a4, s32 *, 4));
    }
    M2C_FIELD(&data_ov003_022a98a4, s32 *, 4) = -1;
    func_ov003_02275b98();
    if (M2C_FIELD(&data_ov003_022acb1c, s32 *, 0x28) == 0) {
        return;
    }
    func_ov003_022634e0();
    M2C_FIELD(&data_ov003_022acb1c, s32 *, 0x28) = 0;
    M2C_FIELD(&data_ov003_022acb1c, s32 *, 0x18) = 0;
    M2C_FIELD(&data_ov003_022acb1c, s32 *, 8)    = 0;
}
