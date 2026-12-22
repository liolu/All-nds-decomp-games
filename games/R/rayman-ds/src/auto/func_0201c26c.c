/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK (*func_0202b68c(M2C_UNK))(M2C_UNK, M2C_UNK); /* extern */
s32 func_0202b6bc();                                /* extern */
M2C_UNK (*func_0202b6d4(s32))(M2C_UNK);             /* extern */

void func_0201c26c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK (*temp_r4)(M2C_UNK, M2C_UNK);
    s32 temp_r5;

    temp_r5 = func_0202b6bc();
    temp_r4 = func_0202b68c(arg0);
    func_0202b6d4(temp_r5)(arg2);
    temp_r4(arg1, arg2);
}
