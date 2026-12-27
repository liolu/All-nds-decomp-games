#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208e264(); /* extern */
extern void *data_02272620;

void func_020ab0b4(void) {
    if (func_02011a38() == 0x66) {
        func_0200b7f0(5, 2);
        func_0205a06c(0xB);
        return;
    }
    func_0205a06c(6);
    M2C_FIELD(data_02272620, s32 *, 0x18) = 0;
    func_0208e264(3, 0, 0x43, data_02272620);
}
