/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e47c();                            /* extern */

void func_0206a934(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0201e47c();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201e47c();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0201e47c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0201e47c();
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
}
