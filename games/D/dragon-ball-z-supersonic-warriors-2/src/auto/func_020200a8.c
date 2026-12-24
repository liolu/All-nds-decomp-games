/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201165c(void *, M2C_UNK, M2C_UNK, u8); /* extern */
M2C_UNK func_0201d5a8(void *);                      /* extern */
M2C_UNK func_0202092c();                            /* extern */
void *func_020272c8(u8);                            /* extern */

void func_020200a8(void *arg0) {
    u16 temp_r1;
    void *var_r5;

    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            var_r5 = M2C_FIELD(arg0, void **, 0);
            if (var_r5 == NULL) {
                var_r5 = func_020272c8(M2C_FIELD(arg0, u8 *, 0x1A));
            }
            if (!(M2C_FIELD(arg0, u16 *, 0xE) & 0x80)) {
                func_0201165c(arg0 + 0x124, 0, 0, (u8) (0x100 - M2C_FIELD(var_r5, u8 *, 7)));
            }
            M2C_FIELD(arg0, u8 *, 7)  = (u8) M2C_FIELD(var_r5, u8 *, 7);
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
            return;
        case 1:
            func_0202092c(arg0);
            func_0201d5a8(arg0);
            return;
    }
}
