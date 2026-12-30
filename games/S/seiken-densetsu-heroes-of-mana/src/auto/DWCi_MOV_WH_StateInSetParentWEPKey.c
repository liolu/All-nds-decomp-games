/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 WM_SetWEPKey(void *, s32, void *);
extern void DWCi_MOV_WH_SetError(void);
extern void DWCi_MOV_WH_ChangeSysState(s32);
extern void DWCi_MOV_WH_StateOutSetParentWEPKey(void);
typedef struct {
    u8 pad[0x13AC];
    s32 (*fn)(void *, void *);
    u8 pad2[0x10];
    u8 buf[4];
} W;
extern W *data_ov123_020dfbc8;
s32 DWCi_MOV_WH_StateInSetParentWEPKey(void) {
    s32 r;
    DWCi_MOV_WH_ChangeSysState(3);
    r = (*data_ov123_020dfbc8->fn)(data_ov123_020dfbc8->buf, data_ov123_020dfbc8);
    if (WM_SetWEPKey((void *) DWCi_MOV_WH_StateOutSetParentWEPKey, r, data_ov123_020dfbc8->buf) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
