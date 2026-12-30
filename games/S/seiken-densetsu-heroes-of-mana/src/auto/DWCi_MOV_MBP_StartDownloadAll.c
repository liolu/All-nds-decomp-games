/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 f0, f2, f4, f6, f8, fa, fc;
} M;
void MB_DisconnectChild(u16);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void DWCi_MOV_MBP_ChangeState(s32);
void DWCi_MOV_MBP_StartDownload(u16);
extern M *data_ov123_020dfba8;
void DWCi_MOV_MBP_StartDownloadAll(void) {
    u16 temp_r0;
    s32 temp_r2;
    u16 var_r5;
    s32 old;

    DWCi_MOV_MBP_ChangeState(3);
    var_r5 = 1;
    do {
        temp_r2 = 1 << var_r5;
        if ((data_ov123_020dfba8->f2 & temp_r2) && !(data_ov123_020dfba8->f4 & temp_r2)) {
            if (!(data_ov123_020dfba8->f6 & temp_r2)) {
                temp_r0                 = ~temp_r2;
                old                     = OS_DisableInterrupts();
                data_ov123_020dfba8->f2 = (u16) (data_ov123_020dfba8->f2 & temp_r0);
                data_ov123_020dfba8->f4 = (u16) (data_ov123_020dfba8->f4 & temp_r0);
                data_ov123_020dfba8->f6 = (u16) (data_ov123_020dfba8->f6 & temp_r0);
                data_ov123_020dfba8->f8 = (u16) (data_ov123_020dfba8->f8 & temp_r0);
                data_ov123_020dfba8->fa = (u16) (data_ov123_020dfba8->fa & temp_r0);
                data_ov123_020dfba8->fc = (u16) (data_ov123_020dfba8->fc & temp_r0);
                OS_RestoreInterrupts(old);
                MB_DisconnectChild(var_r5);
            } else {
                DWCi_MOV_MBP_StartDownload(var_r5);
            }
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x10U);
}
