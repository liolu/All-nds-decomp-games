/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov013_02220cf0();
s32 func_ov013_022215c8();
void func_ov013_02220e6c();
s32 func_ov013_02221654();
void func_ov013_0222130c();
void func_ov013_022216a8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xC64) = 1;
    func_ov013_02220cf0((s32) (arg0 + 0xC90));
    M2C_FIELD(arg0, s32 *, 0xC54) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 5) {
        do {
            func_ov013_02220e6c(func_ov013_022215c8((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0xC54)), arg1);
            M2C_FIELD(arg0, s32 *, 0xC54) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 5);
    }
    M2C_FIELD(arg0, s32 *, 0xC54) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 2) {
        do {
            func_ov013_0222130c(func_ov013_02221654((s32) (arg0 + 0x65C), M2C_FIELD(arg0, s32 *, 0xC54)), arg1);
            M2C_FIELD(arg0, s32 *, 0xC54) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0xC54) < 2);
    }
}
