/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02013078();                     /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0204cae8();                     /* extern */
extern void *data_020e05f8;

s32 func_0204cc30(void) {
    void *temp_r0;

    func_02013078(0);
    temp_r0                               = func_02022188(0x2E4, 8);
    data_020e05f8                         = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0x5C)       = 0;
    M2C_FIELD(data_020e05f8, s32 *, 0x60) = 0;
    M2C_FIELD(data_020e05f8, s32 *, 0x64) = 0;
    func_0204cae8(0);
    return 1;
}
