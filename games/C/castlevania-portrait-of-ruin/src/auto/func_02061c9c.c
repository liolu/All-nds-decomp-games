/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206149c();                                /* extern */
M2C_UNK func_0209bae8();                     /* extern */
M2C_UNK func_0209bd54();                            /* extern */
extern u16 data_021c0524;
extern M2C_UNK (*data_021c053c)(s32);
extern s32 data_021c0570;
extern s16 data_021c16a4;

void func_02061c9c(void) {
    s32 temp_r0;

loop_1:
    if (data_021c0524 & 4) {
        data_021c0524 &= ~4;
        func_0209bd54();
    }
    temp_r0       = func_0206149c();
    data_021c16a4 = temp_r0 & 1;
    if (temp_r0 != 0) {
        goto loop_1;
    }
    if (data_021c053c != NULL) {
        data_021c053c(data_021c0570);
    }
    func_0209bae8(0);
    goto loop_1;
}
