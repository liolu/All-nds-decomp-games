/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a71f4(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a6f74(...);
void func_020a7004(...);
void func_020ad658(...);
void func_020b8bfc(...);
void func_020b8b38(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov039_02226ecc;

void func_ov039_02224f98(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    u32 temp_r1;

    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x1530, 0, 1, 0);
    func_020b785c(arg0 + 0x1518, sp18);
    func_02016c74(sp18);
    func_020a71f4(arg0 + 0x1518, 0);
    func_020a3818(sp20, &data_ov039_02226ecc);
    func_020a6d30(arg0 + 0x1518, sp20, 0, 0);
    func_020b40d4(arg0 + 0x1518, 0x10E);
    func_020a6f74(arg0 + 0x1518, 1);
    func_020a7004(arg0 + 0x1518, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020ad658(arg0 + 0x1518, 0x10);
    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x14E4));
    if (temp_r1 < 2U) {
        func_020b8bfc(arg0 + 0x1518, 0x1E);
        func_020b8b38(arg0 + 0x1518, 1);
        return;
    }
    if (temp_r1 < 5U) {
        func_020b8bfc(arg0 + 0x1518, 0x3C);
        func_020b8b38(arg0 + 0x1518, 3);
        return;
    }
    func_020b8bfc(arg0 + 0x1518, 0x5A);
    func_020b8b38(arg0 + 0x1518, 3);
}
}
