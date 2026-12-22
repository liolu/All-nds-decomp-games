/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02045610();                            /* extern */
M2C_UNK func_020456ac();                            /* extern */
extern void *data_020e05d0;

void func_0204573c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020e05d0, s32 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020456ac();
            return;
        case 2:
            func_02045610();
            return;
    }
}
