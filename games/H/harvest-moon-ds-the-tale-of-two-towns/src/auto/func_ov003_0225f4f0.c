/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02265c84();                   /* extern */
s32 func_ov003_02265cd0();                          /* extern */
extern M2C_UNK data_ov003_022abb2c;

void func_ov003_0225f4f0(void) {
    if (M2C_FIELD(&data_ov003_022abb2c, s32 *, 4) == 0) {
        return;
    }
    if (func_ov003_02265cd0() != 0) {
        return;
    }
    func_ov003_02265c84(M2C_FIELD(&data_ov003_022abb2c, s32 *, 4));
    M2C_FIELD(&data_ov003_022abb2c, s32 *, 4) = 0;
}
