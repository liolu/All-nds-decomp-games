/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02016460();                        /* extern */
s32 func_02016950();                             /* extern */
s32 func_02016974();                                /* extern */
M2C_UNK func_0201b9a4();                         /* extern */
extern s32 data_0205dbb8;

void func_02016a78(void) {
    s32 temp_r7;

    func_0201b9a4(0x360000);
    temp_r7       = data_0205dbb8;
    data_0205dbb8 = 0xE;
    if (func_02016974() != 1) {
        if (func_02016460(2, 0) != 0) {
            do {
                func_0201b9a4(0x51D23);
            } while (func_02016460(2, 0) != 0);
        }
        if (func_02016950(1) == 0) {
            do {
                func_0201b9a4(5);
            } while (func_02016950(1) == 0);
        }
    }
    data_0205dbb8 = temp_r7;
}
