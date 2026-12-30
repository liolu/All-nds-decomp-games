/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_IsThreadTerminated(void *);                          /* extern */
M2C_UNK DWCi_Http_Destroy(void *);                /* extern */
s32 DWCi_Svl_ReadResponse();                          /* extern */
M2C_UNK DWCi_SetError(M2C_UNK, s32);          /* extern */
extern void *sSvlWork;

s32 DWCi_Svl_Process(void) {
    s32 httpState;

    if (sSvlWork == NULL) {
        return 0;
    }
    if (M2C_FIELD(sSvlWork, s32 *, 0x1ba8) == 0) {
        return 1;
    }
    if (OS_IsThreadTerminated(sSvlWork + 0x1b3c) == 1) {
        httpState = M2C_FIELD(sSvlWork, s32 *, 0x1028);
        switch (httpState) {
            case 8:
                if (DWCi_Svl_ReadResponse() == 0) {
                    DWCi_Http_Destroy(sSvlWork + 8);
                    return 4;
                }
                DWCi_Http_Destroy(sSvlWork + 8);
                return 3;
            case 7:
                DWCi_Http_Destroy(sSvlWork + 8);
                return 5;
            default:
                DWCi_Http_Destroy(sSvlWork + 8);
                DWCi_SetError(0x11, 0xFFFFA1DB);
                return 4;
        }
    }
    return 2;
}