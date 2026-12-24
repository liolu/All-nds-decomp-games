#include "m2c.h"

M2C_UNK func_02017470(M2C_UNK);                     /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_02017810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02017f28(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02045ab0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_0208d45c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < 1) {
        func_02017470(0);
        func_02017810(0, 0, 0x100, 0xC0, 0x2A);
        func_0201748c();
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 1) {
        return;
    }
    func_02017f28(2, 0x2B5C, 0, 0, 0x3F800000, 0, 0);
    func_02017f28(2, 0x2BC0, 0, 0, 0x3F800000, 0, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < 4) {
        return;
    }
    func_02045ab0(0x2F, 0x53, 0x14);
    func_0204a44c(1, M2C_FIELD(arg0, s32 *, 0x34), 0x5E, 0x58, 0x3F800000, 0, 0x22);
    func_0204a44c(1, M2C_FIELD(arg0, s32 *, 0x30), 0x78, 0x58, 0x3F800000, 0, 0x22);
}
