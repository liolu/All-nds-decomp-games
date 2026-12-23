/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                         /* extern */
M2C_UNK func_02019400();                         /* extern */
s32 func_02019b2c();                                /* extern */
M2C_UNK func_02019fb4();                   /* extern */
s32 func_0211c460();                       /* extern */
extern M2C_UNK data_0213a878;
extern M2C_UNK data_0213a894;
extern M2C_UNK data_0213a8b0;
extern M2C_UNK data_02158200;
extern M2C_UNK func_02019b10;

s32 func_02019aa0(void) {
    s32 temp_r0;

    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0xD;
    M2C_FIELD(&data_02158200, s32 *, 0x34) = 0;
    func_020193a4(3);
    temp_r0 = func_0211c460(&func_02019b10);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return func_02019b2c();
        case 2:
            func_02019400(0xE);
            if (M2C_FIELD(&data_02158200, s32 *, 0x34) == 0) {
                func_02019fb4(&data_0213a878);
                return func_02019b2c();
            }
            func_02019fb4(&data_0213a894);
            return 0;
        default:
            func_02019fb4(&data_0213a8b0);
            func_020193ec(temp_r0);
            return 0;
    }
}
