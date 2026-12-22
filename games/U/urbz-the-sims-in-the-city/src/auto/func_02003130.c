/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001050();              /* extern */
void *func_02001bb4();               /* extern */
M2C_UNK func_02003104();              /* extern */

void func_02003130(void *arg0, s8 arg1, s8 arg2) {
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0xFD) = arg2;
    M2C_FIELD(arg0, s8 *, 0xFC) = arg1;
    temp_r0                     = func_02001bb4(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x95) = (u8) M2C_FIELD(temp_r0, u8 *, 0xC);
    func_02003104(arg0, temp_r0);
    func_02001050(arg0, temp_r0);
}
