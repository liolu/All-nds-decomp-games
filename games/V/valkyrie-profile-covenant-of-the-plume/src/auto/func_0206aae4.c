/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    // 0x00
    u32 hp : 5;
    u32 stat1 : 5;
    u32 stat2 : 5;
    u32 stat3 : 5;
    u32 stat4 : 5;
    u32 stat5 : 5;
    u32 : 2;
    // 0x04
    u32 stat6 : 5;
    u32 skill : 3;
    u32 hpRate : 4;
    u32 rate1 : 4;
    u32 rate2 : 4;
    u32 rate3 : 4;
    u32 rate4 : 4;
    u32 rate5 : 4;
    // 0x08
    u32 rate6 : 4;
    u32 lateHpRate : 4;
    u32 lateRate1 : 5;
    u32 lateRate2 : 5;
    u32 lateRate3 : 5;
    u32 lateRate4 : 5;
    u32 : 4;
    // 0x0C
    u32 lateRate5 : 5;
    u32 lateRate6 : 5;
    u32 skillStep : 3;
} Growth;

typedef struct {
    u8 unk_00[0x58];
    s32 hp;    // 0x58
    s32 stat1; // 0x5C
    s32 stat2; // 0x60
    s32 stat3; // 0x64
    s32 stat4; // 0x68
    s32 stat5; // 0x6C
    s32 stat6; // 0x70
    s32 skill; // 0x74
} Status;

typedef struct {
    u8 unk_00[0xE8];
    u8 skill; // 0xE8
} Unit;

u32 func_02000fd0(u32 numer, u32 denom);

void func_0206aae4(Unit *unit, Status *status, const Growth *growth, s32 level) {
    s32 hp    = growth->hp * 10;
    s32 stat1 = growth->stat1;
    s32 stat2 = growth->stat2;
    s32 stat3 = growth->stat3;
    s32 stat4 = growth->stat4;
    s32 stat5 = growth->stat5;
    s32 stat6 = growth->stat6;
    s32 skill = unit->skill;
    s32 early;
    s32 late;
    s32 rate;
    s32 i;

    if (skill == 0) {
        skill = growth->skill;
    }
    if (level >= 2) {
        if (level <= 35) {
            late  = 0;
            early = level;
        } else {
            late  = level - 35;
            early = 35;
        }
        rate = growth->hpRate;
        for (i = 2; i <= early; i++) {
            hp += func_02000fd0(hp * rate, 100);
        }
        stat1 += growth->rate1 * early;
        stat2 += growth->rate2 * early;
        stat3 += growth->rate3 * early;
        stat4 += growth->rate4 * early;
        stat5 += growth->rate5 * early;
        stat6 += growth->rate6 * early;
        if (late > 0) {
            rate = growth->lateHpRate;
            for (i = 0; i < late; i++) {
                hp += func_02000fd0(hp * rate, 100);
            }
            stat1 += growth->lateRate1 * late;
            stat2 += growth->lateRate2 * late;
            stat3 += growth->lateRate3 * late;
            stat4 += growth->lateRate4 * late;
            stat5 += growth->lateRate5 * late;
            stat6 += growth->lateRate6 * late;
        }
        skill += func_02000fd0(level - 1, growth->skillStep);
        if (skill > 99) {
            skill = 99;
        }
    }
    status->hp    = hp;
    status->stat1 = stat1;
    status->stat2 = stat2;
    status->stat3 = stat3;
    status->stat4 = stat4;
    status->stat5 = stat5;
    status->stat6 = stat6;
    status->skill = skill;
}
