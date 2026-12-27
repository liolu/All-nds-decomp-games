#include "m2c.h"
u32 func_020ff714(void);
void func_020feca8(s32 *a, s32 *b) {
    *b = 0x4100;
    switch (func_020ff714()) {
        case 0:
            *a = 0x2000;
            break;
        case 1:
            *a = 0x6000;
            break;
        case 2:
            *a = 0xA000;
            break;
        case 3:
            *a = 0xDF00;
            break;
    }
}
