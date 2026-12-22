/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020f5384;
extern M2C_UNK data_020f5830;
extern M2C_UNK data_020f5838;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *, s32);
extern s32 data_021c2cfc;

void func_02089254(s32 arg0) {
    if (data_021c2ce8 != NULL) {
        data_021c2ce8(&data_020f5830, *((M2C_UNK *) ((s8 *) &data_020f5384 + (data_021c2cfc * 4))));
    }
    data_021c2cfc = arg0;
    if (data_021c2ce8 == NULL) {
        return;
    }
    data_021c2ce8(&data_020f5838, *((M2C_UNK *) ((s8 *) &data_020f5384 + (arg0 * 4))));
}
