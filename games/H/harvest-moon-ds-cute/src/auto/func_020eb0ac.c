#include "m2c.h"
u32 func_020ea748(void);
void func_020eb0ac(s32 *a, s32 *b) {
    *b = 0x4100;
    switch (func_020ea748()) {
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
