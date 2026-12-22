#include "m2c.h"

M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_020ae068();                            /* extern */
s32 func_020d8f60();                                /* extern */
M2C_UNK func_ov000_02174d78();                      /* extern */
extern void *data_0212c36c;

s32 func_020d8fa0(void) {
    s16 temp_r0;

    if (func_020d8f60() == 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(data_0212c36c, s16 *, 2);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov000_02174d78();
            break;
        case 2:
            func_020ae068();
            break;
    }
    func_0208fe30(0x10022);
    return 1;
}
