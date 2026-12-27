#include "m2c.h"

s32 func_02026890();   /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK data_ov005_0218f000;
extern M2C_UNK func_ov005_021746cc;

s32 func_ov005_02174688(void) {
    func_ov005_02173610(3);
    if (func_02026890(&data_ov005_0218f000, &func_ov005_021746cc, 2) == 2) {
        return 1;
    }
    func_ov005_02173620();
    func_ov005_02173610(0xA);
    return 0;
}
