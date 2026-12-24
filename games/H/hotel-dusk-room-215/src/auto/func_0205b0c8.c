#include "m2c.h"

void func_0205b0c8(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            M2C_FIELD(arg0, s16 *, 8) = 0xA;
            return;
        case 0:
            M2C_FIELD(arg0, s16 *, 8) = 6;
            return;
    }
}
