#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
M2C_UNK func_0208d198();                            /* extern */
M2C_UNK func_0208d1ec();                            /* extern */
extern s8 data_0215cc60;
extern s8 data_0215cc63;
extern u8 data_0216507c;

void func_0209d2c0(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    data_0215cc63 = 0;
    data_0215cc60 = 0;
    func_0208d198();
    func_0208d1ec();
    if (data_0216507c == 2) {
        func_0208b8b8(6);
    }
    func_02011a28(6);
    func_0205a06c(0xC);
}
