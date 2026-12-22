/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
M2C_UNK func_02059d40();                            /* extern */
extern void *data_020e0668;

void func_0205a944(void) {
    func_02059d40();
    if (data_020e0668 != NULL) {
        func_0201a22c(M2C_FIELD(data_020e0668, s32 *, 0x1F8));
        func_02022170(data_020e0668);
        data_020e0668 = NULL;
    }
}
