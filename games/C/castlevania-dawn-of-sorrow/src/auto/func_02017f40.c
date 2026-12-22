/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020173f4();          /* extern */
M2C_UNK func_0201746c();          /* extern */
s32 func_020174f4();                                /* extern */
extern s32 data_0210e6b8;
extern M2C_UNK data_0210e6e0;

void func_02017f40(void) {
    s32 temp_r0;

    if (data_0210e6b8 == 0) {
        return;
    }
    temp_r0 = func_020174f4();
    switch (temp_r0) {                              /* irregular */
        case 3:
            func_0201746c(&data_0210e6e0, 0x20);
            break;
        case 4:
            func_020173f4(&data_0210e6e0, 0x20);
            break;
    }
    data_0210e6b8 = 0;
}
