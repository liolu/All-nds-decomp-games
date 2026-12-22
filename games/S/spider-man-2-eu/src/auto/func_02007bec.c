/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020067cc(); /* extern */
M2C_UNK func_02006ac4();             /* extern */
s32 func_020086fc();                 /* extern */

void func_02007bec(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020086fc(arg0, 0x10);
    func_020067cc(arg0, temp_r0, 0, 0);
    func_02006ac4(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x362));
    M2C_FIELD(arg0, s32 *, 0x380) = 8;
}
