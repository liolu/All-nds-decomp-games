#include "m2c.h"

M2C_UNK func_ov123_02076098();                      /* extern */
M2C_UNK func_ov123_02076da4(s32, M2C_UNK);          /* extern */
M2C_UNK func_ov123_02076dc0(s32);                   /* extern */
M2C_UNK func_ov123_02095490(void *);                /* extern */

void func_ov123_0207ea04(void *arg0, void *arg1) {
    func_ov123_02076da4(M2C_FIELD(arg1, s32 *, 8), 2);
    func_ov123_02076dc0(M2C_FIELD(arg1, s32 *, 8));
    func_ov123_02095490(M2C_FIELD(arg1, void **, 0x18));
    M2C_FIELD(arg1, void **, 0x18) = NULL;
    func_ov123_02095490(M2C_FIELD(arg1, void **, 0x28));
    M2C_FIELD(arg1, void **, 0x28) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x38) != 0) {
        func_ov123_02076098();
        M2C_FIELD(arg1, s32 *, 0x38) = 0;
    }
    func_ov123_02095490(arg1);
}
