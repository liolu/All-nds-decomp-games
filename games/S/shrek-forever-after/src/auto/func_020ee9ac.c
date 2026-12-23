/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ed170();                            /* extern */
M2C_UNK func_020ed220();              /* extern */
s32 func_020ed26c();                        /* extern */
extern M2C_UNK data_0214f580;
extern M2C_UNK func_020eeb7c;

void func_020ee9ac(void) {
    if (M2C_FIELD(&data_0214f580, u16 *, 0) == 0) {
        M2C_FIELD(&data_0214f580, u16 *, 0) = 1U;
        M2C_FIELD(&data_0214f580, s32 *, 4) = 0;
        M2C_FIELD(&data_0214f580, s32 *, 8) = 0;
        func_020ed170();
        do {

        } while (func_020ed26c(9, 1) == 0);
        *(s32 *) 0x02FFFF90 = 0;
        func_020ed220(9, &func_020eeb7c);
    }
}
