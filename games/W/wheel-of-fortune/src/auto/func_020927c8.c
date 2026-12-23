/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02042924();                      /* extern */
M2C_UNK func_0209214c();                      /* extern */

void func_020927c8(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x444F4E45:
            func_02042924(M2C_FIELD(arg0, void **, 8) + 0x24);
            return;
        case 0x4E414D45:
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) = 0x4E414D45;
            func_0209214c(M2C_FIELD(arg0, void **, 8));
            return;
    }
}
