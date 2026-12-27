#include "m2c.h"

M2C_UNK func_0207ae48();             /* extern */
M2C_UNK func_0207b09c();              /* extern */
M2C_UNK func_0207cbc0(); /* extern */
M2C_UNK func_0207cd20();                /* extern */
M2C_UNK func_0207ce28();       /* extern */
M2C_UNK func_0207ce38();       /* extern */
M2C_UNK func_0207ce48();       /* extern */

void func_0207acc8(void *arg0, u8 arg1, u8 arg2) {
    u8 temp_r2;
    u8 temp_r2_2;

    M2C_FIELD(arg0, u8 *, 0xA8) = arg1;
    M2C_FIELD(arg0, u8 *, 0xA9) = arg2;
    temp_r2                     = M2C_FIELD(arg0, u8 *, 0xA8);
    if (temp_r2 != 0xFF) {
        func_0207cbc0(M2C_FIELD(arg0, s32 *, 8), 1, 0x1F, temp_r2 + 0x19A5, 8, 1);
        func_0207ce48(M2C_FIELD(arg0, s32 *, 8), 0x1F, 7);
        func_0207ce28(M2C_FIELD(arg0, s32 *, 8), 0x1F, 1);
        func_0207ce38(M2C_FIELD(arg0, s32 *, 8), 0x1F, -3);
    } else {
        func_0207cd20(M2C_FIELD(arg0, s32 *, 8), 0x1F);
    }
    temp_r2_2 = M2C_FIELD(arg0, u8 *, 0xA9);
    if (temp_r2_2 != 0xFF) {
        func_0207cbc0(M2C_FIELD(arg0, s32 *, 8), 1, 0x20, temp_r2_2 + 0x19A5, 8, 1);
        func_0207cbc0(M2C_FIELD(arg0, s32 *, 8), 1, 0x21, 0x19BD, 8, 1);
        func_0207ce48(M2C_FIELD(arg0, s32 *, 8), 0x20, 7);
        func_0207ce48(M2C_FIELD(arg0, s32 *, 8), 0x21, 7);
        func_0207ce28(M2C_FIELD(arg0, s32 *, 8), 0x20, 1);
        func_0207ce28(M2C_FIELD(arg0, s32 *, 8), 0x21, 1);
        func_0207ce38(M2C_FIELD(arg0, s32 *, 8), 0x20, -3);
        func_0207ce38(M2C_FIELD(arg0, s32 *, 8), 0x21, -3);
    } else {
        func_0207cd20(M2C_FIELD(arg0, s32 *, 8), 0x20);
        func_0207cd20(M2C_FIELD(arg0, s32 *, 8), 0x21);
    }
    func_0207b09c(arg0, arg1, arg2);
    func_0207ae48(arg0, 1);
}
