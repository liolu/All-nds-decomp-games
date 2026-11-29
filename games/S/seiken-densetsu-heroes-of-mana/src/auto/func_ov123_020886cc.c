/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02088738(M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_ov123_020891e4(void *, M2C_UNK *);     /* extern */
extern M2C_UNK data_ov123_020d6fe4;

void func_ov123_020886cc(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x800) = 1;
    M2C_FIELD(arg1, s8 *, 0)      = 0x5C;
    func_ov123_02088738(arg0, arg1, 0);
    func_ov123_02088738(arg0, arg1, 1);
    func_ov123_02088738(arg0, arg1, 2);
    func_ov123_020891e4(arg1, &data_ov123_020d6fe4);
    M2C_FIELD(arg1, s32 *, 0x800) = (s32) (M2C_FIELD(arg1, s32 *, 0x800) - 1);
}
