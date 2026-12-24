/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201d5a8();                            /* extern */

void func_0201fcf0(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u16 *, 8) = (u16) (temp_r1 + 1);
            return;
        case 1:
            func_0201d5a8();
            return;
    }
}
