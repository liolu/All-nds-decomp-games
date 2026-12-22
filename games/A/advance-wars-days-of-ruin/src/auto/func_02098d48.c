#include "m2c.h"

M2C_UNK func_0200bc5c();                            /* extern */
M2C_UNK func_0208116c();     /* extern */
s32 func_02098034();                                /* extern */
extern M2C_UNK data_02103288;

void func_02098d48(s32 arg0, s32 arg1) {
    if (func_02098034() == 0) {
        return;
    }
    func_0200bc5c();
    func_0208116c(&data_02103288, arg1 << 5, 0x20);
}
