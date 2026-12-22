/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0205551c();                            /* extern */
u8 func_02055550();                                 /* extern */
s32 func_02055564();                                /* extern */
M2C_UNK func_02068458();                     /* extern */
extern void *data_020e0768;

void func_02068b08(void) {
    if (func_02055564() == 3) {
        M2C_FIELD(data_020e0768, u8 *, 0x678) = func_02055550();
        func_0205551c();
        if (M2C_FIELD(data_020e0768, u8 *, 0x678) != 0) {
            func_02068458(0xE);
            return;
        }
        func_02068458(0x10);
    }
}
