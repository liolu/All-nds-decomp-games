/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02136b34();
s32 func_02136d00();
extern s32 data_02170cc4;

void func_02134684(s32 arg0, s32 arg1, u32 arg2) {
    if ((data_02170cc4 != -1) && (arg2 > 0x1CU)) {
        func_02136b34(data_02170cc4, arg0, arg1 + 0x05000400, (s32) arg2);
        return;
    }
    func_02136d00(arg0, arg1 + 0x05000400, (s32) arg2, (s32) arg2);
}
