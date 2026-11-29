/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_ov123_0208d48c();                          /* extern */
M2C_UNK func_ov123_02095314(M2C_UNK, s32);          /* extern */
s32 func_ov123_0209564c();                          /* extern */
M2C_UNK func_ov123_020956f4();                      /* extern */
M2C_UNK func_ov123_02095820();                      /* extern */

s32 func_ov123_020955e8(void) {
    u32 var_r2;

    func_ov123_02095820();
    if (func_ov123_0209564c() != 0) {
        var_r2 = func_ov123_0208d48c();
        if (var_r2 > 0x63U) {
            var_r2 = 0x63;
        }
        func_ov123_02095314(8, 0xFFFF2D10 - var_r2);
        func_ov123_020956f4();
        return 1;
    }
    return 0;
}
