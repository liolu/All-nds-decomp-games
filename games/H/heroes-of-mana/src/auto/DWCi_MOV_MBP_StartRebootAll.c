/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MB_DisconnectChild(u16);                    /* extern */
s32 OS_DisableInterrupts(void);                            /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                            /* extern */
s32 MB_CommResponseRequest(u16, M2C_UNK);                    /* extern */
M2C_UNK DWCi_MOV_MBP_ChangeState(M2C_UNK);               /* extern */
extern void *data_ov123_020e46e8;

void DWCi_MOV_MBP_StartRebootAll(void) {
    u16 var_r9;
    u16 var_r8;
    s32 temp_r7;
    s32 old;

    var_r8 = 0;
    var_r9 = 1;
    do {
        temp_r7 = 1 << var_r9;
        if (M2C_FIELD(data_ov123_020e46e8, u16 *, 0xA) & temp_r7) {
            if (MB_CommResponseRequest(var_r9, 3) != 0) {
                var_r8 |= temp_r7;
            } else {
                temp_r7                                    = (u16) ~temp_r7;
                old                                        = OS_DisableInterrupts();
                M2C_FIELD(data_ov123_020e46e8, u16 *, 2)   = (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 2) & temp_r7);
                M2C_FIELD(data_ov123_020e46e8, u16 *, 4)   = (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 4) & temp_r7);
                M2C_FIELD(data_ov123_020e46e8, u16 *, 6)   = (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 6) & temp_r7);
                M2C_FIELD(data_ov123_020e46e8, u16 *, 8)   = (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 8) & temp_r7);
                M2C_FIELD(data_ov123_020e46e8, u16 *, 0xA) = (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 0xA) & temp_r7);
                M2C_FIELD(data_ov123_020e46e8, u16 *, 0xC) = (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 0xC) & temp_r7);
                OS_RestoreInterrupts(old);
                MB_DisconnectChild(var_r9);
            }
        }
        var_r9 += 1;
    } while ((u32) var_r9 < 0x10U);
    if (var_r8 == 0) {
        DWCi_MOV_MBP_ChangeState(7);
        return;
    }
    DWCi_MOV_MBP_ChangeState(4);
}
