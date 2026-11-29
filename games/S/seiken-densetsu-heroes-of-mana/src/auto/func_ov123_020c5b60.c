/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

M2C_UNK func_ov123_020c447c(s32);
M2C_UNK func_ov123_020c5110(s32);
M2C_UNK func_ov123_020c6070(void **);
extern void *data_ov123_020dfbe4;

void func_ov123_020c5b60(void) {
    s32 var_r5;
    s32 tmp;
    var_r5 = 0;
    do {
        tmp = var_r5 * 4;
        func_ov123_020c447c(*(s32 *) ((u8 *) data_ov123_020dfbe4 + tmp + 0x78C));
        var_r5 += 1;
    } while (var_r5 < 2);
    func_ov123_020c5110(*(s32 *) ((u8 *) data_ov123_020dfbe4 + 0x788));
    func_ov123_020c6070(&data_ov123_020dfbe4);
}
