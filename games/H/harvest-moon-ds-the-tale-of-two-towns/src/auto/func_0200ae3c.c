/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0200ad58();                            /* extern */
extern M2C_UNK data_0203b9b0;
extern u16 data_0203d190;

void func_0200ae3c(void) {
    s32 var_r6;
    void *temp_r3;

    var_r6 = 0;
    if ((s32) data_0203d190 > 0) {
        do {
            temp_r3 = (M2C_UNK *) ((s8 *) &data_0203b9b0 + (var_r6 * 0x10));
            M2C_FIELD(temp_r3, M2C_UNK(**)(s32, s32, s32), 0xC)(*((M2C_UNK *) ((s8 *) &data_0203b9b0 + (var_r6 * 0x10))),
                                                                M2C_FIELD(temp_r3, s32 *, 4), M2C_FIELD(temp_r3, s32 *, 8));
            var_r6 += 1;
        } while (var_r6 < (s32) data_0203d190);
    }
    func_0200ad58();
}
