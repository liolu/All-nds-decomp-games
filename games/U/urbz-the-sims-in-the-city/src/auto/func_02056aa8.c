/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02056d30();           /* extern */
extern void *data_021420d0;

void func_02056aa8(s32 arg0, M2C_UNK arg1) {
    s32 temp_r2;

    if (!(M2C_FIELD(data_021420d0, u8 *, 0x1CE) & 1)) {
        return;
    }
    temp_r2 = M2C_FIELD(((arg0 * 0x28) + (s32) data_021420d0), u8 *, 0x13F) & 1;
    if (temp_r2 != 0) {
        return;
    }
    func_02056d30(arg0, arg1, temp_r2);
}
