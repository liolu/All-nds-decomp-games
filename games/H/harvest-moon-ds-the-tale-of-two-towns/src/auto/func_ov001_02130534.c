/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201a7b4();                   /* extern */
M2C_UNK func_ov001_0212fe18();                      /* extern */
M2C_UNK func_ov001_021304c8();                      /* extern */
M2C_UNK func_ov002_0225a44c();                   /* extern */
extern M2C_UNK data_ov001_0219e110;

void func_ov001_02130534(void) {
    if (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x48) == 0) {
        return;
    }
    func_ov001_021304c8();
    if (M2C_FIELD(&data_ov001_0219e110, s32 *, 0xCC) != 0) {
        func_ov001_0212fe18();
        M2C_FIELD(&data_ov001_0219e110, s32 *, 0xCC) = 0;
    }
    func_ov002_0225a44c(M2C_FIELD(&data_ov001_0219e110, s32 *, 0x48));
    func_0201a7b4(&data_ov001_0219e110);
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x48) = 0;
}
