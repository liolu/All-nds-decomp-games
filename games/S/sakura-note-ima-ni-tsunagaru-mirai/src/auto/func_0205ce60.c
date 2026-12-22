#include "m2c.h"

M2C_UNK func_0205c800();             /* extern */
M2C_UNK func_0205f68c();             /* extern */

void func_0205ce60(void *arg0) {
    if (((u32) M2C_FIELD(arg0, u32 *, 0x58C) >> 0x1F) != 0) {
        func_0205f68c(arg0, 0x13);
    }
    if (((u32) (M2C_FIELD(arg0, u32 *, 0x58C) << 9) >> 0x1F) != 0) {
        func_0205f68c(arg0, 0x14);
    }
    if (((u32) (M2C_FIELD(arg0, u32 *, 0x58C) << 0x12) >> 0x1F) != 0) {
        func_0205f68c(arg0, 0x15);
    }
    if (((u32) (M2C_FIELD(arg0, u32 *, 0x58C) * 2) >> 0x1F) != 0) {
        func_0205f68c(arg0, 0x16);
    }
    if (((u32) (M2C_FIELD(arg0, u32 *, 0x58C) << 0xA) >> 0x1F) != 0) {
        func_0205f68c(arg0, 0x17);
    }
    func_0205c800(arg0, 0x16);
}
