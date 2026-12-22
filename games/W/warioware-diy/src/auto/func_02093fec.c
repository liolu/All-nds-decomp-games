#include "m2c.h"

s32 func_0209393c();                                /* extern */
s32 func_02094080();                         /* extern */
s32 func_02094164();                         /* extern */
M2C_UNK func_0209420c();                /* extern */
M2C_UNK func_02094220();                /* extern */
M2C_UNK func_02094324();                         /* extern */
M2C_UNK func_0209432c();                         /* extern */
extern M2C_UNK data_021d48d8;

void func_02093fec(void) {
    func_0209420c(2, func_02094080(2));
    func_02094220(2, func_02094164(2));
    if ((M2C_FIELD(&data_021d48d8, s32 *, 4) != 0) && ((func_0209393c() & 3) != 1)) {
        return;
    }
    func_02094324(0x0200002B);
    func_0209432c(0x023E0021);
}
