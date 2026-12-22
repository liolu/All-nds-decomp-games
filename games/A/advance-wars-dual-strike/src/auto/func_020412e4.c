/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
extern void *data_022cace8;

void func_020412e4(u8 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0 - 0xF0;
    if (temp_r4 == M2C_FIELD(data_022cace8, u8 *, 0x7B)) {
        return;
    }
    if (temp_r4 > (s32) M2C_FIELD(data_022cace8, u8 *, 0x7A)) {
        return;
    }
    func_0200b930(0x10002);
    M2C_FIELD(data_022cace8, u8 *, 0x7B) = (u8) temp_r4;
}
