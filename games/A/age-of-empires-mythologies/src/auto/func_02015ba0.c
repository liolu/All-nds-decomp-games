/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021560d8;
extern u8 data_02158104;

s32 func_02015ba0(void) {
    if ((data_02158104 == 0) && (data_021560d8 != 0)) {
        return 1;
    }
    return 0;
}
