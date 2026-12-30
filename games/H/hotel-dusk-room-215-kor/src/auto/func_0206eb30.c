#include "m2c.h"

s32 func_02098c64();
void func_020bc904();
void func_020bc928();
void func_020bfc28();
extern M2C_UNK data_02104afc;

void func_0206eb30(void) {
    s32 sp8[4];

    if (func_02098c64(&data_02104afc) != 0) {
        func_020bc904(sp8);
        func_020bc928(sp8, 0, -0x1000);
        func_020bfc28(0x04001020, sp8, 0x80, 0x60, 1, 1);
        func_020bfc28(0x04001030, sp8, 0x80, 0x60, 1, 1);
        return;
    }
    func_020bc904(sp8);
    func_020bfc28(0x04001020, sp8, 0, 0, 0, 0);
    func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
}
