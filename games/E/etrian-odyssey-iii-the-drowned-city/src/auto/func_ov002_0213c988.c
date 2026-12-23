/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203df68();                          /* extern */
M2C_UNK func_0203f19c();                 /* extern */
M2C_UNK func_0203f280();                 /* extern */
s32 func_0203f360();                          /* extern */
M2C_UNK func_ov002_0213e938();       /* extern */

void func_ov002_0213c988(void *arg0) {
    func_0203f19c(arg0, func_0203f360());
    if (func_0203df68(arg0) != 0) {
        return;
    }
    func_0203f280(arg0, func_0203f360(arg0));
    func_ov002_0213e938(arg0, 0xA);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x10000);
}
