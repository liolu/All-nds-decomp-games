/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02014acc(); /* extern */
extern M2C_UNK data_022a5460;
extern M2C_UNK data_022a54dc;

void func_02021554(void *arg0, s32 arg1) {
    if ((arg1 != -1) && (arg1 != M2C_FIELD(arg0, s16 *, 0x24))) {
        if (M2C_FIELD(arg0, u8 *, 0x26) == 0) {
            func_02014acc(&data_022a5460, arg1, 0, 0x3F8, 0xF, 4, 1, 0);
            return;
        }
        func_02014acc(&data_022a54dc, arg1, 0, 0x7C, 0xE, 4, 1, 1);
    }
}
