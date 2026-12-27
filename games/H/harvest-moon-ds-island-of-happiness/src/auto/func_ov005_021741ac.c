#include "m2c.h"

s32 func_02026e98();              /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
M2C_UNK func_ov005_021748ac();                      /* extern */
extern M2C_UNK func_ov005_021741e4;

s32 func_ov005_021741ac(void) {
    func_ov005_02173610(3);
    if (func_02026e98(&func_ov005_021741e4, 0) == 2) {
        return 1;
    }
    func_ov005_02173620();
    func_ov005_021748ac();
    return 0;
}
