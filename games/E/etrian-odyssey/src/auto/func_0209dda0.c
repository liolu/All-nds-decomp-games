/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020152fc(M2C_UNK);                     /* extern */
M2C_UNK func_0203ad3c(M2C_UNK);                     /* extern */
M2C_UNK func_0205cd1c(s32);                         /* extern */
M2C_UNK func_02076388(void *, M2C_UNK);             /* extern */
s32 func_02092c28(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02093c50(M2C_UNK);                     /* extern */

void func_0209dda0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x2A20);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020152fc(0x2B);
            func_02093c50(0);
            func_0203ad3c(5);
            M2C_FIELD(arg0, u8 *, 0x2A20) = (u8) (M2C_FIELD(arg0, u8 *, 0x2A20) + 1);
            return;
        case 1:
            M2C_FIELD(arg0, u8 *, 0x2A20) = 0U;
            func_0205cd1c(M2C_FIELD(arg0, s32 *, 0));
            if (func_02092c28(arg0, 2) != 0) {
                func_02076388(arg0, 0xD);
                return;
            }
            func_02076388(arg0, 1);
            return;
    }
}
