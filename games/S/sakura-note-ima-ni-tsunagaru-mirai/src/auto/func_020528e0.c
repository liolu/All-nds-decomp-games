/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02051380(void *, s32);
s32 func_01ffeb88(void *, s32, s32);
void func_0200f3ac(void *, s32, u32);
void func_02054614(void *);
void func_0202f4e8(void (*)(void *), void *, s32, s32);
extern M2C_UNK data_020af480;
void func_020549e4(void *);

void func_020528e0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x3148) = 2;
    M2C_FIELD(arg0, s32 *, 0x310C) = M2C_FIELD(arg0, s32 *, 0x3108) = 0;
    func_02051380(arg0 + 4, 1);
    func_02051380(arg0 + 0x1054, 2);
    func_02051380(arg0 + 0x20A4, 3);
    M2C_FIELD(arg0, s32 *, 0x317C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3124) = 0;
    M2C_FIELD(arg0, s32 *, 0x3120) = 0;
    M2C_FIELD(arg0, s32 *, 0x312C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3128) = 0;
    M2C_FIELD(arg0, s32 *, 0x3140) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x3144) = 0x75;
    M2C_FIELD(arg0, s32 *, 0x31C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x31BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x31D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x31CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x31B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3110) = 0;
    M2C_FIELD(arg0, s32 *, 0x3134) = 0;
    M2C_FIELD(arg0, s32 *, 0x3130) = 0;
    M2C_FIELD(arg0, s32 *, 0x313C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3138) = 0;
    temp_r0 = func_01ffeb88(&data_020af480, 0x30010, 0x20);
    M2C_FIELD(arg0, s32 *, 0x30F8) = temp_r0;
    func_0200f3ac((void *) temp_r0, 0, 0x30010);
    func_02054614(arg0);
    func_0202f4e8(func_020549e4, arg0, 0x1000, 0x15);
}
