#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
s32 func_02033618();                                /* extern */
s32 func_020823c4();                                /* extern */
s32 func_02084484();                                /* extern */
M2C_UNK func_02089a8c();     /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
s32 func_0208bd60();                                /* extern */
s32 func_020a07c4();                                /* extern */
extern M2C_UNK data_0213a1b8;
extern u8 data_0216507c;
extern void *data_02272500;
extern M2C_UNK func_02082b30;

void func_0209fb1c(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    if (func_0208bd60() != 0) {
        M2C_FIELD(data_02272500, s32 *, 0x60) = 1;
        return;
    }
    if ((func_020a07c4() == 0) && (data_0216507c == 2)) {
        func_02089a8c(func_02084484(), 0x40, &func_02082b30);
    }
    if (data_0216507c == 1) {
        if (func_02033618() == 0) {
            return;
        }
        M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x40)();
        return;
    }
    if (func_020823c4() == 0) {
        return;
    }
    func_0208b8b8(1);
    M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x40)();
}
