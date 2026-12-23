/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202ff14();                            /* extern */
s32 func_020300f4();                                /* extern */
s32 func_02030130();                                /* extern */
extern s8 data_020badbc;
extern M2C_UNK data_020bb570;

void func_0200e9b4(void) {
    if ((func_020300f4() != 0) && (func_02030130() != 0)) {
        if (M2C_FIELD(&data_020bb570, s32 *, 0x28) != 0) {
            data_020badbc = 0x17;
        }
        func_0202ff14();
    }
}
