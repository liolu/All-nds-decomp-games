/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201165c(void *, M2C_UNK, M2C_UNK, u8); /* extern */
M2C_UNK func_0201d5a8(void *);                      /* extern */
M2C_UNK func_0201e024(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202092c();                            /* extern */

void func_0201fe34(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0201e024(arg0, 0x20);
            func_0201165c(arg0 + 0x124, 0, 0, (u8) (0x100 - M2C_FIELD(arg0, u8 *, 7)));
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
            return;
        case 1:
            func_0202092c();
            func_0201d5a8(arg0);
            return;
    }
}
