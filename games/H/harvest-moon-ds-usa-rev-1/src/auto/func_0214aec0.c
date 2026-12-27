#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
extern s16 data_022cc62c;

void func_0214aec0(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_022cc62c = 1;
        return;
    }
    func_02143fc8();
}
