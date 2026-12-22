/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02022188();              /* extern */
M2C_UNK func_02056a64();                     /* extern */
extern void *data_020e0644;

s32 func_02056b74(void) {
    void *temp_r0;

    temp_r0                               = func_02022188(0x208, 8);
    data_020e0644                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x68)       = 0;
    M2C_FIELD(data_020e0644, s32 *, 0x6C) = 0;
    func_02056a64(0);
    return 1;
}
