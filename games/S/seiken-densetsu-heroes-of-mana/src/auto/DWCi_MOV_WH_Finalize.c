/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_WH_Reset();                      /* extern */
s32 DWCi_MOV_WH_StateInEndChildMP();                          /* extern */
s32 DWCi_MOV_WH_StateInEndChildKeyShare();                          /* extern */
s32 DWCi_MOV_WH_StateInEndParentMP();                          /* extern */
s32 DWCi_MOV_WH_StateInEndParentKeyShare();                          /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK data_ov123_020d9d50;
extern M2C_UNK data_ov123_020d9d74;
typedef void (*Cb2)(s32, void *);
typedef void (*Cb3)(s32, void *, s32);
extern Cb3 data_ov123_020dfbc4;
extern void *data_ov123_020dfbc8;

void DWCi_MOV_WH_Finalize(void) {
    s32 temp_r0;
    u32 temp_r0_2;

    s32 st = M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40);
    if (st == 1) {
        if (data_ov123_020dfbc4 == NULL) {
            return;
        }
        ((Cb2) data_ov123_020dfbc4)(0x08000000, &data_ov123_020d9d50);
        return;
    }
    if (data_ov123_020dfbc4 != NULL) {
        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9d74, st);
    }
    temp_r0 = M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40);
    if ((temp_r0 != 6) && (temp_r0 != 5) && (temp_r0 != 4)) {
        DWCi_MOV_WH_ChangeSysState(3);
        DWCi_MOV_WH_Reset();
        return;
    }
    DWCi_MOV_WH_ChangeSysState(3);
    temp_r0_2 = M2C_FIELD(data_ov123_020dfbc8, u32 *, 0x44);
    switch (temp_r0_2) {
        case 3:
            if (DWCi_MOV_WH_StateInEndChildKeyShare() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        case 1:
        case 5:
            if (DWCi_MOV_WH_StateInEndChildMP() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        case 2:
            if (DWCi_MOV_WH_StateInEndParentKeyShare() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        case 0:
        case 4:
            if (DWCi_MOV_WH_StateInEndParentMP() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        default:
            return;
    }
}
