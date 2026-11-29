/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02076da4(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_02076dc0(s32);                   /* extern */
M2C_UNK func_ov123_02095490(void *);                /* extern */
extern M2C_UNK data_ov123_020d636c;
extern M2C_UNK data_ov123_020d637c;

void func_ov123_0207dd08(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r4                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x210) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x210) - 1);
        if ((s32) M2C_FIELD(temp_r2, s32 *, 0x210) < 0) {
            func_02023580(&data_ov123_020d637c, &data_ov123_020d636c, 0, 0xB6);
        }
        func_ov123_02076da4(M2C_FIELD(temp_r4, s32 *, 4), 2);
        func_ov123_02076dc0(M2C_FIELD(temp_r4, s32 *, 4));
        func_ov123_02095490(M2C_FIELD(temp_r4, void **, 0x18));
        M2C_FIELD(temp_r4, void **, 0x18) = NULL;
        func_ov123_02095490(M2C_FIELD(temp_r4, void **, 8));
        M2C_FIELD(temp_r4, void **, 8) = NULL;
    }
    func_ov123_02095490(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_ov123_02095490(arg1);
}
