/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201ef74();            /* extern */

void func_0201fc40(M2C_UNK arg0, void *arg1) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u16 *, 2);
    switch (temp_r1) {                              /* irregular */
        case 0:
            return;
        case 8:
            func_0201ef74(arg0, 1);
            return;
    }
}
