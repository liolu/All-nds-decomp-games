/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4f74();  /* extern */
s32 func_020c5160();                         /* extern */
s32 func_020c5260();                                /* extern */
M2C_UNK func_02145b04();           /* extern */

void func_020c4f30(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020c5260();
    temp_r0 = func_020c5160(arg0);
    func_02145b04(temp_r0, temp_r5, 0x80);
    func_020c4f74(temp_r0 + 0x80, temp_r5 + 0x80, 0x180, arg0);
}
