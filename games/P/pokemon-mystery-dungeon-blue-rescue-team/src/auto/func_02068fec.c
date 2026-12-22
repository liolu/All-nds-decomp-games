/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02022170();                            /* extern */
M2C_UNK func_02030910();                            /* extern */
M2C_UNK func_02039388();                            /* extern */
M2C_UNK func_0203b73c();                            /* extern */
M2C_UNK func_02059d40();                            /* extern */
M2C_UNK func_0205a1c8();                            /* extern */
M2C_UNK func_0205bc88();                            /* extern */
extern s32 data_020e0768;

void func_02068fec(void) {
    if (data_020e0768 != 0) {
        func_02022170();
        data_020e0768 = 0;
        func_0205a1c8();
        func_02039388();
        func_02059d40();
        func_0203b73c();
        func_02030910();
        func_0205bc88();
    }
}
