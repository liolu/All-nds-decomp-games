/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020bceb8(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020acb28(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020ac40c(...);
void func_020ad170(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7cc0(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022265e4;
extern M2C_UNK data_ov067_022265f0;

void func_ov067_02223fb4(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020bceb8(sp10, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x988, sp10);
    func_02016c68(sp10);
    func_020acb28(arg0 + 0x988, 1);
    func_020a3818(sp24, &data_ov067_022265f0);
    func_020abd84(arg0 + 0x988, sp24, 1);
    func_020abdb8(arg0 + 0x988, 0xE6);
    func_020ac40c(arg0 + 0x988, 0);
    func_020ad170(arg0 + 0x988, 1);
    ((VC1 *) (((s8 *) arg0 + 0x988)))->v();
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x9C0, 0, 1, 0);
    func_020b785c(arg0 + 0x9B8, sp8);
    func_02016c74(sp8);
    func_020a3818(sp18, &data_ov067_022265e4);
    func_020a6d30(arg0 + 0x9B8, sp18, 0, 0);
    func_020b40d4(arg0 + 0x9B8, 0xE6);
    func_020b7cc0(arg0 + 0x9B8, 0x46);
    ((VC0 *) (((s8 *) arg0 + 0x9B8)))->v();
}
}
