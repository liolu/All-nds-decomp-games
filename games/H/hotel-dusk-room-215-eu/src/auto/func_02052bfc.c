#include "m2c.h"

M2C_UNK func_0204e33c();       /* extern */
M2C_UNK func_02051f74();       /* extern */
s32 func_02097384();                             /* extern */
M2C_UNK func_02098d00();                   /* extern */
extern M2C_UNK data_02107b98;

void func_02052bfc(s32 arg0) {
    if (func_02097384(arg0 + 0x5D0) == 0) {
        return;
    }
    func_02098d00(&data_02107b98);
    func_0204e33c(arg0, 1, 0);
    func_02051f74(arg0, 0, 1);
}
