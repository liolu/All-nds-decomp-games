/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204cd04(); /* extern */
extern M2C_UNK data_02102c30;

void func_020028dc(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x2F4);
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_02102c30 + (arg1 * 4)));
    if (M2C_FIELD(temp_r0, s32 *, 0x8C) == temp_r1) {
        return;
    }
    func_0204cd04(temp_r0, temp_r1, arg3, arg2);
}
