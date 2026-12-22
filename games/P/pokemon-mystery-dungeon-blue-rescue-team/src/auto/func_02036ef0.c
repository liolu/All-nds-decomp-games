/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e0534;

void func_02036ef0(void) {
    if (data_020e0534 != NULL) {
        func_0201a22c(M2C_FIELD(data_020e0534, s32 *, 0x16C));
        func_02022170(data_020e0534);
        data_020e0534 = NULL;
    }
}
