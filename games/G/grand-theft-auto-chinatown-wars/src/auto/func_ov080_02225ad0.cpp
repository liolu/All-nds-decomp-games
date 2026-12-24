/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8454(...);
void func_ov080_0222366c(...);
void func_020ac070(...);
void func_020abffc(...);
void func_ov080_0222403c(...);
s32 func_020a74d8(...);
void func_02016c74(...);
s32 func_020a74f0(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02229240;
extern M2C_UNK data_ov080_02229248;
extern M2C_UNK data_ov080_02229250;
extern M2C_UNK data_ov080_02229258;

void func_ov080_02225ad0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a8454(&data_021ec7a8);
    func_ov080_0222366c(arg0 + 0x96C);
    if (M2C_FIELD(arg0, u8 *, 0x2E6) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xCE) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x84) != 0x1D) {
                func_020ac070(&data_021ec67c, 4);
                func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg0, s32 *, 0x88), 1);
            } else {
                func_020ac070(&data_021ec67c, 4);
            }
            func_ov080_0222403c(sp8, arg0 + 0xD8);
            temp_r5 = (s32) (func_020a74d8(sp8));
            func_02016c74(sp8);
            if (temp_r5 != 0) {
                func_ov080_0222403c(sp0, arg0 + 0xD8);
                temp_r5_2 = (s32) (func_020a74f0(sp0));
                func_02016c74(sp0);
                if (temp_r5_2 != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229258));
                    return;
                }
                M2C_FIELD(arg0, s8 *, 0x114) = (s8) (1);
                func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229250));
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229248));
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov080_02229240));
    }
}
}
