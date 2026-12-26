/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void MIi_CpuCopy16(s32, s32, s32);
extern u8 *data_0203673c;
extern u8 *data_ov000_02051548;

void SetShisetuLevelBySeireiKazu(s32 a, s32 b) {
    s32 t3;
    u8 **gp;
    s32 t4;
    u8 c;
    s32 t2;
    s32 t1;
    s32 i;
    s32 flags;
    s32 src;
    t3 = *(s32 *) (data_ov000_02051548 + 0x77C);
    if (t3 != 0) {
        src = t3 + 8;
        gp  = &data_0203673c;
        c   = data_ov000_02051548[0x780];
        if (b >= (s32) c) {
            b = c - 1;
        }
        t4 = a * 0x2D0;
        MIi_CpuCopy16(src + b * 8, *(s32 *) (*gp + 0x28) + t4 + 0x214, 8);
        i     = 0;
        flags = *(s32 *) (*(s32 *) (data_0203673c + 0x28) + t4 + 0x218);
        do {
            if (flags & (1 << i)) {
                t2                          = *(s32 *) (data_0203673c + 0x28);
                *(s8 *) (i + (t4 + t2) + 8) = i;
            } else {
                t2                          = *(s32 *) (data_0203673c + 0x28);
                *(s8 *) (i + (t4 + t2) + 8) = 8;
            }
            i += 1;
        } while (i < 8);
        t1                 = *(s32 *) (data_0203673c + 0x28);
        *(u32 *) (t1 + t4) = (*(u32 *) (t1 + t4) & ~0xFF) | 8;
    }
}
