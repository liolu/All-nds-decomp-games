/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                            /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e063c;

void func_02055a38(void) {
    if (data_020e063c != NULL) {
        if (M2C_FIELD(data_020e063c, s32 *, 0x3C) != 0) {
            func_0201a22c();
        }
        func_02022170(data_020e063c);
        data_020e063c = NULL;
    }
}
