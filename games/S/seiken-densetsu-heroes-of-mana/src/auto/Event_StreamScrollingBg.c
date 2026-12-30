/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x448];
    u8 *src[2];
    u8 pad450[2];
    s8 cache[2][64];
} BgWork;

extern u8 data_ov119_020ed2c8[];
extern BgWork data_ov119_020ece78;

u8 *G2_GetBG3CharPtr(void);
u8 *G2S_GetBG3CharPtr(void);
void MIi_CpuCopy32(void *, void *, s32);

void Event_StreamScrollingBg(s32 arg0, s32 arg1, s32 arg2) {
    s32 t2;
    s32 end;
    s32 a2;
    s32 i;
    s8 *c;
    s32 a;
    s32 end2;
    s32 t;
    s8 *c2;

    arg1 = arg1 % 512;
    arg2 = arg2 % 384;
    if (arg0 == 0) {
        *(volatile u32 *) 0x0400001C = (arg1 & 0x1FF) | (0x01FF0000 & (arg2 << 0x10));
    } else {
        *(volatile u32 *) 0x0400101C = (arg1 & 0x1FF) | (0x01FF0000 & (arg2 << 0x10));
    }
    if (data_ov119_020ed2c8[arg0] == 0) {
        i   = arg2 >> 3;
        end = i + 0x19;
        if (end <= (arg2 >> 3)) {
            return;
        }
        do {
            a = i % 25;
            t = i % 64;
            if (t != data_ov119_020ece78.cache[arg0][a]) {
                if (arg0 == 0) {
                    MIi_CpuCopy32(data_ov119_020ece78.src[0] + (t << 11), G2_GetBG3CharPtr() + (a << 11), 0x800);
                } else {
                    MIi_CpuCopy32(data_ov119_020ece78.src[1] + (t << 11), G2S_GetBG3CharPtr() + (a << 11), 0x800);
                }
                data_ov119_020ece78.cache[arg0][a] = t;
            }
            i++;
        } while (i < end);
        return;
    }
    i    = arg1 >> 3;
    end2 = i + 0x21;
    if (end2 <= (arg1 >> 3)) {
        return;
    }
    c = (s8 *) &data_ov119_020ece78 + (arg0 << 6);
    do {
        a  = i % 33;
        t  = i % 64;
        c2 = c + a;
        if (t != c2[0x452]) {
            if (arg0 == 0) {
                MIi_CpuCopy32(t * 0x640 + data_ov119_020ece78.src[0], a * 0x640 + G2_GetBG3CharPtr(), 0x640);
            } else {
                MIi_CpuCopy32(t * 0x640 + data_ov119_020ece78.src[1], a * 0x640 + G2S_GetBG3CharPtr(), 0x640);
            }
            c2[0x452] = t;
        }
        i++;
    } while (i < end2);
}
