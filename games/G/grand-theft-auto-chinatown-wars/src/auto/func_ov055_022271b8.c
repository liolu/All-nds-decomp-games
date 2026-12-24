/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_022272bc();
void func_020ac300();
void func_020ac40c();
s32 func_020b7774();
void func_020a75ac();
void func_020acb28();
void func_020a6f74();
void func_020a719c();
void func_ov055_022271b8(s32 arg0) {
    s32 temp_r2;

    func_ov055_022272bc(arg0, 1);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp_r2 & 0x100) {
        func_020ac300(arg0 + 0x34, 1);
        func_020ac40c(arg0 + 0x34, 0);
    } else if (0x200 & temp_r2) {
        func_020ac300(arg0 + 0x34, 0);
        if (0x100000 & M2C_FIELD(arg0, s32 *, 0x98)) {
            func_020ac40c(arg0 + 0x34, (s32) (u8) func_020b7774(1, 4));
        } else {
            func_020ac40c(arg0 + 0x34, 0);
        }
    } else if (func_020b7774(0, 2) == 0) {
        func_020ac300(arg0 + 0x34, 0);
        if (0x100000 & M2C_FIELD(arg0, s32 *, 0x98)) {
            func_020ac40c(arg0 + 0x34, (s32) (u8) func_020b7774(1, 4));
        } else {
            func_020ac40c(arg0 + 0x34, 0);
        }
    } else {
        func_020ac300(arg0 + 0x34, 1);
        func_020ac40c(arg0 + 0x34, 0);
    }
    func_020a75ac(arg0 + 0x34, 1);
    func_020acb28(arg0 + 0x34, 1);
    func_020a6f74(arg0 + 0x34, (s32) M2C_FIELD(arg0, u8 *, 0x1C));
    func_020a719c(arg0 + 0x34, 0);
    func_020a75ac(arg0 + 0x34, 1);
}
