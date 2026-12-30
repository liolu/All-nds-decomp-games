/* compiler: 1.2/sp3 */
/* near start: 5 diffs with profile "1.2/sp3" */
#include "m2c.h"
s32 WM_StartDataSharing(void *, s32, s32, s32, s32);
s32 DWCi_MOV_WH_StateInStartParentKeyShare(void);
void DWCi_MOV_WH_SetError();
void DWCi_MOV_WH_ChangeSysState(s32);
extern u8 data_ov123_020de5f8;
extern u8 data_ov123_020de640;
extern void (*data_ov123_020e46e4)();
extern u8 *data_ov123_020e46e8;

void DWCi_MOV_WH_StateOutStartParentMP(u16 *arg0) {
    s32 st;
    s32 sub;
    u16 t;
    u16 v;

    t = arg0[1];
    if (t != 0) {
        DWCi_MOV_WH_SetError(t);
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    v = arg0[2];
    switch (v - 0xA) {
        case 0:
            st = *(s32 *) (data_ov123_020e46e8 + 0x44);
            if (st == 2) {
                sub = *(s32 *) (data_ov123_020e46e8 + 0x40);
                if (sub == 4) {
                    if (DWCi_MOV_WH_StateInStartParentKeyShare() != 0) {
                        return;
                    }
                    if (data_ov123_020e46e4 != NULL) {
                        data_ov123_020e46e4(0x08000000, &data_ov123_020de640);
                    }
                    DWCi_MOV_WH_ChangeSysState(9);
                    return;
                }
                if (sub == 6) {
                    return;
                }
            } else if (st == 4) {
                if (WM_StartDataSharing(data_ov123_020e46e8 + 0x13E0, 0xD, 7, 0x44, 1) != 0) {
                    DWCi_MOV_WH_SetError();
                    DWCi_MOV_WH_ChangeSysState(9);
                    return;
                }
                DWCi_MOV_WH_ChangeSysState(5);
                return;
            }
            DWCi_MOV_WH_ChangeSysState(4);
            return;
        default:
        case 2:
        case 3:
            if (data_ov123_020e46e4 == NULL) {
                return;
            }
            data_ov123_020e46e4(0x08000000, &data_ov123_020de5f8, v);
        case 1:
            return;
    }
}
