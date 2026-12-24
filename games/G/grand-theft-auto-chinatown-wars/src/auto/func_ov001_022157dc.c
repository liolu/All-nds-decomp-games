/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134d74();
void func_0212fe7c();
void func_02134d50();
extern s32 data_ov001_0221d964;

void func_ov001_022157dc(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = func_02134d74(1);
    if ((*arg0) != 0) {
        func_0212fe7c(data_ov001_0221d964, (*arg0));
        func_02134d50(temp_r4);
        *arg0 = 0;
    }
}
