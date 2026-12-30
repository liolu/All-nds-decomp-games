#include "m2c.h"

void func_020a189c();
s32 func_02098c64();
void func_020bc904();
void func_020bfc28();
extern M2C_UNK data_02104afc;

void func_020a14bc(s32 arg0) {
    s32 sp8[4];
    void **temp_r0;

    func_020a189c(arg0);
    if (func_02098c64(&data_02104afc) != 0) {
        func_020bc904(sp8);
        func_020bfc28(0x04000020, sp8, 0, 0, 0, 0);
        func_020bfc28(0x04000030, sp8, 0, 0, 0, 0);
        func_020bfc28(0x04001020, sp8, 0, 0, 0, 0);
        func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x288);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0x288) = NULL;
}
