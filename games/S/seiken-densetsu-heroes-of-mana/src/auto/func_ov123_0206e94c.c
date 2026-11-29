/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
M2C_UNK func_ov123_0206ea44();                      /* extern */
extern s32 data_ov123_020dbf54;

void func_ov123_0206e94c(void) {
    s32 temp_r5;

    temp_r5 = func_02010560();
    if (data_ov123_020dbf54 != 0) {
        do {
            func_ov123_0206ea44();
        } while (data_ov123_020dbf54 != 0);
    }
    func_02010574(temp_r5);
}
