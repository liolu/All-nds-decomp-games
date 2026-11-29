#include "m2c.h"

s32 func_02000ee0(M2C_UNK, s32);
M2C_UNK func_02010910();
M2C_UNK func_02014814(M2C_UNK);
extern M2C_UNK data_020376e0;

void func_02000f44(s32 arg0) {
    func_02014814(4);
    if (func_02000ee0(0, *((M2C_UNK *) ((s8 *) &data_020376e0 + (arg0 * 4)))) != 0) {
        return;
    }
    func_02010910();
}
