/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f526c();                            /* extern */
M2C_UNK func_020f52c4();                         /* extern */
M2C_UNK func_020f52ec();                         /* extern */
M2C_UNK func_020f7c8c();                     /* extern */
extern void *data_02186ef8;

void func_020f68ec(s32 arg0, s32 arg1) {
    func_020f526c();
    func_020f52ec(arg0);
    func_020f52c4(arg0);
    M2C_FIELD(data_02186ef8, s32 *, 0x3C) = 0;
    M2C_FIELD(data_02186ef8, s32 *, 0x38) = arg1;
    M2C_FIELD(data_02186ef8, s32 *, 0x14) = arg0;
    func_020f7c8c(5);
}
