#include "m2c.h"

M2C_UNK func_02005b18();         /* extern */
M2C_UNK func_02025994();                         /* extern */
M2C_UNK func_0202a1b4();                      /* extern */
M2C_UNK func_0202f4b0();                      /* extern */
M2C_UNK func_0203860c();             /* extern */
M2C_UNK func_02038624();             /* extern */
M2C_UNK func_02038838();             /* extern */
M2C_UNK func_02038b3c();             /* extern */
extern M2C_UNK data_0206a780;

void func_02038cdc(void *arg0) {
    M2C_UNK var_r4;
    s8 temp_r0;
    void *temp_r1;

    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        M2C_FIELD(arg0, u8 *, 0x48)  = 0U;
        M2C_FIELD(arg0, s16 *, 0x46) = 0;
        var_r4                       = 1;
    }
    func_0202a1b4(arg0 + 0x180);
    func_02025994(M2C_FIELD(arg0, s32 *, 0x168));
    temp_r1 = M2C_FIELD(arg0, void **, 0x16C);
    func_02005b18(&data_0206a780, (s32) ((M2C_FIELD(temp_r1, s32 *, 4) ^ -1) + 1) >> 0xC,
                  (s32) ((M2C_FIELD(temp_r1, s32 *, 8) ^ -1) + 1) >> 0xC);
    func_0202f4b0(arg0 + 0x4C);
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x44);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0203860c(arg0, var_r4);
            break;
        case 1:
            func_02038624(arg0, var_r4);
            break;
        case 2:
            func_02038838(arg0, var_r4);
            break;
        case 3:
            func_02038b3c(arg0, var_r4);
            break;
    }
    M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) + 1);
    M2C_FIELD(arg0, s16 *, 0x46) = (s16) (M2C_FIELD(arg0, s16 *, 0x46) + 1);
}
