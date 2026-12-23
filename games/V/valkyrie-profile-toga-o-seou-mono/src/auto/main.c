#include "m2c.h"

s32 func_0204c3fc();                                /* extern */
M2C_UNK func_0204c700();                            /* extern */
extern void **data_020b8264;

void main(void) {
    if (func_0204c3fc() == 0) {
        return;
    }
    if (data_020b8264 != NULL) {
        M2C_FIELD(*data_020b8264, M2C_UNK(**)(), 8)(data_020b8264);
    }
    func_0204c700();
}
