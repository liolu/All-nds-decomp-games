#include "m2c.h"

s32 func_0200bc6c();                                /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
void *func_0208c3c0();                              /* extern */
M2C_UNK func_0208e264(); /* extern */
M2C_UNK func_0208f7f4();            /* extern */
extern u8 data_0216507c;
extern s32 data_02272620;

void func_020ab290(void) {
    if (func_0200bc6c() == 0) {
        func_0208e264(7, 1, 0x4F, data_02272620);
        if (data_0216507c == 2) {
            func_0208b8b8(0);
        }
        func_0208f7f4(0, 9);
    }
    M2C_FIELD(func_0208c3c0(), s32 *, 0x128) = 0;
}
