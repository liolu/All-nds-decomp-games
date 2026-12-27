#include "m2c.h"

M2C_UNK func_02139898(M2C_UNK);                     /* extern */
s32 func_0213ae6c();                                /* extern */
M2C_UNK func_0213b5b0(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0213b5fc(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_0213ad70;

void func_0213ad94(void) {
    func_0213b5b0(7, &func_0213ad70);
    if (func_0213ae6c() == 0) {
        return;
    }
    if (func_0213b5fc(7, 1) != 0) {
        return;
    }
    do {
        func_02139898(0x64);
    } while (func_0213b5fc(7, 1) == 0);
}
