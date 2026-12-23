/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092fa0();                            /* extern */
extern M2C_UNK data_020cdc48;

void func_0207f7b0(void) {
    if (M2C_FIELD(&data_020cdc48, u8 *, 0) != 0) {
        M2C_FIELD(&data_020cdc48, s32 *, 4) = 0;
        func_02092fa0();
    }
}
