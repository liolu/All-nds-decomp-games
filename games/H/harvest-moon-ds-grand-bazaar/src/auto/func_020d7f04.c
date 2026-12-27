#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d2650();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e72c4(); /* extern */
extern M2C_UNK func_020d7f6c;
extern M2C_UNK func_020d80a8;

void func_020d7f04(void) {
    s32 temp_r0;

    temp_r0 = func_020d25c4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020e6010(7);
            func_020d6c58(&func_020d7f6c);
            return;
        case 1:
            func_020e6010(6);
            func_020e72c4(0x18, 0, 1, -1, 0);
            func_020d2650();
            func_020d6c58(&func_020d80a8);
            return;
    }
}
