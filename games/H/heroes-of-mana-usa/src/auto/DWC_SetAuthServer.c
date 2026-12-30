/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_Auth_SetServerUrl(s32 *);
extern M2C_UNK data_ov123_020dd2b8;
extern M2C_UNK data_ov123_020dd2e0;
extern M2C_UNK data_ov123_020dd304;

void DWC_SetAuthServer(s32 server) {
    switch (server) {                                 /* irregular */
        case 0:
            DWCi_Auth_SetServerUrl(&data_ov123_020dd2b8);
            return;
        case 1:
            DWCi_Auth_SetServerUrl(&data_ov123_020dd2e0);
            return;
        case 2:
            DWCi_Auth_SetServerUrl(&data_ov123_020dd304);
            return;
    }
}
