/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02073bb0();
void func_02073a8c();
void func_0206bd54();
void func_0206f190();
void func_02054e7c();
void func_02074484();
void func_02073c0c();
extern M2C_UNK data_021c1518;
extern s32 data_021c163c;

s32 func_02078314(s32 arg0) {
    u8 *self = (u8 *) arg0;
    s32 r;

    switch (*(u32 *) (self + 0x380)) {
    case 1:
        *(u32 *) (self + 0x380) = 2;
        return 2;
    case 2:
        func_02073bb0(arg0);
        func_02073a8c(arg0);
        func_0206bd54(&data_021c163c, 1);
        func_0206f190(-1);
        *(u32 *) (self + 0x380) = 3;
        return 3;
    case 3:
        func_02054e7c(&data_021c1518);
        data_021c163c |= 0x40000;
        *(s32 *) (self + 0xC0) = 1;
        if (*(s32 *) (self + 0x424) == 0) {
            func_02074484(arg0, 0, 0x8000, 0x14);
            *(s32 *) (self + 0xC0) = 0x14;
        }
        *(u32 *) (self + 0x380) = 4;
        return 4;
    case 4:
        r = *(s32 *) (self + 0xC0) - 1;
        *(s32 *) (self + 0xC0) = r;
        if (r > 0) {
            return;
        }
        func_02073c0c();
        *(s32 *) (self + 0xA8) = 1;
        *(u32 *) (self + 0x380) = 5;
        return 5;
    case 0:
    case 5:
    case 6:
    case 7:
        break;
    }
    return;
}
