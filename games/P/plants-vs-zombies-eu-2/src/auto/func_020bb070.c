/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02001238();                            /* extern */
M2C_UNK func_020067c0();                            /* extern */
M2C_UNK func_02006830();                     /* extern */
M2C_UNK func_02006e70();                         /* extern */
extern M2C_UNK (*data_02109f64)();

void func_020bb070(M2C_UNK arg0) {
    s32 var_r4;

    func_02001238();
    var_r4 = 0;
    *(s32 *) 0x04001000 &= ~0x10000;
    do {
        func_02006e70(var_r4);
        var_r4 += 1;
    } while (var_r4 < 3);
    if (data_02109f64 != NULL) {
        data_02109f64();
    }
    func_020067c0();
    func_02006830(arg0);
}
