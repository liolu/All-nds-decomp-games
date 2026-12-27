/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c5650();  /* extern */
extern M2C_UNK data_021642f4;

void func_02131f10(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg0 == 7) {
        return;
    }
    func_020c5650(*((M2C_UNK *) ((s8 *) &data_021642f4 + (arg0 * 4))), arg1 << 5, 0x20, arg2);
}
