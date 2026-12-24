/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02053080();
void func_02053054();
void func_020542a0();
void func_02026c5c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC28) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0xC2C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC2C) = func_02053080(M2C_FIELD(arg0, s32 *, 0xC24), 0, 0x36, 6, 0xF7, 0xB7, 0x60, 0x90);
        func_02053054(M2C_FIELD(arg0, s32 *, 0xC24), M2C_FIELD(arg0, s32 *, 0xC2C), 2, arg1);
        return;
    }
    func_020542a0(M2C_FIELD(arg0, s32 *, 0xC30), (s32) (u16) arg1);
}
