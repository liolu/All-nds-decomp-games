/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02083cb0();                            /* extern */
M2C_UNK func_02083d44();                            /* extern */
M2C_UNK func_02083dd8();                            /* extern */
M2C_UNK func_02083ea8(u8);                          /* extern */
extern M2C_UNK data_020d90a8;

void func_02083c0c(u8 arg0) {
    M2C_FIELD(&data_020d90a8, u8 *, 5) = arg0;
    func_02083ea8(M2C_FIELD(&data_020d90a8, u8 *, 5));
    func_02083dd8();
    func_02083d44();
    func_02083cb0();
}
