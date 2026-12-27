/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200b018();                            /* extern */
extern M2C_UNK data_021563e8;
extern u16 data_02157bc8;

void func_0200b104(void) {
    s32 var_r6;
    void *temp_r3;

    var_r6 = 0;
    if ((s32) data_02157bc8 > 0) {
        do {
            temp_r3 = (M2C_UNK *) ((s8 *) &data_021563e8 + (var_r6 * 0x10));
            M2C_FIELD(temp_r3, M2C_UNK(**)(s32, s32, s32), 0xC)(*((M2C_UNK *) ((s8 *) &data_021563e8 + (var_r6 * 0x10))),
                                                                M2C_FIELD(temp_r3, s32 *, 4), M2C_FIELD(temp_r3, s32 *, 8));
            var_r6 += 1;
        } while (var_r6 < (s32) data_02157bc8);
    }
    func_0200b018();
}
