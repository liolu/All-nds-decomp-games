/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x210];
    u32 a : 14;
    u32 b : 14;
    u32 rest : 4;
    u8 pad214[0x2D0 - 0x214];
} Unit32;

typedef struct {
    u8 pad0[0x28];
    Unit32 *units;
} UnitTbl32;

typedef struct {
    u8 pad0[0x14];
    u32 f14_lo : 8;
    u32 sel : 4;
    u32 f14_hi : 20;
    u8 pad18[0x54 - 0x18];
    u32 flags;
} Glob32;

typedef struct {
    s8 v[18];
} Tbl18;

extern Tbl18 data_ov032_020d1c9c;
extern UnitTbl32 *data_02038538;
extern Glob32 *data_ov000_0204d468;

s32 GetUnitStatus(s32 id);

void Scenario27_GrantKillRewards(void) {
    Tbl18 t;
    s32 i;
    u32 m;
    s8 *p;

    t = data_ov032_020d1c9c;
    for (i = 0; i < 3; i++) {
        m = data_ov000_0204d468->flags & (1 << i);
        if (GetUnitStatus(0xF00 + i + 1) == 1 && m != (1 << i)) {
            data_02038538->units[data_ov000_0204d468->sel].b += 3;
            data_ov000_0204d468->flags |= 1 << i;
        }
        m = data_ov000_0204d468->flags & (1 << (i + 3));
        if (GetUnitStatus(0xF00 + i + 4) == 1 && m != (1 << (i + 3))) {
            data_02038538->units[data_ov000_0204d468->sel].a += 1;
            data_02038538->units[data_ov000_0204d468->sel].a += 1;
            data_02038538->units[data_ov000_0204d468->sel].a += 1;
            data_02038538->units[data_ov000_0204d468->sel].b += 3;
            data_ov000_0204d468->flags |= 1 << (i + 3);
        }
    }
    p = t.v;
    for (i = 0; i < 18; i++) {
        m = data_ov000_0204d468->flags & (1 << (i + 6));
        if (GetUnitStatus(0xF00 + i + 7) == 1 && m == (1 << (i + 6))) {
            data_ov000_0204d468->flags ^= 1 << (i + 6);
            if (*p == 0) {
                data_02038538->units[data_ov000_0204d468->sel].a += 1;
            } else {
                data_02038538->units[data_ov000_0204d468->sel].b += 2;
            }
        }
        p++;
    }
}
