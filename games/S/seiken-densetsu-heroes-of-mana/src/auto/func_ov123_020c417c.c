/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011008(s32, void *, M2C_UNK);          /* extern */
u16 func_0201a70c();                               /* extern */
M2C_UNK func_ov123_020c2a18(s32);                   /* extern */
extern void *data_ov123_020dfbcc;

void func_ov123_020c417c(void) {
    func_ov123_020c2a18(M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAC8));
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov123_020dfbcc, u16 *, 0x648) = func_0201a70c();
    func_02011008(M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAA4), data_ov123_020dfbcc + 0xA50, 0x40);
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA93)  = 0;
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0x204) = 0;
    M2C_FIELD(data_ov123_020dfbcc, u16 *, 0x648) = (u16) (M2C_FIELD(data_ov123_020dfbcc, u16 *, 0x648) + 1);
}
