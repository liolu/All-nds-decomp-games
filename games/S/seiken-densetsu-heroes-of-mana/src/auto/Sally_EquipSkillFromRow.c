/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern s32 Sally_IsSelectedUnitValid();
extern s32 Sally_MapHeroType60To1(u32);

typedef struct G {
    u8 p0[4];
    u8 *f4;
    u8 p8[0x1c];
    u8 *f24;
} G;
extern G *data_02038538;

typedef struct D988 {
    u8 p[0x80];
    u16 f80;
} D988;
extern D988 data_ov112_020e7a68;
extern u8 *data_ov112_020e7660;
typedef struct D588 {
    u8 p[0x488];
    u32 f488;
} D588;
extern D588 data_ov112_020e7668;
extern u32 data_ov112_020e7afc[];
extern u32 data_ov112_020e830c[];

void Sally_EquipSkillFromRow(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r6;
    s32 var_r8;
    u32 *var_r9;
    u32 temp_r1;
    u32 temp_r5;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    temp_r0                   = data_ov112_020e7a68.f80 * 0x34 + data_02038538->f24;
    *(u32 *) (temp_r0 + 8)    = (*(u32 *) (temp_r0 + 8) & ~0xF) | ((data_ov112_020e7afc[arg0] >> 0x10) & 0xF);
    *(s16 *) (temp_r0 + 0x16) = (u32) (data_ov112_020e7afc[arg0] << 0x10) >> 0x18;
    var_r9                    = data_ov112_020e830c;
    data_ov112_020e7afc[arg0] = data_ov112_020e7afc[arg0] & ~1;
    var_r8                    = 0;
    data_ov112_020e7668.f488  = data_ov112_020e7668.f488 | 4;
    temp_r6                   = data_02038538->f4 + 8;
    temp_r5                   = (u32) (*(u32 *) (data_02038538->f24 + data_ov112_020e7a68.f80 * 0x34) << 0x15) >> 0x17;
    do {
        if ((*var_r9 >> 0x10) == (data_ov112_020e7afc[arg0] >> 0x10)) {
            *var_r9                                        = *var_r9 & ~1;
            *(u8 *) (var_r8 + (Sally_MapHeroType60To1((u32) (*(u32 *) (temp_r6 + (temp_r5 << 5)) << 0x16) >> 0x17) * 0x108 +
                               (s32) data_ov112_020e7660)) = 0;
        }
        var_r8 += 1;
        var_r9 += 1;
    } while (var_r8 < 0x102);
}
