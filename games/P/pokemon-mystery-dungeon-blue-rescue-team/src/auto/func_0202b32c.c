/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02022188();              /* extern */
M2C_UNK func_0202f280(); /* extern */
extern void *data_020e04a0;

void func_0202b32c(s32 arg0, s32 arg1, u8 arg2) {
    void *temp_r0;

    temp_r0                             = func_02022188(0x14, 5);
    data_020e04a0                       = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)        = arg0;
    M2C_FIELD(data_020e04a0, s32 *, 8)  = arg1;
    M2C_FIELD(data_020e04a0, u8 *, 0xC) = arg2;
    M2C_FIELD(data_020e04a0, s32 *, 0)  = 0;
    if (M2C_FIELD(data_020e04a0, u8 *, 0xC) != 0) {
        func_0202f280(0x783, 0, 0, 0x20);
        return;
    }
    func_0202f280(0x785, 0, 0, 0x20);
}
