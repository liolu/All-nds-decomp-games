/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02070de0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02072fcc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02073114(void *, s32);                 /* extern */
M2C_UNK func_02090348(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_0215b288;
extern M2C_UNK data_0215b294;

void func_02071f4c(s32 arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_0215b294 + (arg1 << 9));
    func_02090348(temp_r4, 0, 0x200);
    func_02073114(temp_r4, arg1);
    func_02072fcc(temp_r4, 0xFF);
    *((M2C_UNK *) ((s8 *) &data_0215b288 + (arg1 * 4))) = func_02070de0(temp_r4, 0x200);
}
