#include "m2c.h"

M2C_UNK func_0204dfd0();       /* extern */
M2C_UNK func_02051c10();       /* extern */
s32 func_020971b0();                             /* extern */
M2C_UNK func_02098c64();                   /* extern */
extern M2C_UNK data_02104afc;

void func_02052898(s32 arg0) {
    if (func_020971b0(arg0 + 0x5D0) == 0) {
        return;
    }
    func_02098c64(&data_02104afc);
    func_0204dfd0(arg0, 1, 0);
    func_02051c10(arg0, 0, 1);
}
