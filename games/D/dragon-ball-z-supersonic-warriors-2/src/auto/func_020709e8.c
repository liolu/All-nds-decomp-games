/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02070a28();                                /* extern */
M2C_UNK func_02070b24();                            /* extern */
extern s32 data_020d66f4;
extern s32 data_020d66fc;

void func_020709e8(void) {
    if (data_020d66fc != 1) {
        func_02070b24();
    }
    data_020d66f4 = func_02070a28() + 1;
}
