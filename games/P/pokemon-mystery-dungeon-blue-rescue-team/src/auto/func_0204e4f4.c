/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0204e51c();                            /* extern */
M2C_UNK func_0204f27c();                            /* extern */
extern void *data_020e05fc;

void func_0204e4f4(s32 arg0) {
    M2C_FIELD(data_020e05fc, s32 *, 4) = arg0;
    func_0204f27c();
    func_0204e51c();
}
