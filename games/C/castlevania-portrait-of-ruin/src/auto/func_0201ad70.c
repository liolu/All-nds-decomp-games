/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_0201b9c8();             /* extern */

void func_0201ad70(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_02018b00(8) != 0) {
        func_0201b9c8(arg0, 8);
        return;
    }
    if (func_02018b00(0x13) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0x23;
    func_0201b9c8(arg0, 0x21);
}
