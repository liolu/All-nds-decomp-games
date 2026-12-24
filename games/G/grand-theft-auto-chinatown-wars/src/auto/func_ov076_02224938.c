/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_ov076_02220f78();                    /* extern */
s32 func_ov076_02220f7c();                    /* extern */
M2C_UNK func_ov076_02221328();                      /* extern */
s32 func_ov076_022213fc();                          /* extern */
s32 func_ov076_022216c0();                          /* extern */
s32 func_ov076_02222910();                          /* extern */
M2C_UNK func_ov076_02223560();                /* extern */
s32 func_ov076_02224a68();                          /* extern */
M2C_UNK func_ov076_02224a6c();                /* extern */
M2C_UNK func_ov076_02224bb0();                /* extern */
M2C_UNK func_ov076_02224c04();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov076_02224938(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, u8 *, 0x221) == 0) {
        func_ov076_02223560(arg0 + 0x64C);
        if (func_ov076_02222910() == 4) {
            func_ov076_02223560(arg0 + 0x64C);
            if (func_ov076_02224a68() == 0) {
                func_ov076_02224a6c(arg0);
            }
        }
    }
    func_ov076_02223560(arg0 + 0x64C);
    if ((func_ov076_02222910() == 0) && (M2C_FIELD(arg0, s32 *, 0x21C) == 3)) {
        func_ov076_02223560(arg0 + 0x64C);
        func_ov076_02221328();
        return;
    }
    func_ov076_02223560(arg0 + 0x64C);
    temp_r5 = func_ov076_02224a68();
    if (temp_r5 == (func_ov076_02220f7c(arg0 + 0x738) - 1)) {
        func_ov076_02223560(arg0 + 0x64C);
        if (func_ov076_02222910() == 0) {
            func_ov076_02223560(arg0 + 0x64C);
            if (func_ov076_022216c0() == 0) {
                func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1, 1, 1);
            } else {
                func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x224) = (s32) (func_ov076_022213fc() + 0x96);
            return;
        }
        func_ov076_02223560(arg0 + 0x64C);
        if (func_ov076_02222910() == 6) {
            func_ov076_02224bb0(arg0);
            return;
        }
        func_ov076_02223560(arg0 + 0x64C);
        temp_r5_2 = func_ov076_02222910();
        if (temp_r5_2 == (func_ov076_02220f78(arg0 + 0x738) - 1)) {
            func_ov076_02224c04(arg0);
        }
    }
}
