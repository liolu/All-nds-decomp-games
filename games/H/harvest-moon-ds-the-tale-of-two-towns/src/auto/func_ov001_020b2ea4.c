/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_0200bc64();                     /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
extern void *data_ov001_02171728;

void func_ov001_020b2ea4(void) {
    func_ov001_02099840(0x15);
    M2C_FIELD(data_ov001_02171728, s32 *, 0x14) = 1;
    func_0200bc64(3);
    func_0200ae8c(1);
    func_0200b514(6, 2);
}
