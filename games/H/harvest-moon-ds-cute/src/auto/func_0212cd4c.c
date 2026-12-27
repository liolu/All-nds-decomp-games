#include "m2c.h"

s32 func_0212c860();                                /* extern */
s32 func_0212cde0(M2C_UNK);                         /* extern */
s32 func_0212cec4(M2C_UNK);                         /* extern */
M2C_UNK func_0212cf6c(M2C_UNK, s32);                /* extern */
M2C_UNK func_0212cf80(M2C_UNK, s32);                /* extern */
M2C_UNK func_0212cfdc(s32);                         /* extern */
M2C_UNK func_0212cfe4(s32);                         /* extern */
extern M2C_UNK data_022d0a9c;

void func_0212cd4c(void) {
    func_0212cf6c(2, func_0212cde0(2));
    func_0212cf80(2, func_0212cec4(2));
    if ((M2C_FIELD(&data_022d0a9c, s32 *, 4) != 0) && ((func_0212c860() & 3) != 1)) {
        return;
    }
    func_0212cfdc(0x0200002B);
    func_0212cfe4(0x023E0021);
}
