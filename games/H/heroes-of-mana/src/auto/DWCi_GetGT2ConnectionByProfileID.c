/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_GetGT2ConnectionByIdx();                          /* extern */
M2C_UNK DWCi_GetConnectionIndex();                      /* extern */
M2C_UNK DWCi_GetGT2Connection(u8);                    /* extern */
extern s32 data_ov123_020e1748;

s32 DWCi_GetGT2ConnectionByProfileID(s32 arg0, s32 arg1) {
    u8 var_ip;

    var_ip = 0;
    if (arg1 > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((data_ov123_020e1748 + (var_ip * 4)), s32 *, 0x448)) {
            var_ip += 1;
            if ((s32) var_ip < arg1) {
                goto loop_2;
            }
        }
    }
    if ((s32) var_ip >= arg1) {
        return 0;
    }
    DWCi_GetGT2Connection(M2C_FIELD((data_ov123_020e1748 + var_ip), u8 *, 0x624));
    DWCi_GetConnectionIndex();
    return DWCi_GetGT2ConnectionByIdx();
}
