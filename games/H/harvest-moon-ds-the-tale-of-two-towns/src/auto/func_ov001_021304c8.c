/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202901c();                   /* extern */
M2C_UNK func_0202a860(); /* extern */
M2C_UNK func_0202a924();                /* extern */
M2C_UNK func_0202ae04();                     /* extern */
extern M2C_UNK data_ov001_0219e110;
extern M2C_UNK data_ov001_0219e190;

void func_ov001_021304c8(void) {
    if (M2C_FIELD(&data_ov001_0219e110, s32 *, 0xB8) == 0) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0219e110, s32 *, 0xBC) == 0) {
        func_0202a860(M2C_FIELD(&data_ov001_0219e110, s32 *, 0xD8), 0, 0, 0);
        func_0202a924(M2C_FIELD(&data_ov001_0219e110, s32 *, 0xD8), 0);
        func_0202ae04(1);
    }
    func_0202901c(&data_ov001_0219e190);
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0xB8) = 0;
}
