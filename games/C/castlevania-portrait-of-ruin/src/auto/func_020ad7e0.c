/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
M2C_UNK func_0209dbf8();                            /* extern */
M2C_UNK func_020ad820();                            /* extern */
extern void *data_021cd3bc;

void func_020ad7e0(void) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    if (M2C_FIELD(data_021cd3bc, s32 *, 0x1320) == 0) {
        func_0209dbf8();
    }
    func_020ad820();
    func_0209d870(temp_r4);
}
