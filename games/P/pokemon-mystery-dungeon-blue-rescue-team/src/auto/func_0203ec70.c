/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e0594;

void func_0203ec70(void) {
    if (data_020e0594 != NULL) {
        func_0201a22c(M2C_FIELD(data_020e0594, s32 *, 0x228));
        func_02022170(data_020e0594);
        data_020e0594 = NULL;
    }
}
