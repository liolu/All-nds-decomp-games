/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef volatile u16 vu16; // volatile: I/O registers 0x4001052/0x4000052
typedef volatile u32 vu32; // volatile: I/O register 0x4001000

void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void MIi_CpuCopy16(const void *src, void *dst, u32 n);
void func_020037e8(s32);
void *func_0200ae20(void);
void *func_0200adac(void);
void func_0200af18(void *reg, s32 a, s32 b, s32 c, s32 d);
void func_ov113_020dcd04(s32);
void func_ov113_020dcd54(s32);
s32 func_ov113_020dd580(void);
void func_ov113_020ddae0(s32 x, s32 y, s32 a, s32 b, s32 c);
void func_ov113_020de030(void);
void func_ov113_020de0ac(void);
void func_ov113_020de7ec(s32, s32, s32, s32, s32, s32);

typedef struct {
    s32 cnt;
    s32 f4;
    s32 f8;
    s32 fc;
} Ctr;

typedef struct {
    u8 pad[0x410];
    u32 lo : 13;
    u32 f13 : 1;
    u32 f14 : 1;
    u32 rest : 17;
    u32 f414;
    void *p418;
    void *p41c;
    void *p420;
    u8 pad2[0xa38 - 0x424];
    s32 a38[5];
} Work;

extern s32 data_02038520_end;
extern s32 data_ov113_020df940;
extern Work data_ov113_020df944;
extern Ctr data_ov113_020e039c;

void func_ov113_020de0dc(void) {
    s32 i;
    u16 v;

    switch (data_ov113_020df940) {
        case 0:
            for (i = 0; i < 5; i++) {
                data_ov113_020df944.a38[i] = 0x100 + i * 0x40;
            }
            data_ov113_020e039c.cnt = 0;
            data_ov113_020df940++;
            break;
        case 1:
            if (++data_ov113_020e039c.cnt > 0x28) {
                data_ov113_020df940++;
            }
            break;
        case 2:
            func_0200af18((void *) 0x4001050, 0x12, 0x3f, 0, 0x10);
            MIi_CpuCopy16(data_ov113_020df944.p420, func_0200adac(), 0x800);
            data_ov113_020df940++;
            data_ov113_020e039c.cnt = 0;
            break;
        case 3:
            i                   = data_ov113_020e039c.cnt >> 1;
            *(vu16 *) 0x4001052 = i | ((0x10 - i) << 8);
            if (++data_ov113_020e039c.cnt >> 1 > 0x10) {
                data_ov113_020df940++;
                data_ov113_020e039c.cnt = 0;
            }
            break;
        case 4:
            func_0200af18((void *) 0x4001050, 0x10, 0x2f, 0x10, 0x10);
            func_ov113_020ddae0(data_ov113_020e039c.cnt - 0x80, 0x40, 3, 0, 0);
            func_ov113_020ddae0(-0x80 - data_ov113_020e039c.cnt, 0x78, 4, 0, 0);
            if ((data_ov113_020e039c.cnt += 0x12) > 0x200) {
                data_ov113_020df940++;
                data_ov113_020e039c.cnt = 0;
                data_ov113_020e039c.fc  = 0;
                data_ov113_020e039c.f4  = 0;
                data_ov113_020e039c.f8  = 0;
            }
            break;
        case 5:
            func_ov113_020de030();
            func_ov113_020ddae0(0x80, 0x60, 1, 0, data_ov113_020e039c.cnt);
            if (++data_ov113_020e039c.cnt >= 0x8c) {
                data_ov113_020e039c.cnt = 0;
                data_ov113_020df940++;
                func_0200af18((void *) 0x4001050, 0x14, 0x2a, 0, 0x10);
                func_0200af18((void *) 0x4000050, 4, 0x2a, 0, 0x10);
            }
            if (data_ov113_020e039c.cnt >= 0x78) {
                func_ov113_020dcd04(data_ov113_020e039c.fc >> 2);
                data_ov113_020e039c.fc++;
            }
            break;
        case 6:
            MIi_CpuCopy16(data_ov113_020df944.p418, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020df944.p41c, G2S_GetBG2ScrPtr(), 0x800);
            func_ov113_020dcd04(data_ov113_020e039c.fc >> 2);
            data_ov113_020e039c.fc++;
            func_ov113_020ddae0(0x80, 0x60, 2, 0, 0);
            v                   = (data_ov113_020e039c.cnt * 6) / 60 | ((0x10 - (data_ov113_020e039c.cnt * 4) / 60) << 8);
            *(vu16 *) 0x4000052 = v;
            *(vu16 *) 0x4001052 = v;
            if (++data_ov113_020e039c.cnt >= 0x3c) {
                data_ov113_020df940++;
                data_ov113_020e039c.fc = 0;
                func_ov113_020de7ec(7, 0xc, 0x34, 2, 0, 0);
                data_02038520_end = 1;
            }
            break;
        case 7:
            if (func_ov113_020dd580() == 0) {
                data_ov113_020df940++;
            }
            break;
        case 8:
            if (func_ov113_020dd580() != 0) {
                data_ov113_020df940++;
            }
            break;
        case 9:
            if (func_ov113_020dd580() == 0) {
                func_020037e8(0x66);
                data_ov113_020df940++;
                MIi_CpuClear16(0, func_0200ae20(), 0x800);
            }
            break;
        case 10:
            func_ov113_020ddae0(0x80, 0x60, 2, 0, 0);
            func_ov113_020dcd54(data_ov113_020e039c.cnt++);
            if (data_ov113_020df944.f13) {
                data_ov113_020df940 = 0x15;
            } else {
                func_ov113_020de0ac();
            }
            break;
        case 20:
            for (i = 0; i < 5; i++) {
                data_ov113_020df944.a38[i] = 0;
            }
            data_ov113_020df940 = 10;
            func_ov113_020dcd04(7);
            MIi_CpuCopy16(data_ov113_020df944.p418, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020df944.p41c, G2S_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020df944.p420, func_0200adac(), 0x800);
            func_0200af18((void *) 0x4001050, 0x14, 0x2a, 6, 0xc);
            func_0200af18((void *) 0x4000050, 4, 0x2a, 6, 0xc);
            break;
        case 21:
            func_ov113_020ddae0(0x80, 0x60, 2, 0, 0);
            func_ov113_020dcd54(data_ov113_020e039c.cnt++);
            data_ov113_020df944.f14 = 1;
            data_02038520_end       = 0;
            break;
        case 23:
            for (i = 0; i < 5; i++) {
                data_ov113_020df944.a38[i] = 0;
            }
            data_ov113_020df940 = 0x18;
            *(vu32 *) 0x4001000 = (*(vu32 *) 0x4001000 & ~0x1f00) | 0x1c00;
            MIi_CpuCopy16(data_ov113_020df944.p418, G2_GetBG2ScrPtr(), 0x800);
            MIi_CpuCopy16(data_ov113_020df944.p41c, G2S_GetBG2ScrPtr(), 0x800);
            func_0200af18((void *) 0x4001050, 0x14, 0x2a, 6, 0xc);
            func_0200af18((void *) 0x4000050, 4, 0x2a, 6, 0xc);
            break;
        case 24:
            break;
    }
}
