/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020bcdb4();                                /* extern */
M2C_UNK func_020bcf98();                            /* extern */
extern s32 data_0213e798;

void func_020c07c0(void) {
    if (data_0213e798 == 0) {
        return;
    }
    do {
        if (func_020bcdb4() == 0x12) {
            func_020bcf98();
        }
    } while (data_0213e798 != 0);
}
