/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ab9c();                            /* extern */
s32 func_0202ac00();                                /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_02063ba8();                     /* extern */
M2C_UNK func_02063d60();                         /* extern */
extern void *data_020e06c8;

void func_020643ec(void) {
    M2C_UNK sp0;

    if ((func_0202edac(&sp0) == 0) && (func_0202ac00() == 0)) {
        func_0202ab9c();
        func_02063d60(M2C_FIELD(data_020e06c8, s32 *, 0xC));
        func_02063ba8(0xC);
    }
}
