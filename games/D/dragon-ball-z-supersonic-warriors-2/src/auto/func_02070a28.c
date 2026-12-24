/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02070b24();                            /* extern */
extern s32 data_020d66f4;
extern s32 data_020d66fc;

s32 func_02070a28(void) {
    if (data_020d66fc != 1) {
        func_02070b24();
    }
    return data_020d66f4;
}
