/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201a22c();                         /* extern */
M2C_UNK func_02022170();                      /* extern */
M2C_UNK func_02030910();                            /* extern */
M2C_UNK func_02039388();                            /* extern */
M2C_UNK func_0203b73c();                            /* extern */
M2C_UNK func_02057f54();                            /* extern */
M2C_UNK func_02059d40();                            /* extern */
M2C_UNK func_0205a1c8();                            /* extern */
M2C_UNK func_0205bc88();                            /* extern */
extern void *data_020e0600;

void func_02051640(void) {
    if (data_020e0600 != NULL) {
        func_0201a22c(M2C_FIELD(data_020e0600, s32 *, 0x5D0));
        func_02022170(data_020e0600);
        data_020e0600 = NULL;
        func_0205a1c8();
        func_02039388();
        func_02059d40();
        func_0203b73c();
        func_02030910();
        func_0205bc88();
        func_02057f54();
    }
}
