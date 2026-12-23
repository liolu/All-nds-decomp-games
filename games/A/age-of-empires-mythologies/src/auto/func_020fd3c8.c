/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                            /* extern */
extern s32 data_02160fec;

void func_020fd3c8(void) {
    if (data_02160fec != 0) {
        func_020ee960();
        data_02160fec = 0;
    }
}
