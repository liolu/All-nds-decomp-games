#include "m2c.h"

s32 func_ov004_02156150();                          /* extern */
M2C_UNK func_ov004_0215794c();              /* extern */
M2C_UNK func_ov004_02157a94();              /* extern */
extern M2C_UNK data_ov004_0215b7f4;
extern M2C_UNK data_ov004_0215b810;

void func_ov004_0215720c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov004_02156150();
    func_ov004_0215794c(arg0 + 0x68, *((M2C_UNK *) ((s8 *) &data_ov004_0215b7f4 + (temp_r0 * 4))));
    func_ov004_02157a94(arg0 + 0x8C, *((M2C_UNK *) ((s8 *) &data_ov004_0215b810 + (temp_r0 * 4))));
}
