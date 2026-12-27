#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
s32 func_0200b9f0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0208b8b8();                     /* extern */
M2C_UNK func_0208bc10();                            /* extern */
M2C_UNK func_0209e6cc();                            /* extern */
extern M2C_UNK data_02164f70;
extern u8 data_0216507c;
extern void *data_022724f8;

void func_0209ebf4(void) {
    if ((func_0200b9f0() > -0x10) && (M2C_FIELD(data_022724f8, s32 *, 0x340) == 0)) {
        func_0209e6cc();
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    if (data_0216507c == 2) {
        func_0208b8b8(0);
        func_0208bc10();
    }
    func_0205a06c(0xA);
    M2C_FIELD(&data_02164f70, s32 *, 4) = 0xF;
}
