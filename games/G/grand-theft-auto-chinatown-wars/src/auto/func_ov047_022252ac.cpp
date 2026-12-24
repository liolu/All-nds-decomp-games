/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
void func_ov047_02224514(...);
void func_020a17e8(...);
void func_020a1684(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a7004(...);
void func_020a71f4(...);
void func_020ad658(...);
void func_020a72ac(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov047_02225e44;
extern M2C_UNK data_ov047_02225e5c;
extern M2C_UNK data_ov047_02225e68;

void func_ov047_022252ac(s32 arg0, s32 arg1) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];

    if (arg1 != 0) {
        func_020a3818(sp2C, &data_ov047_02225e68);
        func_020a3818(sp38, &data_ov047_02225e5c);
        func_ov047_02224514(arg0 + 0x25C, sp38, sp2C);
        func_020a17e8(arg0 + 0x25C, 1, 1, 0, 0, 0);
        func_020a1684(arg0 + 0x25C, 1);
        func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x254, 0, 1, 0);
        func_020b785c(arg0 + 0x24C, sp18);
        func_02016c74(sp18);
        func_020a3818(sp20, &data_ov047_02225e44);
        func_020a6d30(arg0 + 0x24C, sp20, 0, 0);
        func_020b40d4(arg0 + 0x24C, 0xB4);
        func_020a7004(arg0 + 0x24C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a71f4(arg0 + 0x24C, 0);
        func_020ad658(arg0 + 0x24C, 8);
        return;
    }
    func_020a72ac(arg0 + 0x24C, 0);
}
}
