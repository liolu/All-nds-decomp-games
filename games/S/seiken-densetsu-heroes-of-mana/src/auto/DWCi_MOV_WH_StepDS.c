/* compiler: 1.2/sp3 */
#include "m2c.h"
u32 WM_StepDataSharing(void *, u16 *, void *);
void DWCi_MOV_WH_SetError(s32);
extern u8 *data_ov123_020dfbc8;
extern void (*data_ov123_020dfbc4)(s32, char *);
extern char data_ov123_020d9d98[];
extern char data_ov123_020d9dc8[];
s32 DWCi_MOV_WH_StepDS(u16 *a) {
    u32 r;
    r = WM_StepDataSharing(data_ov123_020dfbc8 + 0x13e0, a, data_ov123_020dfbc8 + 0x1c00);
    if (r == 7) {
        if (data_ov123_020dfbc4 != 0) {
            data_ov123_020dfbc4(0x8000000, data_ov123_020d9d98);
        }
        return 0;
    }
    if (r == 5) {
        if (data_ov123_020dfbc4 != 0) {
            data_ov123_020dfbc4(0x8000000, data_ov123_020d9dc8);
        }
        DWCi_MOV_WH_SetError(r);
        return 0;
    }
    if (r == 0) {
        return 1;
    }
    DWCi_MOV_WH_SetError(r);
    return 0;
}
