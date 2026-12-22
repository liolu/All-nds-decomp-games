/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
extern void *data_020e05bc;

void func_02044564(void) {
    if (data_020e05bc != NULL) {
        func_0201a22c(M2C_FIELD(data_020e05bc, s32 *, 0x154));
        func_02022170(data_020e05bc);
        data_020e05bc = NULL;
    }
}
