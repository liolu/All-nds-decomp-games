/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0226027c();                   /* extern */
M2C_UNK func_ov003_02294e58(); /* extern */
M2C_UNK func_ov003_0229bc98();               /* extern */
M2C_UNK func_ov003_022a05a4();                      /* extern */
void *func_ov003_022a2ad8();                        /* extern */
M2C_UNK func_ov003_022a2ae8();               /* extern */
M2C_UNK func_ov003_022a2bb8();                      /* extern */
M2C_UNK func_ov003_022a30d8();                      /* extern */
M2C_UNK func_ov003_022a36d0();                      /* extern */
extern M2C_UNK data_ov003_022b1510;

void func_ov003_0229c14c(void) {
    if (func_ov003_022a2ad8() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x5E0) != 0) {
        if (M2C_FIELD(&data_ov003_022b1510, s32 *, 0x14) != 0) {
            M2C_FIELD(&data_ov003_022b1510, s32 *, 0x10) = 1;
        } else {
            func_ov003_0226027c(M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x5E0));
            M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x5E0) = 0;
        }
    }
    func_ov003_022a36d0();
    func_ov003_022a2ae8(0);
    if (M2C_FIELD(&data_ov003_022b1510, s32 *, 0xC) != 0) {
        func_ov003_02294e58(4, M2C_FIELD(&data_ov003_022b1510, s32 *, 0xC), 0);
        M2C_FIELD(&data_ov003_022b1510, s32 *, 0xC) = 0;
    }
    func_ov003_022a05a4();
    M2C_FIELD(func_ov003_022a2ad8(), s8 *, 0x4C) = 1;
    func_ov003_022a2bb8();
    func_ov003_022a30d8();
    M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x7C4) = 1;
    func_ov003_0229bc98(1);
}
