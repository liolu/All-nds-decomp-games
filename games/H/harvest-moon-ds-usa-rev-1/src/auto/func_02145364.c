#include "m2c.h"

M2C_UNK func_02143ee0(M2C_UNK);                     /* extern */
s32 func_0214543c();                                /* extern */
M2C_UNK func_02145b80(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02145bcc(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_02145340;

void func_02145364(void) {
    func_02145b80(7, &func_02145340);
    if (func_0214543c() == 0) {
        return;
    }
    if (func_02145bcc(7, 1) != 0) {
        return;
    }
    do {
        func_02143ee0(0x64);
    } while (func_02145bcc(7, 1) == 0);
}
