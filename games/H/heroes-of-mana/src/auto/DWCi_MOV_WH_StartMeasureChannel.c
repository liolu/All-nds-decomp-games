/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct W {
    u8 pad[0x58];
    u32 seed;
    u16 a;
    u16 b;
} W;

extern W *data_ov123_020e4708;
extern void OS_GetMacAddress(u16 *);
extern void DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateInMeasureChannel(s32);
extern void DWCi_MOV_WH_SetError(s32);
static inline u32 vb(void) {
    return *(volatile u32 *) 0x27ffc3c;
}

s32 DWCi_MOV_WH_StartMeasureChannel(void) {
    s32 r;
    u16 mac[3];
    OS_GetMacAddress(mac);
    data_ov123_020e4708->seed = vb() + mac[0] + mac[1] + mac[2];
    data_ov123_020e4708->seed = data_ov123_020e4708->seed * 0x10dcd + 0x3039;
    data_ov123_020e4708->a    = 0;
    data_ov123_020e4708->b    = 0x65;
    DWCi_MOV_WH_ChangeSysState(3);
    r = DWCi_MOV_WH_StateInMeasureChannel(1);
    if (r == 0x18) {
        DWCi_MOV_WH_SetError(0x18);
        DWCi_MOV_WH_ChangeSysState(9);
        return 0;
    }
    if (r == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError(r);
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
