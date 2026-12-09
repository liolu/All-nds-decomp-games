/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 3;
    u32 icon : 4;
    u32 r1 : 5;
    u32 hide : 1;
    u32 r2 : 19;
} W20;
typedef struct {
    u32 r0 : 8;
    u32 idx : 4;
    u32 r2 : 20;
} W14;
typedef struct {
    u32 r : 5;
    u32 b : 1;
    u32 rest : 26;
} W4;
typedef struct {
    u32 r : 2;
    u32 id : 9;
    u32 rest : 21;
} W0;
typedef struct {
    u32 r : 10;
    u32 kind : 4;
    u32 r2 : 18;
} W8;
typedef struct {
    u32 r : 23;
    u32 b : 1;
    u32 r2 : 8;
} WB;
typedef struct {
    u32 r : 3;
    u32 m : 3;
    u32 r2 : 26;
} WM;

extern u8 *data_ov000_0204d468;
extern u8 *data_02038538;
extern u8 data_ov003_020a7130;
void *GetNikoCyanIconNo(u16, s32 *);
u8 *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutNikoCyanIcon(void) {
    s32 i;
    u16 id;
    s32 n;
    s32 x;
    s32 y;
    u8 *ico;
    s32 z;
    s32 v;
    u8 *ent;
    u8 *spr;

    if (((W20 *) (data_ov000_0204d468 + 0x20))->hide == 0) {
        n = 0;
        i = 0;
        z = 0;
        x = 0x30;
        y = 0xB0;
        do {
            id = *(u16 *) (((W14 *) (data_ov000_0204d468 + 0x14))->idx * 0x2D0 + *(s32 *) (data_02038538 + 0x28) + i * 2 +
                           0x264);
            if (id != 0xFFFF) {
                ent = (u8 *) (id * 0x34 + *(s32 *) (data_02038538 + 0x24));
                if (*(u16 *) (ent + 0x10) != 0 && ((W4 *) (ent + 4))->b == 0 &&
                    ((W8 *) (*(s32 *) (data_02038538 + 4) + ((W0 *) ent)->id * 0x20 + 8))->kind == 5) {
                    ico = GetNikoCyanIconNo(id, &v);
                    if (ico != 0 && *(u8 **) (ico + 0xE8) != 0) {
                        if (((WB *) (*(u8 **) (ico + 0xE8) + 8))->b == 0) {
                            spr = SetStatusIcon(0xFFB1, v, x - 8, y - 8, ((W20 *) (data_ov000_0204d468 + 0x20))->icon, z, z,
                                                data_ov000_0204d468 + 0x78C, *(s32 *) (data_ov000_0204d468 + 0x138), z);
                            *(u16 *) (spr + 0x72) = id;
                            n++;
                            *(s32 *) (spr + 0xC) &= ~0x200000;
                            spr[0xA] = 8;
                            spr[0xB] = 8;
                            spr[8]   = 8;
                            spr[9]   = 8;
                            x += 0x10;
                            spr[0x3E] |= 0x80;
                            if (((WM *) ico)->m == 1) {
                                spr[0x3E] &= ~0x80;
                            }
                            *(u8 **) (ico + 0x84) = spr;
                            *(u8 **) (spr + 0x78) = ico + 0x84;
                            if (n == 0xD) {
                                x = 0x40;
                                y = 0xA0;
                            }
                        }
                    }
                }
            }
            i++;
        } while (i < 0x25);
        i = 0;
        z = 0;
        do {
            id = *(u16 *) (((W14 *) (data_ov000_0204d468 + 0x14))->idx * 0x2D0 + *(s32 *) (data_02038538 + 0x28) + i * 2 +
                           0x264);
            if (id != 0xFFFF) {
                ent = (u8 *) (id * 0x34 + *(s32 *) (data_02038538 + 0x24));
                if (*(u16 *) (ent + 0x10) != 0 && ((W4 *) (ent + 4))->b == 0 &&
                    ((W8 *) (*(s32 *) (data_02038538 + 4) + ((W0 *) ent)->id * 0x20 + 8))->kind != 5) {
                    ico = GetNikoCyanIconNo(id, &v);
                    if (ico != 0 && *(u8 **) (ico + 0xE8) != 0) {
                        if (((WB *) (*(u8 **) (ico + 0xE8) + 8))->b == 0) {
                            spr = SetStatusIcon(0xFFB1, v, x - 8, y - 8, ((W20 *) (data_ov000_0204d468 + 0x20))->icon, z, z,
                                                data_ov000_0204d468 + 0x78C, *(s32 *) (data_ov000_0204d468 + 0x138), z);
                            *(u16 *) (spr + 0x72) = id;
                            n++;
                            *(s32 *) (spr + 0xC) &= ~0x200000;
                            spr[0xA] = 8;
                            spr[0xB] = 8;
                            spr[8]   = 8;
                            spr[9]   = 8;
                            x += 0x10;
                            spr[0x3E] |= 0x80;
                            if (((WM *) ico)->m == 1) {
                                spr[0x3E] &= ~0x80;
                            }
                            *(u8 **) (ico + 0x84) = spr;
                            *(u8 **) (spr + 0x78) = ico + 0x84;
                            if (n == 0xD) {
                                x = 0x40;
                                y = 0xA0;
                            }
                        }
                    }
                }
            }
            i++;
        } while (i < 0x25);
    }
}
