/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201c3dc();                            /* extern */
s32 func_0201cff0();                             /* extern */
M2C_UNK func_0201d09c();                            /* extern */
extern u16 data_0210a934;
extern u16 data_0210a93c;

void func_0201d034(void *arg0) {
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0201c3dc();
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    if ((u32) data_0210a934 > (u32) temp_r3) {
        data_0210a934 = temp_r3;
        data_0210a93c = M2C_FIELD(arg0, u16 *, 8);
    }
    if (func_0201cff0(M2C_FIELD(arg0, u16 *, 8)) != 0) {
        func_0201d09c();
        return;
    }
    func_0201c3dc();
}
