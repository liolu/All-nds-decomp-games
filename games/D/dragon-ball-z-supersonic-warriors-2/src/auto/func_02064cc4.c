#include "m2c.h"

extern s8 data_020d6260;
extern u8 data_020d6264;

void func_02064cc4(void) {
    if (data_020d6264 != 0) {
        data_020d6260 = 1;
    }
}
