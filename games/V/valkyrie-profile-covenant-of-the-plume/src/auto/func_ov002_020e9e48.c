/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

void *func_0204e330(s32 size);
void func_ov002_020ec384();
void func_ov002_020ec3ac();

void func_ov002_020e9e48(void *arg0) {
    void *temp_r5;
    s32 i;
    u8 *p;

    temp_r5 = func_0204e330(0x168);
    if (temp_r5 != 0) {
        func_ov002_020ec384(temp_r5);
    }
    M2C_FIELD(arg0, void **, 0x4) = temp_r5;
    func_ov002_020ec3ac(temp_r5);
    for (i = 0; i < 4; i++) {
        M2C_FIELD(arg0, s32 *, 0x20 + i * 4) = 0;
    }
    for (i = 0; i < 6; i++) {
        M2C_FIELD(arg0, s32 *, 0x8 + i * 4) = 0;
    }
    for (i = 0; i < 16; i++) {
        M2C_FIELD(arg0, u16 *, 0x32 + i * 2) = 0;
    }
    p = (u8 *) arg0 + 0x9A;
    for (i = 0; i < 8; i++) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p += 4;
    }
    for (i = 0; i < 8; i++) {
        M2C_FIELD(arg0, u16 *, 0x64 + i * 2) = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x62) = 0;
    M2C_FIELD(arg0, u16 *, 0x98) = M2C_FIELD(arg0, u16 *, 0x62);
}
