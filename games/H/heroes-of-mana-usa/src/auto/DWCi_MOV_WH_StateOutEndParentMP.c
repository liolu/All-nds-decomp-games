/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_WH_Reset();                      /* extern */
s32 DWCi_MOV_WH_StateInEndParent();                          /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
extern M2C_UNK data_ov123_020de618;
extern M2C_UNK (*data_ov123_020e46e4)(M2C_UNK, M2C_UNK *);

void DWCi_MOV_WH_StateOutEndParentMP(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_Reset();
        return;
    }
    if (DWCi_MOV_WH_StateInEndParent() != 0) {
        return;
    }
    if (data_ov123_020e46e4 != NULL) {
        data_ov123_020e46e4(0x08000000, &data_ov123_020de618);
    }
    DWCi_MOV_WH_Reset();
}
