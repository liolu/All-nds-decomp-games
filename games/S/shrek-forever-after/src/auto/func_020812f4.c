/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020366b8();                             /* extern */
s32 *func_02079a84();                            /* extern */
u8 *func_02079a90();                             /* extern */

void func_020812f4(s32 *arg0, s32 arg1) {
    if ((*func_02079a84(arg1) == 0x19) && (*func_02079a90(arg1) == 0)) {
        if (func_020366b8(0xF) != 0) {
            *arg0 = *func_02079a84(arg1);
            return;
        }
        if (func_020366b8(0x32) != 0) {
            *arg0 = 0x42;
            return;
        }
        *arg0 = 0x43;
        return;
    }
    if ((*func_02079a84(arg1) == 0x42) && (*func_02079a90(arg1) == 0)) {
        if (func_020366b8(0xF) != 0) {
            *arg0 = *func_02079a84(arg1);
            return;
        }
        if (func_020366b8(0x32) != 0) {
            *arg0 = 0x19;
            return;
        }
        *arg0 = 0x43;
        return;
    }
    if ((*func_02079a84(arg1) == 0x43) && (*func_02079a90(arg1) == 0)) {
        if (func_020366b8(0xF) != 0) {
            *arg0 = *func_02079a84(arg1);
            return;
        }
        if (func_020366b8(0x32) != 0) {
            *arg0 = 0x42;
            return;
        }
        *arg0 = 0x19;
        return;
    }
    *arg0 = 0x19;
}
