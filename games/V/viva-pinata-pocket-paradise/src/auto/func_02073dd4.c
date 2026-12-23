/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073b20();                   /* extern */
s32 func_02073b2c();                                /* extern */
M2C_UNK func_02074f74();                         /* extern */
M2C_UNK func_0208c088();         /* extern */
s32 func_02092274();                                /* extern */
extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;
extern M2C_UNK data_020c5f00;
extern M2C_UNK data_020c6600;

void func_02073dd4(void) {
    if (func_02073b2c() == 0) {
        func_02073b20(&data_020c4d00);
    }
    func_0208c088(&data_020c4d20, 0, 0x1AA4);
    M2C_FIELD(&data_020c6600, s32 *, 0x48) = 1;
    M2C_FIELD(&data_020c5f00, s32 *, 0x28) = 0x400613;
    M2C_FIELD(&data_020c6600, s32 *, 0x58) = func_02092274();
    func_02074f74(1);
}
