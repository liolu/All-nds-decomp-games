/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204d6b0();                     /* extern */
extern void *data_020ca580;

void func_02050668(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x80000000) {
        var_r0 = 0x3E;
    } else {
        var_r0 = 0x3D;
    }
    func_0204d6b0(var_r0);
}
