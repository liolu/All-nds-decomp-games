/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200b590();                     /* extern */
extern void *data_0205a6b4;

void func_0200b514(s8 arg0, s8 arg1) {
    M2C_FIELD(data_0205a6b4, s8 *, 0x6C) = arg0;
    M2C_FIELD(data_0205a6b4, s8 *, 0x6F) = arg1;
    func_0200b590(1);
}
