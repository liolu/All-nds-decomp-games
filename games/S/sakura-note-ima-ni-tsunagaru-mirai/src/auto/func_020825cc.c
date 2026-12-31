/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 _Znwm(s32);
void func_02081994(s32, s32, s32, s32, s32);
s32 func_0202cc7c(void *);

void func_020825cc(void *arg0) {
    u8 *self;
    s32 st;
    s32 t;

    self = (u8 *) arg0;
    if (*(s32 *) (self + 0x1C) != 0) {
        return;
    }
    do {
        st = *(u32 *) (self + 0x9E8);
        switch (st) {
        case 0:
            *(s32 *) (self + 0x9E8) = 1;
        case 1:
            *(s32 *) (self + 0x20) = 0;
            *(s32 *) (self + 0x9EC) = 0;
            *(s32 *) (self + 0x9E8) = 2;
            break;
        case 2:
            *(s32 *) (self + 0x9E8) = 3;
        case 3:
            if (*(s32 *) (self + 0x20) == 0) {
                t = _Znwm(0xA64);
                if (t != 0) {
                    func_02081994(t, *(s32 *) (self + 0x9EC), 0, 0, 1);
                }
                *(s32 *) (self + 0x20) = t;
            }
            *(s32 *) (self + 0x9E8) = 4;
            break;
        case 4:
            if (*(s32 *) (*(u8 **) (self + 0x20) + 0xA48) == 2) {
                t = *(s32 *) (*(u8 **) (self + 0x20) + 0xA48) - 7;
                if ((u32) t <= 1) {
                    *(s32 *) (self + 0x9E8) = 5;
                } else {
                    *(s32 *) (self + 0x9EC) += 1;
                    if (*(u32 *) (self + 0x9EC) >= 3) {
                        *(s32 *) (self + 0x9E8) = 7;
                    } else {
                        *(s32 *) (self + 0x9E8) = 3;
                    }
                }
                *(s32 *) (*(u8 **) (self + 0x20) + 0xA48) = 9;
                *(s32 *) (self + 0x20) = 0;
            }
            break;
        case 8:
            *(s32 *) (self + 0x1C) = 1;
            break;
        case 5:
        case 6:
        case 7:
        case 9:
            break;
        }
        func_0202cc7c(self);
    } while (*(s32 *) (self + 0x1C) == 0);
}
