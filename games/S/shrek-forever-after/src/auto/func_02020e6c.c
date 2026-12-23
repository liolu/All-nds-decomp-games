/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_0213bd24;
extern u8 data_02141ad4;

s32 func_02020e6c(void) {
    if ((data_02141ad4 == 0) && (data_0213bd24 != 0)) {
        return 1;
    }
    return 0;
}
