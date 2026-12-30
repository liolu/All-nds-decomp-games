/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_CreateSocket(s32 *);
extern M2C_UNK data_ov123_020d9848;
extern M2C_UNK sSoclTcpSocketParam;

void SOC_Socket(void *family, s32 type) {
    if (type == 1) {
        SOCL_CreateSocket(&sSoclTcpSocketParam);
        return;
    }
    SOCL_CreateSocket(&data_ov123_020d9848);
}
