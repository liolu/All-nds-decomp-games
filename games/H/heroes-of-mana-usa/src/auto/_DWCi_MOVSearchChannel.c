/* compiler: 1.2/sp3 */
#include "m2c.h"
extern void OS_Terminate(void);
extern void DWCi_MOV_WH_Reset(void);
extern s16 DWCi_MOV_WH_GetMeasureChannel(void);
extern void DWCi_MOV_WH_StartMeasureChannel(void);
extern u32 DWCi_MOV_WH_GetSystemState(void);
extern u8 *data_ov123_020e46ec;
void _DWCi_MOVSearchChannel(void) {
    switch (DWCi_MOV_WH_GetSystemState()) {
        case 1:
            DWCi_MOV_WH_StartMeasureChannel();
            break;
        case 7:
            *(s16 *) (data_ov123_020e46ec + 0x64A) = DWCi_MOV_WH_GetMeasureChannel();
            *(s32 *) (data_ov123_020e46ec + 0xA98) = 0;
            *(s8 *) (data_ov123_020e46ec + 0xA90)  = 3;
            break;
        case 0:
            *(s32 *) (data_ov123_020e46ec + 0xA98) = 0;
            *(s8 *) (data_ov123_020e46ec + 0xA90)  = 3;
            break;
        case 9:
            DWCi_MOV_WH_Reset();
            break;
        case 3:
            break;
        default:
            OS_Terminate();
            break;
    }
}
