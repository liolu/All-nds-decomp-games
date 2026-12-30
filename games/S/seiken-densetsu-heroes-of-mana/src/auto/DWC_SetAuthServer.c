/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_Auth_SetServerUrl(s32 *);
extern M2C_UNK data_ov123_020d8b58;
extern M2C_UNK data_ov123_020d8b80;
extern M2C_UNK data_ov123_020d8ba4;

void DWC_SetAuthServer(s32 server) {
    switch (server) {                                 /* irregular */
        case 0:
            DWCi_Auth_SetServerUrl(&data_ov123_020d8b58);
            return;
        case 1:
            DWCi_Auth_SetServerUrl(&data_ov123_020d8b80);
            return;
        case 2:
            DWCi_Auth_SetServerUrl(&data_ov123_020d8ba4);
            return;
    }
}
