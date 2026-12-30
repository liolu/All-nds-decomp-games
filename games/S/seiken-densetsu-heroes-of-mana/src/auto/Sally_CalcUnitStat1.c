/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 p[8];
    u32 lo : 3;
    u32 rest : 29;
} B;
typedef struct {
    u32 act : 1;
    u32 p1 : 1;
    u32 id : 9;
    u32 rest : 21;
    u8 unk4[8];
    u8 sub[3];
    u8 unkf[0x25];
} Ent;
typedef struct {
    u8 p0[4];
    u8 *fa;
    u8 p1[4];
    u8 *fb;
    u8 p2[0x14];
    Ent *ents;
} G;

extern s32 Sally_GetItemStatBonus(u8, s32, s32);
extern G *data_02038538;

s32 Sally_CalcUnitStat1(s32 arg0, u8 arg1) {
    s32 sum;
    s32 i;
    u8 *r;
    Ent *e;

    if (arg0 == 0xFFFF) {
        return 0;
    }
    if (data_02038538->ents[arg0].act == 0) {
        return 0;
    }
    r = data_02038538->fa + 8 + (data_02038538->ents[arg0].id << 5);
    e = &data_02038538->ents[arg0];
    if (*(u16 *) (r + 8) == 0) {
        return 0;
    }
    sum = *(u16 *) (r + 4);
    i   = 0;
    do {
        if ((arg1 != 0) && (i == (((B *) (data_02038538->fb + arg1 * 8))->lo - 1))) {
            sum += Sally_GetItemStatBonus(arg1, 1, 1);
        } else {
            sum += Sally_GetItemStatBonus(e->sub[i], 1, 1);
        }
        i += 1;
    } while (i < 3);
    return sum;
}
