/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02057e90(void *arg0, s32 arg1);
s32 func_02057e2c(void *arg0);
void *func_0205791c(void *arg0, s32 arg1, s32 arg2);
void func_ov001_021c5cf4(void *arg0);
void func_0205879c(void *arg0, void *arg1, s32 arg2);
void func_020587d0(void *arg0);

s32 func_ov001_021c8868(u8 *arg0, s32 arg1) {
    switch (M2C_FIELD(arg0, u32 *, 0x87C)) {
    case 0:
        switch (arg1) {
        case 0:
            break;
        case 1:
            func_02057e90(arg0, 0x1000);
            if (func_02057e2c(arg0) <= 0x1000) {
                M2C_FIELD(arg0, u32 *, 0x768) |= 8;
            }
            func_0205791c(arg0, 0, 0x24);
            break;
        case 2:
            break;
        }
        break;
    case 1:
        switch (arg1) {
        case 1:
            M2C_FIELD(arg0, u32 *, 0x768) |= 8;
            break;
        case 2:
            break;
        case 0:
        default:
            func_ov001_021c5cf4(arg0);
            func_0205879c(arg0, arg0 + 0x850, 0);
            func_020587d0(arg0);
            break;
        }
        break;
    case 2:
        switch (arg1) {
        case 0:
            break;
        case 1:
            M2C_FIELD(arg0, u32 *, 0x768) |= 8;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x890) = (s32) ((u32) M2C_FIELD(arg0, s32 *, 0x890) * 0xFFFFFFFFU);
            func_ov001_021c5cf4(arg0);
            func_0205879c(arg0, arg0 + 0x850, 0);
            func_020587d0(arg0);
            break;
        }
        break;
    }
    return 0;
}
