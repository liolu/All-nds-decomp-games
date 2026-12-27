#include "m2c.h"
void func_02100f68(s32);
void func_020fe334(s32 *arg0) {
    u16 i;
    for (i = 1; i < 0x34; i++) {
        func_02100f68(arg0[i]);
    }
}
