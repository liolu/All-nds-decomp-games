#include "m2c.h"
void func_020e869c(s32);
void func_020e8d94(s32 *arg0) {
    u16 i;
    for (i = 0; i < 8; i++) {
        func_020e869c(arg0[i]);
    }
    *((u8 *) arg0 + 0x150) = 0;
}
