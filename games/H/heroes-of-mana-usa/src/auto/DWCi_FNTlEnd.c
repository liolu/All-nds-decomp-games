/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

M2C_UNK DWCi_ARClRelease(s32);
M2C_UNK WifiSetupPool_Delete(s32);
M2C_UNK DWCi_HEAPlFree_(void **);
extern void *data_ov123_020e4704;

void DWCi_FNTlEnd(void) {
    s32 var_r5;
    s32 tmp;
    var_r5 = 0;
    do {
        tmp = var_r5 * 4;
        DWCi_ARClRelease(*(s32 *) ((u8 *) data_ov123_020e4704 + tmp + 0x78C));
        var_r5 += 1;
    } while (var_r5 < 2);
    WifiSetupPool_Delete(*(s32 *) ((u8 *) data_ov123_020e4704 + 0x788));
    DWCi_HEAPlFree_(&data_ov123_020e4704);
}
