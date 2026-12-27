/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025d24(); /* extern */
M2C_UNK func_02025d70();     /* extern */
extern M2C_UNK data_ov003_022abd04;
extern M2C_UNK data_ov003_022ac2c4;

void func_ov003_02265538(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_02025d70((M2C_UNK *) ((s8 *) &data_ov003_022abd04 + ((var_r6 + 1) << 6)),
                      (M2C_UNK *) ((s8 *) &data_ov003_022abd04 + (var_r6 << 6)), 0x40);
        var_r6 += 1;
    } while (var_r6 < 0x17);
    func_02025d24(0, &data_ov003_022ac2c4, 0x40);
}
