#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_02033534();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
void *func_0208c3c0();                              /* extern */
M2C_UNK func_0208e264(); /* extern */
extern u8 data_0216507c;
extern void *data_02272620;

void func_020ab10c(void) {
    M2C_FIELD(func_0208c3c0(), s32 *, 0x12C) = 1;
    if (func_02011a38() == 0x66) {
        func_0200b7f0(5, 2);
        func_0205a06c(0xB);
        return;
    }
    func_0205a06c(7);
    M2C_FIELD(data_02272620, s32 *, 0x18) = 0;
    if (data_0216507c == 1) {
        func_02033534();
        func_0208e264(3, 0, 0x18, data_02272620);
        return;
    }
    func_0208e264(3, 0, 0x44, data_02272620);
}
