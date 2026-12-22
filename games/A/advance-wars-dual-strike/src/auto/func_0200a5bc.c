/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02117bd4();                   /* extern */
s32 func_02117d1c();                       /* extern */
M2C_UNK func_02117dc8();                            /* extern */
extern M2C_UNK data_0218c95c;
extern M2C_UNK data_0218c964;

void func_0200a5bc(void) {
    func_02117dc8();
    if (func_02117d1c(&data_0218c95c) != 0) {
        func_02117bd4(&data_0218c95c);
    }
    M2C_FIELD(&data_0218c964, s8 *, 0)  = 0;
    M2C_FIELD(&data_0218c964, s8 *, 1)  = 0;
    M2C_FIELD(&data_0218c964, s32 *, 4) = 0;
    M2C_FIELD(&data_0218c964, s8 *, 2)  = 0;
    M2C_FIELD(&data_0218c964, s8 *, 3)  = 0x14;
}
