/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_Auth_SetServerUrl(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020d8b58;
extern M2C_UNK data_ov123_020d8b80;
extern M2C_UNK data_ov123_020d8ba4;

void DWC_SetAuthServer(s32 arg0) {
    switch (arg0) {                                 /* irregular */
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
