/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_IsThreadTerminated(void *);
s32 DWCi_Http_Destroy(void *);
s32 DWCi_Svl_ReadResponse();
s32 DWCi_SetError(s32, s32);
extern SvlWork *sSvlWork;

s32 DWCi_Svl_Process(void) {
    s32 httpState;

    if (((u8 *) sSvlWork) == NULL) {
        return 0;
    }
    if (sSvlWork->unk_1BAC == 0) {
        return 1;
    }
    if (OS_IsThreadTerminated(((u8 *) sSvlWork) + 0x1B40) == 1) {
        httpState = sSvlWork->unk_1028;
        switch (httpState) {
            case 8:
                if (DWCi_Svl_ReadResponse() == 0) {
                    DWCi_Http_Destroy(((u8 *) sSvlWork) + 8);
                    return 4;
                }
                DWCi_Http_Destroy(((u8 *) sSvlWork) + 8);
                return 3;
            case 7:
                DWCi_Http_Destroy(((u8 *) sSvlWork) + 8);
                return 5;
            default:
                DWCi_Http_Destroy(((u8 *) sSvlWork) + 8);
                DWCi_SetError(0x11, 0xFFFFA1DB);
                return 4;
        }
    }
    return 2;
}