#include "m2c.h"

M2C_UNK func_020326bc();                            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
M2C_UNK func_0208e264(); /* extern */
extern u8 data_0216507c;
extern s32 data_02272620;

void func_020aaebc(void) {
    func_0205a06c(0);
    func_0208e264(3, 0, 0x40, data_02272620);
    if (data_0216507c == 2) {
        func_0208b8b8(2);
        return;
    }
    func_020326bc();
}
