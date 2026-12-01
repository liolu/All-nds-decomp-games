#include "m2c.h"
extern u32 data_0206e6b4[];
s32 func_0201d97c(s32 a) {
    switch (a) {
        case 1:
            data_0206e6b4[0x15] |= 0x100000;
            break;
        case 2:
            data_0206e6b4[0x15] |= 0x200000;
            break;
    }
    return a;
}
