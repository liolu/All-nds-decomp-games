/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */
M2C_UNK func_0200bba0();                            /* extern */
extern s32 data_020d614c;
extern s32 data_020d6150;
extern s32 data_020d6158;

void func_020414a4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (data_020d614c != 0) {
        func_0200bba0();
        data_020d614c = 0;
    }
    if (data_020d6158 != 0) {
        func_0200bba0();
        data_020d6158 = 0;
    }
    func_02008798(temp_r4);
    data_020d6150 = 0;
}
