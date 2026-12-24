/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6d48();
s32 func_020b6ab4();
s32 func_0205fcd4();
void func_0200c420();
void func_0200c48c();
void func_0200c4d0();
extern M2C_UNK data_021ec8b0;

void *func_ov118_0223656c(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r0                   = func_020b6d48((s32) &data_021ec8b0);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    func_0205fcd4((s32) (arg0 + 0xC), 0xB, 0xA, 8, /* extra? */ 0x1B2, /* extra? */ func_020b6ab4(temp_r0), /* extra? */ -1,
                  /* extra? */ 0x40, /* extra? */ 8, /* extra? */ 1, /* extra? */ 0, /* extra? */ 5, /* extra? */ 6);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x30), 0);
    func_0200c48c(M2C_FIELD(arg0, s32 *, 0x2C), 1);
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x2C), 1);
    temp_r2                        = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    return arg0;
}
