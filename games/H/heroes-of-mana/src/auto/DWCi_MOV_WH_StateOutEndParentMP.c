/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_MOV_WH_Reset();
s32 DWCi_MOV_WH_StateInEndParent();
s32 DWCi_MOV_WH_SetError();
extern M2C_UNK data_ov123_020de638;
extern s32 (*data_ov123_020e4704)(s32, s32 *);

void DWCi_MOV_WH_StateOutEndParentMP(void *callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_Reset();
        return;
    }
    if (DWCi_MOV_WH_StateInEndParent() != 0) {
        return;
    }
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de638);
    }
    DWCi_MOV_WH_Reset();
}
