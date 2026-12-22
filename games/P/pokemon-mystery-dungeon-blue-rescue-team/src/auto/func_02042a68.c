/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_02042578();                                /* extern */
M2C_UNK func_02042674();                            /* extern */
M2C_UNK func_020428f8();                            /* extern */
extern void *data_020e05b4;

void func_02042a68(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e05b4 + 0x78, 0, 0);
    M2C_FIELD(data_020e05b4, s16 *, 0x62) = func_02042578();
    func_0202c148(data_020e05b4 + 0x40);
    func_020428f8();
    func_02042674();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e05b4 + 0x40);
}
