#include "m2c.h"

M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174ac();                            /* extern */
M2C_UNK func_0204d038(void *);                      /* extern */
M2C_UNK func_0204d1a4(void *);                      /* extern */
M2C_UNK func_0204d2b4(void *);                      /* extern */

void func_0204cd98(void *arg0) {
    u8 temp_r0;

    func_020174ac();
    func_0201748c();
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
    switch (temp_r0) {                              /* irregular */
        case 4:
            func_0204d038(arg0);
            break;
        case 1:
            func_0204d1a4(arg0);
            break;
        case 6:
            func_0204d2b4(arg0);
            break;
    }
    func_0201748c();
    func_020174ac();
}
