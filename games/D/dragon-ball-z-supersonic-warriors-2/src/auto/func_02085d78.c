/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02083c5c();                                /* extern */
M2C_UNK func_020a7a44(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7d84(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d9114;
extern M2C_UNK data_020d9118;
extern M2C_UNK data_020d911c;
extern M2C_UNK data_020d9120;

void func_02085d78(void) {
    s32 temp_r4;

    temp_r4 = func_02083c5c() * 0x14;
    func_020a8178(*((M2C_UNK *) ((s8 *) &data_020d9114 + temp_r4)), 0x20, 0x20);
    func_020a7a44(*((M2C_UNK *) ((s8 *) &data_020d9118 + temp_r4)), 0, *((M2C_UNK *) ((s8 *) &data_020d9120 + temp_r4)));
    func_020a7d84(*((M2C_UNK *) ((s8 *) &data_020d911c + temp_r4)), 0, 0x800);
}
