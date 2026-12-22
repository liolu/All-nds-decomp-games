/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b484();                     /* extern */
M2C_UNK func_0200b4e0();                    /* extern */
extern M2C_UNK data_02175c30;

void func_02026a80(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0200b484(0);
    func_0200b4e0(2, 0x31);
    temp_r0 = arg0 * 2;
    func_0200b4e0(*((M2C_UNK *) ((s8 *) &data_02175c30 + (temp_r0 * 4))),
                  *((M2C_UNK *) ((s8 *) &data_02175c30 + ((temp_r0 + 1) * 4))));
    temp_r0_2 = arg1 * 2;
    func_0200b4e0(*((M2C_UNK *) ((s8 *) &data_02175c30 + (temp_r0_2 * 4))),
                  *((M2C_UNK *) ((s8 *) &data_02175c30 + ((temp_r0_2 + 1) * 4))));
}
