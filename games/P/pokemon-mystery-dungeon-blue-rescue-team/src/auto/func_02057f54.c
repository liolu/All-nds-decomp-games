/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                            /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e0650;

void func_02057f54(void) {
    if (data_020e0650 != NULL) {
        if (M2C_FIELD(data_020e0650, s32 *, 0x14) != 0) {
            func_0201a22c();
        }
        func_02022170(data_020e0650);
        data_020e0650 = NULL;
    }
}
