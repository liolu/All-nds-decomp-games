#include "m2c.h"

s32 func_020d8764();                                /* extern */
extern void **data_027e0058;

void func_020d8804(void) {
    s32 temp_r0;

    temp_r0 = func_020d8764();
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(*data_027e0058, s16 *, 0x52E4) = 0;
            return;
        case 1:
            M2C_FIELD(*data_027e0058, s16 *, 0x52E4) = 0xA8;
            return;
    }
}
