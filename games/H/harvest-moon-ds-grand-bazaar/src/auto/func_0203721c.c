#include "m2c.h"

M2C_UNK func_0201ad84(); /* extern */
M2C_UNK func_020371d8();                            /* extern */
extern s32 data_0215d218;
extern s32 data_0215d21c;
extern u8 data_02164f82;

void func_0203721c(s32 arg0, s32 arg1) {
    func_020371d8();
    if (data_0215d21c == -1) {
        return;
    }
    if (arg1 == 0x1B) {
        func_0201ad84(arg1, data_0215d21c, data_0215d218, 0, 0x1E0, (s32) data_02164f82);
        return;
    }
    func_0201ad84(arg1, data_0215d21c, data_0215d218, 0, 0x1E, (s32) data_02164f82);
}
