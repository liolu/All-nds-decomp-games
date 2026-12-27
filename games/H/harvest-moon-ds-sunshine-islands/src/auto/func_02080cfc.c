#include "m2c.h"

M2C_UNK func_02031ab8();                    /* extern */
extern M2C_UNK data_020b6904;
extern s32 data_020f57c0;

void func_02080cfc(s32 arg0, s32 arg1) {
    func_02031ab8(data_020f57c0, *((M2C_UNK *) ((s8 *) &data_020b6904 + (arg1 * 4))));
}
