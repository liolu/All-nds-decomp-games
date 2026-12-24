#include "m2c.h"

M2C_UNK func_02017470(M2C_UNK);                     /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174ac();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020470a4();                                /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0204d424(void *);                      /* extern */
M2C_UNK func_0204d56c(void *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_02059d9c();                                /* extern */
s32 func_02059ddc(s32, M2C_UNK);                    /* extern */
s32 func_02092e38();                                /* extern */

void func_0204d1a4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020174ac();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (((temp_r0 == 1) || ((u32) (temp_r0 - 3) <= 2U)) &&
        ((func_02059d9c() != 0xC) || (func_02092e38() != 0) || (func_020470a4() != 0))) {
        func_02017470(0);
        func_020174d8(0xF);
        func_02017528();
        func_02017810(0, 0, 0x100, 0xC0, M2C_FIELD(arg0, s32 *, 0x10));
        func_0201748c();
    }
    func_02017528();
    func_0204d56c(arg0, 0x1A, 0, M2C_FIELD(arg0, s32 *, 0x10) + 1);
    func_0204a44c(1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s16 *, 8) + 0x17, M2C_FIELD(arg0, s16 *, 0xA) + 9,
                  0x3F800000, 0, M2C_FIELD(arg0, s32 *, 0x10) + 2);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x34);
    if ((temp_r0_2 == 4) && (temp_r0_2 == 5)) {

    } else if (func_02059ddc(M2C_FIELD(arg0, s32 *, 0x30), 1) == 1) {
        func_02017528();
        func_0204d424(arg0);
    }
    func_020174ac();
}
