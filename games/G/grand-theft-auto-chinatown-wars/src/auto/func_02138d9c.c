/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02139184();
extern s32 data_021fb438;

void func_02138d9c(s32 arg0) {
    if (data_021fb438 == 0) {
        data_021fb438 = 1;
        func_02139184(arg0);
    }
}
