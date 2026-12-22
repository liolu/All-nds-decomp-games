/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_02035210();                     /* extern */
extern void *data_020e0530;

s32 func_0203532c(void) {
    void *temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0                               = func_02022188(0x1E8, 8);
    data_020e0530                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x14)       = 0;
    M2C_FIELD(data_020e0530, s32 *, 0x18) = 0;
    M2C_FIELD(data_020e0530, s32 *, 0x1C) = 0;
    func_02035210(0);
    return 1;
}
