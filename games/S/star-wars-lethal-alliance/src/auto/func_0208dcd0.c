#include "m2c.h"

extern s32 data_020e1b1c;

void func_0208dcd0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020e1b1c;
    switch (arg1) {                                 /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 4) = 0x05000400;
            return;
        case 0:
            M2C_FIELD(arg0, s32 *, 4) = 0x05000000;
            return;
    }
}
