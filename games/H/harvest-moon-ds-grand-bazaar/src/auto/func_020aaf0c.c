#include "m2c.h"

M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
M2C_UNK func_0208e264(); /* extern */
M2C_UNK func_0208f7f4();            /* extern */
extern u8 data_0216507c;
extern s32 data_02272620;

void func_020aaf0c(void) {
    func_0205a06c(1);
    func_0208e264(7, 2, 0x3D, data_02272620);
    func_0208f7f4(0, 2);
    func_0208f7f4(1, 3);
    if (data_0216507c != 2) {
        return;
    }
    func_0208b8b8(0);
}
