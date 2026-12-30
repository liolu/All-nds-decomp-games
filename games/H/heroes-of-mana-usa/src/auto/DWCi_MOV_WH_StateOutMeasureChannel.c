/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_MOV_WH_StateInMeasureChannel(u16);                       /* extern */
M2C_UNK DWCi_MOV_WH_SetError();                      /* extern */
M2C_UNK DWCi_MOV_WH_ChangeSysState(M2C_UNK);               /* extern */
extern M2C_UNK data_ov123_020de5e0;
extern M2C_UNK (*data_ov123_020e46e4)(M2C_UNK, M2C_UNK *, u16, u16);
extern void *data_ov123_020e46e8;

void DWCi_MOV_WH_StateOutMeasureChannel(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r1;
    u16 temp_r2;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (data_ov123_020e46e4 != NULL) {
        data_ov123_020e46e4(0x08000000, &data_ov123_020de5e0, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    temp_r1 = M2C_FIELD(data_ov123_020e46e8, u16 *, 0x5E);
    if ((u32) temp_r1 > (u32) temp_r2) {
        M2C_FIELD(data_ov123_020e46e8, u16 *, 0x5E) = temp_r2;
        M2C_FIELD(data_ov123_020e46e8, u16 *, 0x60) = (u16) (1 << (temp_ip - 1));
    } else if (temp_r1 == temp_r2) {
        M2C_FIELD(data_ov123_020e46e8, u16 *, 0x60) =
            (u16) (M2C_FIELD(data_ov123_020e46e8, u16 *, 0x60) | (1 << (temp_ip - 1)));
    }
    temp_r0 = DWCi_MOV_WH_StateInMeasureChannel((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        DWCi_MOV_WH_ChangeSysState(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
}
