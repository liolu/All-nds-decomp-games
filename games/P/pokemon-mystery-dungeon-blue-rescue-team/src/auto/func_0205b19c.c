/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                            /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e066c;

void func_0205b19c(void) {
    if (data_020e066c != NULL) {
        if (M2C_FIELD(data_020e066c, s32 *, 8) != 0) {
            func_0201a22c();
        }
        func_02022170(data_020e066c);
        data_020e066c = NULL;
    }
}
