#include "m2c.h"

M2C_UNK func_02081d6c();                            /* extern */
s32 func_02084824();                                /* extern */
extern M2C_UNK data_0214c18c;

void func_02081e38(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x56) = 0;
    if (func_02084824() == 0) {
        M2C_FIELD(arg0, s16 *, 0x56) = 1;
        func_02081d6c();
    }
    if (M2C_FIELD(&data_0214c18c, u8 *, 2) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x56) = 1;
    func_02081d6c();
}
