/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020abcc4();
void func_020b785c();
void func_02016c74();
s32 func_020a74d8();
s32 func_020b7c48();
void func_020b79c4();
void func_020b8c48();
void func_020a7004();
void func_020bde44();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov076_02224cf4(s32 arg0) {
    s32 sp18[2];

    func_020abcc4(sp18, &data_021ec67c);
    func_020b785c(arg0 + 0x238, sp18);
    func_02016c74(sp18);
    if (func_020a74d8(arg0 + 0x238) != 0) {
        if (func_020b7c48(arg0 + 0x238) == 0x53) {
            func_020b79c4(arg0 + 0x238, 0x11);
        }
        func_020b8c48(arg0 + 0x238, 0);
        func_020a7004(arg0 + 0x238, 0, 0, 1, 0, 0, 1, 0, 0, 0);
        func_020bde44(&data_021ebfe9, 0x1E, 0);
    }
}
