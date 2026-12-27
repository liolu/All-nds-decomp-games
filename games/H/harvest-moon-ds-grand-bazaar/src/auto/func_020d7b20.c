#include "m2c.h"

s32 func_020d25c4();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d7cf4();                            /* extern */
M2C_UNK func_020e6010();                     /* extern */
extern M2C_UNK func_020d747c;
extern M2C_UNK func_020d7b70;

void func_020d7b20(void) {
    s32 temp_r0;

    temp_r0 = func_020d25c4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020e6010(7);
            func_020d6c58(&func_020d747c);
            return;
        case 1:
            func_020e6010(6);
            func_020d7cf4();
            func_020d6c58(&func_020d7b70);
            return;
    }
}
