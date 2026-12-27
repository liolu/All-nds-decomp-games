#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208bc10();                            /* extern */
extern M2C_UNK data_02164f70;
extern u8 data_0216507c;

void func_0209d27c(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    if (data_0216507c == 2) {
        func_0208bc10();
    }
    func_0205a06c(0xC);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0xF;
}
