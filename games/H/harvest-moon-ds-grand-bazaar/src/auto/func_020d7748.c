#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
s32 func_020d6cf0();                                /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020d77bc;
extern M2C_UNK func_020e1ca0;

void func_020d7748(void) {
    s32 temp_r0;

    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    temp_r0 = func_020d6cf0();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020d6c68(0, 1);
            func_020d6c58(&func_020d77bc);
            return;
        case 1:
            func_020d6c68(1, 1);
            func_020d6c58(&func_020e1ca0);
            return;
    }
}
