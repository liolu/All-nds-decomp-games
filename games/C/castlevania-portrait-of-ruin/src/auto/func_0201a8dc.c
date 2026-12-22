/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_02018b28();                     /* extern */
M2C_UNK func_0201b9c8();             /* extern */

void func_0201a8dc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_02018b00(0xC) == 0) {
        return;
    }
    func_02018b28(0);
    func_0201b9c8(arg0, 0x29);
}
