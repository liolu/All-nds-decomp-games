/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02111928();              /* extern */
s32 func_0211ae9c();                                /* extern */
extern void *data_022da98c;

s32 func_0211ae40(void) {
    s32 temp_r0;

    temp_r0 = func_0211ae9c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02111928(M2C_FIELD(data_022da98c, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_022da98c, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
