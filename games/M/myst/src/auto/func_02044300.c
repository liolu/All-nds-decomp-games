/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022950();            /* extern */
M2C_UNK func_0202348c();                     /* extern */
extern s32 data_020fc6bc;

void func_02044300(void) {
    if (data_020fc6bc & 0x100) {
        func_02022950(3, 3);
        func_0202348c(2);
        return;
    }
    func_02022950(2, 3);
    func_0202348c(3);
}
