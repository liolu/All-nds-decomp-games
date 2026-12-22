/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02022188();              /* extern */
extern void *data_020e049c;

void func_0202b0b8(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                             = func_02022188(0x10, 5);
    data_020e049c                       = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)        = arg0;
    M2C_FIELD(data_020e049c, s32 *, 8)  = arg1;
    M2C_FIELD(data_020e049c, s8 *, 0xC) = 0;
    M2C_FIELD(data_020e049c, s32 *, 0)  = 1;
}
