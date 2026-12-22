/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e052c;

void func_02033d9c(void) {
    if (data_020e052c != NULL) {
        func_0201a22c(M2C_FIELD(data_020e052c, s32 *, 0x164));
        func_02022170(data_020e052c);
        data_020e052c = NULL;
    }
}
