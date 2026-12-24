/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s8 func_02002618();                                 /* extern */
extern s8 data_020d66f0;
extern s32 data_020d66f4;
extern s32 data_020d66fc;

void func_02070b24(void) {
    if (data_020d66fc == 1) {
        return;
    }
    data_020d66f0 = func_02002618();
    data_020d66f4 = 0;
    data_020d66fc = 1;
}
