/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020260c4(); /* extern */
M2C_UNK func_02026330();                         /* extern */
extern M2C_UNK data_0217e680;
extern M2C_UNK data_0217e6d0;
extern M2C_UNK data_022ce0f0;

void func_020895d8(void) {
    s32 var_r4;

    if (M2C_FIELD(&data_022ce0f0, u8 *, 0x45A) != 0) {
        return;
    }
    var_r4 = 0;
    do {
        func_02026330(var_r4 + 4);
        func_02026330(var_r4 + 8);
        func_02026330(var_r4 + 0xC);
        var_r4 += 1;
    } while (var_r4 < 5);
    func_020260c4(0, 0, &data_0217e680, 0xFE);
    func_020260c4(0, 0, &data_0217e6d0, 0xFC);
}
