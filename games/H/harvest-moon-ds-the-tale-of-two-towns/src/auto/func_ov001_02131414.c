/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_0202bd9c(); /* extern */
M2C_UNK func_0202c25c();                     /* extern */
s32 func_0202c274();                         /* extern */
extern M2C_UNK data_ov001_0224a680;
extern M2C_UNK data_ov001_0224a698;

void func_ov001_02131414(void) {
    M2C_FIELD(&data_ov001_0224a680, s16 *, 8)   = 0;
    M2C_FIELD(&data_ov001_0224a680, s16 *, 0xA) = 0;
    M2C_FIELD(&data_ov001_0224a680, s16 *, 0xC) = 1;
    M2C_FIELD(&data_ov001_0224a680, s16 *, 0xE) = 0;
    func_0202bd9c(0, 4, &data_ov001_0224a698, 5);
    func_0202c25c(2);
    if (func_0202c274(2) == 0) {
        return;
    }
    func_02029964();
}
