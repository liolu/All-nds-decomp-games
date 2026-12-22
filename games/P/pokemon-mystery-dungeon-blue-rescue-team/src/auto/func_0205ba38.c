/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02022188();              /* extern */
M2C_UNK func_0202d240();                      /* extern */
M2C_UNK func_0205b9c8();                            /* extern */
extern void *data_020e0670;

s32 func_0205ba38(s8 arg0, s8 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                             = func_02022188(0x74, 8);
    data_020e0670                       = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 0xA)       = arg0;
    M2C_FIELD(data_020e0670, s8 *, 0xB) = arg1;
    func_0202d240(data_020e0670);
    M2C_FIELD(data_020e0670, s32 *, 0xC) = arg2;
    M2C_FIELD(data_020e0670, s32 *, 0x10) =
        (s32) ((M2C_FIELD(data_020e0670, s32 *, 0xC) * 0x18) + (s32) (data_020e0670 + 0x14));
    func_0205b9c8();
    return 1;
}
