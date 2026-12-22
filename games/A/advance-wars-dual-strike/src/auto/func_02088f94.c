/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02026168();                     /* extern */
M2C_UNK func_0202635c();                         /* extern */
M2C_UNK func_020bc364();                            /* extern */
extern M2C_UNK data_022ce0f0;

void func_02088f94(void) {
    s32 var_r4;

    func_0200b930(0x10006);
    if (M2C_FIELD(&data_022ce0f0, u8 *, 0x45A) == 0) {
        var_r4 = 0;
        do {
            func_0202635c(var_r4 + 4);
            func_0202635c(var_r4 + 8);
            func_0202635c(var_r4 + 0xC);
            var_r4 += 1;
        } while (var_r4 < 5);
        func_02026168(0xFE);
        func_02026168(0xFC);
    }
    func_020bc364();
}
