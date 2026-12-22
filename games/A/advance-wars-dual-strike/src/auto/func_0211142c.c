/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02111324();                                /* extern */
s32 func_02111358();                                /* extern */
s32 func_021114a4();                                /* extern */
extern s32 data_0218c150;

s32 func_0211142c(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_0218c150 == -1) {
        temp_r4 = func_02111358();
        if (func_021114a4() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_02111324() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_0218c150 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_0218c150;
}
