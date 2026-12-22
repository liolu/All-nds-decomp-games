/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020079b4();      /* extern */
M2C_UNK func_02007c24();                     /* extern */
M2C_UNK func_02007f78();                     /* extern */
M2C_UNK func_02008114();                         /* extern */
s32 func_02008180();                                /* extern */
M2C_UNK func_0202ef20();                     /* extern */
M2C_UNK func_0202fe74();                            /* extern */
M2C_UNK func_02031b20();                     /* extern */

void func_0202ec44(void) {
    s32 temp_r4;

    func_0202ef20(0);
    func_02031b20(0);
    func_0202fe74();
    func_02007c24(0);
    func_020079b4(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_02008180();
    func_02007f78(1);
    func_02008114(temp_r4);
}
