/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02018b44();                            /* extern */
M2C_UNK func_0207f418();                            /* extern */
s32 func_0207f458();                                /* extern */

void func_0201a110(void) {
    if (func_0207f458() != 0) {
        func_02018b44();
        func_0207f418();
    }
}
