/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b9b4();       /* extern */
M2C_UNK func_0210ba10();                         /* extern */
M2C_UNK func_0210bb04();                            /* extern */
extern void *data_0216302c;

void func_0210c170(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {
        case 0:
            if (M2C_FIELD(data_0216302c, s32 *, 0x2260) == 0xC) {
                func_0210ba10(0xA);
                func_0210bb04();
                return;
            }
            M2C_FIELD(data_0216302c, s16 *, 0x2282) = 0;
            func_0210ba10(3);
            func_0210b9b4(0, data_0216302c + 0x2140, 0, 0x83D);
            return;
        case 1:
        case 3:
            func_0210ba10(0xA);
            func_0210bb04();
            return;
        default:
        case 2:
        case 4:
            func_0210ba10(0xB);
            func_0210b9b4(7, data_0216302c + 0x2140, 0, 0x84F);
            return;
    }
}
