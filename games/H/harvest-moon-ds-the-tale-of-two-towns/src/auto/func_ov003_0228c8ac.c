/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027994();                     /* extern */
s32 func_ov003_0228bd60();                          /* extern */
s32 func_ov003_0228d194();                          /* extern */
M2C_UNK func_ov003_0228d460();                      /* extern */
M2C_UNK func_ov003_0228d47c();                      /* extern */
extern M2C_UNK data_ov003_022af558;

void func_ov003_0228c8ac(void) {
    if (M2C_FIELD(&data_ov003_022af558, void **, 4) == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov003_022af558, void **, 4), u16 *, 4) == 1) {
        if (M2C_FIELD(M2C_FIELD(&data_ov003_022af558, void **, 4), s32 *, 0x14) == 1) {
            func_ov003_0228d460();
            do {

            } while ((u32) (func_ov003_0228d194() - 2) > 2U);
            func_ov003_0228d47c();
        }
        M2C_FIELD(&data_ov003_022af558, void **, 4) = NULL;
        return;
    }
    if (func_ov003_0228bd60() == 0) {
        do {
            func_02027994(0xA);
        } while (func_ov003_0228bd60() == 0);
    }
    M2C_FIELD(&data_ov003_022af558, void **, 4) = NULL;
}
