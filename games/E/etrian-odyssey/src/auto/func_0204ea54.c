#include "m2c.h"

M2C_UNK func_02017470(M2C_UNK);                     /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174ac();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0204d56c(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0204ed0c(void *);                      /* extern */
M2C_UNK func_0204ee34(void *);                      /* extern */
M2C_UNK func_0204ef80(void *);                      /* extern */

void func_0204ea54(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    u8 temp_r0;

    func_020174ac();
    func_0201748c();
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0204ed0c(arg0);
            break;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x34);
            if ((temp_r0_2 != 1) && (temp_r0_2 != 3) && (temp_r0_2 != 5)) {

            } else {
                func_020174d8(0xF);
                func_02017528();
                temp_r5 = M2C_FIELD(arg0, s32 *, 0x10);
                func_02017470(0);
                func_02017528();
                func_02017810(0, 0, 0x100, 0xC0, temp_r5);
                func_0201748c();
            }
            func_02017528();
            func_0204d56c(arg0, 0x1A, 0, M2C_FIELD(arg0, s32 *, 0x10) + 1);
            func_0204a44c(1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s16 *, 8) + 0x17, M2C_FIELD(arg0, s16 *, 0xA) + 6,
                          0x3F800000, 0, M2C_FIELD(arg0, s32 *, 0x10) + 2);
            func_020174d8(0x1A);
            func_02017528();
            func_0204ef80(arg0);
            break;
        case 2:
            func_0204ee34(arg0);
            break;
    }
    func_0201748c();
    func_020174ac();
}
