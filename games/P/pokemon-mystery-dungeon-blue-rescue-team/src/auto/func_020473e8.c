/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s8 func_02002788();                              /* extern */
M2C_UNK func_02031488();                            /* extern */
s32 func_020314bc();                                /* extern */
M2C_UNK func_020485d8();                     /* extern */
extern void *data_020e05ec;

void func_020473e8(void) {
    if (func_020314bc() == 3) {
        func_02031488();
        M2C_FIELD(data_020e05ec, s8 *, 0x10) = func_02002788(M2C_FIELD(data_020e05ec, s32 *, 0xC));
        func_020485d8(3);
    }
}
