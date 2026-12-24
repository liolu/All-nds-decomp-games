/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021358f0();
void func_021359a8();
void func_0213549c();
extern M2C_UNK data_021f94c0;

void func_02135460(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_021f94c0, s32 *, 0x1C) != 0) {
        func_021358f0(arg0, (s32) func_0213549c, M2C_FIELD(&data_021f94c0, s32 *, 0x1C));
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (0x80 | M2C_FIELD(arg0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_021359a8(arg0);
        return;
    }
    func_0213549c(arg1);
}
