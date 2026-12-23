/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020941cc();                   /* extern */
M2C_UNK func_02095ebc();                            /* extern */
M2C_UNK func_02096354();                            /* extern */
extern s32 data_020c9550;
extern M2C_UNK data_020c9554;

void func_02095e74(void) {
    if (data_020c9550 == 0) {
        data_020c9550 = 1;
        func_020941cc(&data_020c9554);
        func_02095ebc();
        func_02096354();
    }
}
