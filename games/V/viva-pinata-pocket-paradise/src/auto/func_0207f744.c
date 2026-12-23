/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092ed0();                   /* extern */
M2C_UNK func_02092fa0();                            /* extern */
extern M2C_UNK data_020cdc48;
extern M2C_UNK data_020cdc54;

void func_0207f744(void) {
    if (M2C_FIELD(&data_020cdc48, u8 *, 0) != 0) {
        if (M2C_FIELD(&data_020cdc48, s32 *, 4) != 0) {
            if (M2C_FIELD(&data_020cdc48, s32 *, 8) == 0) {
                func_02092ed0(&data_020cdc54);
            }
            M2C_FIELD(&data_020cdc48, s32 *, 4) = (s32) (M2C_FIELD(&data_020cdc48, s32 *, 4) - 1);
        } else {
            M2C_FIELD(&data_020cdc48, s32 *, 0x48) = 0x7FFFFFFF;
            func_02092fa0();
        }
        M2C_FIELD(&data_020cdc48, s32 *, 8) = (s32) M2C_FIELD(&data_020cdc48, s32 *, 4);
    }
}
