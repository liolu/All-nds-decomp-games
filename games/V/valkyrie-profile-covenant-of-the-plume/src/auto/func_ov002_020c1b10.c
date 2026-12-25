/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02001108(s32 *arg0);
void func_02001168(s32 *arg0, s32 *arg1);

s32 func_ov002_020c1b10(void *arg0, s32 *arg1) {
    void *o2;
    s32 r4;
    s32 r6;

    r6                           = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = arg1[0];
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1[1];
    M2C_FIELD(arg0, s32 *, 0x70) = arg1[2];
    o2                           = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4), void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1[0] - M2C_FIELD(o2, s32 *, 0x84);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1[1] - M2C_FIELD(o2, s32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1[2] - M2C_FIELD(o2, s32 *, 0x8C);
    r4                           = func_02001108((s32 *) ((u8 *) arg0 + 0xC));
    if (r4 < 0x200) {
        r6                           = 1;
        M2C_FIELD(o2, s32 *, 0x84)   = arg1[0];
        M2C_FIELD(o2, s32 *, 0x88)   = arg1[1];
        M2C_FIELD(o2, s32 *, 0x8C)   = arg1[2];
        M2C_FIELD(arg0, s32 *, 0x18) = arg1[0];
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1[1];
        M2C_FIELD(arg0, s32 *, 0x20) = arg1[2];
    } else {
        func_02001168((s32 *) ((u8 *) arg0 + 0xC), (s32 *) ((u8 *) arg0 + 0xC));
        M2C_FIELD(arg0, s32 *, 0x18) =
            M2C_FIELD(o2, s32 *, 0x84) + (s32) (((s64) M2C_FIELD(arg0, s32 *, 0xC) * r4 + 0x800) >> 12);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0xA00;
        M2C_FIELD(arg0, s32 *, 0x20) =
            M2C_FIELD(o2, s32 *, 0x8C) + (s32) (((s64) M2C_FIELD(arg0, s32 *, 0x14) * r4 + 0x800) >> 12);
        M2C_FIELD(arg0, s32 *, 0x8C) = r6;
    }
    return r6;
}
