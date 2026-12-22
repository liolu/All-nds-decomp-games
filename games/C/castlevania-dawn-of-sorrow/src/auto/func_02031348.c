/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02020ca0();           /* extern */
M2C_UNK func_020312c0();                /* extern */
s32 func_ov000_021e7a60();                  /* extern */
s32 func_ov000_021e7af0();                   /* extern */
s32 func_ov000_021e7b2c();                   /* extern */

void func_02031348(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_ov000_021e7b2c(arg1);
    func_02020ca0(func_ov000_021e7a60(temp_r4, func_ov000_021e7af0(arg1)), arg0 + 0xD0, 0);
    func_020312c0(arg0, 0x2000);
}
