/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK SOCL_CreateSocket(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020d9868;
extern M2C_UNK data_ov123_020d9880;

void SOC_Socket(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        SOCL_CreateSocket(&data_ov123_020d9880);
        return;
    }
    SOCL_CreateSocket(&data_ov123_020d9868);
}
