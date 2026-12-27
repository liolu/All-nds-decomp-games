#include "m2c.h"

s32 func_02026978();            /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK data_ov005_0218db40;
extern M2C_UNK func_ov005_0217367c;

s32 func_ov005_0217363c(void) {
    func_ov005_02173610(3);
    if (func_02026978(&func_ov005_0217367c, &data_ov005_0218db40) == 2) {
        return 1;
    }
    func_ov005_02173620();
    func_ov005_02173610(9);
    return 0;
}
