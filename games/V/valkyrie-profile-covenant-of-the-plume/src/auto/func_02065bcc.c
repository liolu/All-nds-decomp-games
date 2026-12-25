/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020655a4();
void func_0204e454();
s32 func_0204e3a0();
void func_02010194();
typedef struct {
    s32 a;
    s32 b;
} V8;

s32 func_02065bcc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_020655a4(arg0, arg1) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, void **, 0x14) = (void *) M2C_FIELD(arg1, void **, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    *(u64 *) ((u8 *) arg0 + 0x1C)  = *(u64 *) ((u8 *) arg1 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28)   = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x2C)   = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r0 != 0) {
        func_0204e454(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    temp_r0_2                    = func_0204e3a0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 0x14) * 8);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    func_02010194(temp_r0_2, M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 0x14) * 8);
    M2C_FIELD(arg0, u8 *, 0x34) = (u8) M2C_FIELD(arg1, u8 *, 0x34);
    M2C_FIELD(arg0, u8 *, 0x35) = (u8) M2C_FIELD(arg1, u8 *, 0x35);
    M2C_FIELD(arg0, u8 *, 0x36) = (u8) M2C_FIELD(arg1, u8 *, 0x36);
    return 1;
}
