#include "m2c.h"

M2C_UNK func_020163b8(s32, s32, M2C_UNK, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017f28(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02017fbc(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0203b5ac(M2C_UNK);                     /* extern */
M2C_UNK func_02044f54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020451a0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0204c3b0(M2C_UNK *, s32, M2C_UNK, s32, s32); /* extern */

void func_02044148(void *arg0) {
    u8 spC[16];
    s32 var_r4;
    s32 var_r8;
    s32 var_r9;

    func_02017f28(2, 0x2B5C, 0, 0, 0x3F800000, 0, 0);
    func_02017f28(2, 0x2BC0, 0, 0, 0x3F800000, 0, 0);
    func_02044f54(0x69, 0x29, 0x18, 5);
    func_020174d8(0x18);
    func_02017528();
    func_02017f28(1, 0x2C31, 0x69, 0x12, 0x3F800000, 0, 5);
    func_02017fbc(0x81, 0x2C32, 0x9F, 0x12, 0x42980000, 0x3F800000, 5);
    func_02017f28(0x1001, 0x2C31, 0xC0, 0x12, 0x3F800000, 0, 5);
    func_020174d8(0x1F);
    func_02017500(0);
    func_0203b5ac(0);
    func_0204a44c(1, M2C_FIELD(arg0, s32 *, 0x78), 0x8A, 0x17, 0x3F800000, 0, 7);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x84) >= 6) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x100);
        func_02017470(0x59F7D6FF);
        if (((s32) M2C_FIELD(arg0, s32 *, 0x84) >= 0xB) && (var_r4 >= 4)) {
            if (var_r4 <= 7) {
                if (M2C_FIELD(arg0, s32 *, 0x100) == 4) {
                    var_r4 = 7;
                } else {
                    var_r4 -= 1;
                }
            }
        }
        func_0203b5ac(0);
        func_0204c3b0(spC, M2C_FIELD(arg0, s32 *, 0x64), 0, var_r4, 0xA);
        func_020163b8(M2C_FIELD(arg0, s32 *, 0x7C), 0, 0x7B, 0x2D, spC, 0, 7);
        func_02017470(-1);
        var_r8 = 0;
        var_r9 = 0x3C;
        do {
            func_0204c3b0(spC, M2C_FIELD(arg0, s32 *, 0x68), 0, var_r8, 0xB);
            func_020163b8(M2C_FIELD(arg0, s32 *, 0x80), 0, 0x6E, var_r9, spC, 0, 7);
            var_r8 += 1;
            var_r9 += 0xD;
        } while (var_r8 < 8);
        func_0201748c();
    }
    func_0201748c();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x84) >= 0xB) {
        func_020451a0(0x1D, 0x12, 0x18, 5, M2C_FIELD(arg0, s32 *, 0x108), 0);
        return;
    }
    func_020451a0(0x1D, 0x12, 0x18, 5, -1, 0);
}
