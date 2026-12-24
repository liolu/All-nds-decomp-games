/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201165c(void *, M2C_UNK, M2C_UNK, u8); /* extern */
M2C_UNK func_0201d5a8(void *);                      /* extern */
s32 func_0201e528(void *, s32);                     /* extern */
u8 func_02020790(u8, M2C_UNK, s32);                 /* extern */
M2C_UNK func_0202092c();                            /* extern */
s32 func_02027298(u8);                              /* extern */
void *func_020272c8(u8);                            /* extern */

void func_0201f94c(void *arg0) {
    u16 temp_r1;
    void *temp_r4;

    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            temp_r4                  = func_020272c8(M2C_FIELD(arg0, u8 *, 0x1A));
            M2C_FIELD(arg0, u8 *, 7) = func_02020790(M2C_FIELD(temp_r4, u8 *, 0x20), 0x10,
                                                     func_0201e528(arg0, func_02027298(M2C_FIELD(arg0, u8 *, 0x1A))));
            func_0201165c(arg0 + 0x124, 0, 0, (u8) (0x100 - M2C_FIELD(arg0, u8 *, 7)));
            M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) + 1);
            return;
        case 1:
            func_0202092c(arg0);
            func_0201d5a8(arg0);
            return;
    }
}
