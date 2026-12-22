/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
M2C_UNK func_02030910();                            /* extern */
M2C_UNK func_020469d0();                            /* extern */
M2C_UNK func_02047088();                            /* extern */
M2C_UNK func_02059d40();                            /* extern */
M2C_UNK func_0205a1c8();                            /* extern */
M2C_UNK func_0205a944();                            /* extern */
M2C_UNK func_0205bc88();                            /* extern */
extern void *data_020e05fc;

void func_0204f280(void) {
    if (data_020e05fc != NULL) {
        func_0201a22c(M2C_FIELD(data_020e05fc, s32 *, 0x5D0));
        func_02022170(data_020e05fc);
        data_020e05fc = NULL;
        func_0205bc88();
        func_020469d0();
        func_02059d40();
        func_02030910();
        func_0205a944();
        func_0205a1c8();
        func_02047088();
    }
}
