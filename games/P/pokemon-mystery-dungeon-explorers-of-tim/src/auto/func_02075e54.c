/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206e854();                                /* extern */
M2C_UNK func_02070c2c();                            /* extern */
extern s32 data_022ba384;

void func_02075e54(void) {
    if (data_022ba384 == 0) {
        return;
    }
    do {
        if (func_0206e854() == 0x80) {
            func_02070c2c();
        }
    } while (data_022ba384 != 0);
}
