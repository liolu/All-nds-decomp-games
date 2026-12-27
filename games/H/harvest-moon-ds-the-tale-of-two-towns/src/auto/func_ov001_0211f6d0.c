/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_0208556c();                        /* extern */
M2C_UNK func_ov001_0211f4f8();               /* extern */
extern u8 data_0204fc70;

void func_ov001_0211f6d0(s32 arg0) {
    void *temp_r0;

    temp_r0                      = func_ov001_0208556c();
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) & ~0x0F000000);
    if (data_0204fc70 == 1) {
        if (arg0 != 0x3E) {
            func_ov001_0211f4f8(0x3E);
        }
        if (arg0 != 0x3F) {
            func_ov001_0211f4f8(0x3F);
        }
        if (arg0 != 0x40) {
            func_ov001_0211f4f8(0x40);
        }
        if (arg0 != 0x41) {
            func_ov001_0211f4f8(0x41);
        }
        if (arg0 != 0x42) {
            func_ov001_0211f4f8(0x42);
        }
        if (arg0 == 0x58) {
            return;
        }
        func_ov001_0211f4f8(0x58);
        return;
    }
    if (arg0 != 0x43) {
        func_ov001_0211f4f8(0x43);
    }
    if (arg0 != 0x44) {
        func_ov001_0211f4f8(0x44);
    }
    if (arg0 != 0x45) {
        func_ov001_0211f4f8(0x45);
    }
    if (arg0 != 0x46) {
        func_ov001_0211f4f8(0x46);
    }
    if (arg0 != 0x47) {
        func_ov001_0211f4f8(0x47);
    }
    if (arg0 == 0x50) {
        return;
    }
    func_ov001_0211f4f8(0x50);
}
