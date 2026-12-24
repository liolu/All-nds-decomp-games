#include "m2c.h"

M2C_UNK func_02079248(); /* extern */
extern M2C_UNK data_022410ec;

void func_020796bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    func_02079248(arg0, arg1, arg2, arg4);
    *((M2C_UNK *) ((s8 *) &data_022410ec + (arg4 * 0xB4))) = arg3;
}
