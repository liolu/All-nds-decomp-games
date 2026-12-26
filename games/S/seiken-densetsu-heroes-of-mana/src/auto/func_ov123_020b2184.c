/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MIi_CpuClear16(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK MIi_CpuCopy16(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
void *func_ov123_020ae9fc();                        /* extern */
M2C_UNK func_ov123_020aea24(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b20e8();                      /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov123_020c54f0(s32);                   /* extern */
M2C_UNK func_ov123_020c55d0(s32, u16, u16, s32, s32, s32, s32, M2C_UNK *); /* extern */
s32 func_ov123_020c58d0(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d3734;
extern s8 data_ov123_020dfaf0;
extern s8 data_ov123_020dfaf4;
extern M2C_UNK func_ov123_020b1dd4;
extern M2C_UNK func_ov123_020b20ac;

void func_ov123_020b2184(void) {
    u8 sp10[24];
    s32 temp_r4;
    void *temp_r5;

    temp_r5             = func_ov123_020ae9fc();
    temp_r4             = func_ov123_020c58d0(0, 0);
    data_ov123_020dfaf4 = 0;
    data_ov123_020dfaf0 = 0;
    func_ov123_020b20e8();
    MIi_CpuClear16(0, (void *) sp10, 0x16);
    MIi_CpuCopy16(temp_r5 + 2, (void *) sp10, M2C_FIELD(temp_r5, u8 *, 1) * 2);
    func_ov123_020c55d0(temp_r4, M2C_FIELD(&data_ov123_020d3734, u16 *, 0), M2C_FIELD(&data_ov123_020d3734, u16 *, 2),
                        M2C_FIELD(&data_ov123_020d3734, u16 *, 4) - M2C_FIELD(&data_ov123_020d3734, u16 *, 0),
                        M2C_FIELD(&data_ov123_020d3734, u16 *, 6) - M2C_FIELD(&data_ov123_020d3734, u16 *, 2), 2, 0x480,
                        (void *) sp10);
    func_ov123_020c54f0(temp_r4);
    func_ov123_020aea24(&func_ov123_020b1dd4);
    func_ov123_020ae09c(&func_ov123_020b20ac);
}
