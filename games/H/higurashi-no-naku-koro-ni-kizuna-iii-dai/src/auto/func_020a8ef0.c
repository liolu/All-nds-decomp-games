#include "m2c.h"

extern u16 data_02111958;

void func_020a8ef0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            return;
        case 2:
            data_02111958 |= 0x1000;
            return;
        case 4:
            break;
    }
}
