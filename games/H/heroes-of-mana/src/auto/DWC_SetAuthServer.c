/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_Auth_SetServerUrl(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020dd2d8;
extern M2C_UNK data_ov123_020dd300;
extern M2C_UNK data_ov123_020dd324;

void DWC_SetAuthServer(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            DWCi_Auth_SetServerUrl(&data_ov123_020dd2d8);
            return;
        case 1:
            DWCi_Auth_SetServerUrl(&data_ov123_020dd300);
            return;
        case 2:
            DWCi_Auth_SetServerUrl(&data_ov123_020dd324);
            return;
    }
}
