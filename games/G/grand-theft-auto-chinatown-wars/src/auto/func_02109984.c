/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02109bd4();
void func_02109c6c();
extern s32 data_021f29e4;

void func_02109984(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((data_021f29e4 != 0) && (arg1 != 0) && (arg2 != 0)) {
        if (arg3 != 0) {
            func_02109bd4(arg0, arg1, arg2);
            return;
        }
        func_02109c6c(arg0, arg1, arg2);
    }
}
