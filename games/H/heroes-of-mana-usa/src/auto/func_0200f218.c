#include "m2c.h"
s32 func_0200e318();
extern struct {
    u32 a;
    u32 b;
    u32 c;
} data_020388e4;
extern u8 func_0200f298[];

void func_0200f218(void) {
    u32 h = *(u32 *) 0x027FFD9C;
    u8 *p = (u8 *) 0x027E3000;
    if (h >= 0x02600000U && h < 0x02800000U) {
        data_020388e4.c = h;
    } else {
        data_020388e4.c = 0;
    }
    if (data_020388e4.c == 0 && !(func_0200e318() & 0x40000000)) {
        *(u32 *) 0x027FFD9C  = (u32) func_0200f298;
        *(u32 *) (p + 0xFDC) = (u32) func_0200f298;
    }
    data_020388e4.a = 0;
}
