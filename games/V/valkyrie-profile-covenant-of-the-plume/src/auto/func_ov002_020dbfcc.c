/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020eaee4();
void func_ov002_020ecc84();
void func_ov002_020dbfcc(s32 arg0, s32 arg1, void *arg2, s8 arg3, u16 arg4, u8 arg5) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    func_ov002_020eaee4(arg0, arg1, M2C_FIELD(arg2, s32 *, 0x20), arg4);
    M2C_FIELD(arg0, s8 *, 0x25)  = 7;
    M2C_FIELD(arg0, s16 *, 0x4C) = (s16) (arg5 + 0x10);
    M2C_FIELD(arg0, s8 *, 0x61)  = (s8) arg4;
    func_ov002_020ecc84(M2C_FIELD(arg0, s32 *, 0x20), 2, 3, arg5);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x20), s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x20), s32 *, 0xA8) = (s32) M2C_FIELD(arg2, s32 *, 0xA8);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x20), s8 *, 0xB5)  = 1;
    M2C_FIELD(arg0, s8 *, 0x60)                          = arg3;
    temp_r3                                              = M2C_FIELD(arg2, s32 *, 0x8C);
    temp_r2                                              = M2C_FIELD(arg2, s32 *, 0x88);
    temp_r1                                              = M2C_FIELD(arg0, s32 *, 0x20);
    temp_r0                                              = M2C_FIELD(arg2, s32 *, 0x84);
    M2C_FIELD(temp_r1, s32 *, 0x84)                      = temp_r0;
    M2C_FIELD(temp_r1, s32 *, 0x88)                      = temp_r2;
    M2C_FIELD(temp_r1, s32 *, 0x8C)                      = temp_r3;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x20), s32 *, 0xA0) = (s32) M2C_FIELD(arg2, s32 *, 0xA0);
}
