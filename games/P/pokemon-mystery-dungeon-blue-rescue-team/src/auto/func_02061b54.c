/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02022170();                            /* extern */
M2C_UNK func_02030910();                            /* extern */
M2C_UNK func_02039388();                            /* extern */
M2C_UNK func_0203b73c();                            /* extern */
M2C_UNK func_020469d0();                            /* extern */
M2C_UNK func_02047088();                            /* extern */
M2C_UNK func_02057f54();                            /* extern */
M2C_UNK func_02059d40();                            /* extern */
M2C_UNK func_0205a1c8();                            /* extern */
M2C_UNK func_0205bc88();                            /* extern */
extern s32 data_020e06b0;

void func_02061b54(void) {
    if (data_020e06b0 != 0) {
        func_02022170();
        data_020e06b0 = 0;
        func_02059d40();
        func_0205bc88();
        func_020469d0();
        func_02030910();
        func_0203b73c();
        func_02057f54();
        func_0205a1c8();
        func_02047088();
        func_02039388();
    }
}
