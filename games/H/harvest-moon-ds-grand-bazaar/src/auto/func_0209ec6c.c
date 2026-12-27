#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
s32 func_0200b9f0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
s32 func_0208bcd8();                                /* extern */
M2C_UNK func_0208c060();                            /* extern */
M2C_UNK func_0209e6cc();                            /* extern */
extern M2C_UNK data_02164f70;
extern u8 data_0216507c;

void func_0209ec6c(void) {
    if (func_0200b9f0() > -0x10) {
        func_0209e6cc();
    }
    if (func_0208bcd8() == 0) {
        return;
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    if (data_0216507c == 2) {
        func_0208c060();
        func_0208b8b8(2);
    }
    func_0205a06c(0xA);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0x14;
}
