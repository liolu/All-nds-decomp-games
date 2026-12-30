/* compiler: 1.2/sp3 */
/* near start: 10 diffs with profile "1.2/sp3" */
#include "m2c.h"

s32 OS_IsThreadTerminated(void *);                          /* extern */
M2C_UNK DWCi_Http_Destroy(void *);                /* extern */
s32 DWCi_Svl_ReadResponse();                          /* extern */
M2C_UNK DWCi_SetError(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020e1718;

s32 DWCi_Svl_Process(void) {
    s32 temp_r0;

    if (data_ov123_020e1718 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020e1718, s32 *, 0x1BAC) == 0) {
        return 1;
    }
    if (OS_IsThreadTerminated(data_ov123_020e1718 + 0x1B40) == 1) {
        temp_r0 = M2C_FIELD(data_ov123_020e1718, s32 *, 0x1028);
        switch (temp_r0) {
            case 8:
                if (DWCi_Svl_ReadResponse() == 0) {
                    DWCi_Http_Destroy(data_ov123_020e1718 + 8);
                    return 4;
                }
                DWCi_Http_Destroy(data_ov123_020e1718 + 8);
                return 3;
            case 7:
                DWCi_Http_Destroy(data_ov123_020e1718 + 8);
                return 5;
            default:
                DWCi_Http_Destroy(data_ov123_020e1718 + 8);
                DWCi_SetError(0x11, 0xFFFFA1DB);
                return 4;
        }
    }
    return 2;
}