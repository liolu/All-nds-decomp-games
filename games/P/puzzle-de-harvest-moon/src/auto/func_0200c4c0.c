#include "m2c.h"

M2C_UNK func_0200bbc0();             /* extern */

void func_0200c4c0(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 3:
            func_0200bbc0(arg0, 1);
            return;
        case 4:
            func_0200bbc0(arg0, 2);
            return;
    }
}
