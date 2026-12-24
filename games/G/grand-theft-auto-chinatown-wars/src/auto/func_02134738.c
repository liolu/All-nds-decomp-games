/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02136ae4();
void func_02136d30();
extern s32 data_02170cc4;

void func_02134738(s32 arg0, s32 arg1, u32 arg2) {
    if ((data_02170cc4 != -1) && (arg2 > 0x30U)) {
        func_02136ae4(data_02170cc4, arg0, arg1 + 0x07000000, (s32) arg2);
        return;
    }
    func_02136d30(arg0, arg1 + 0x07000000, (s32) arg2);
}
