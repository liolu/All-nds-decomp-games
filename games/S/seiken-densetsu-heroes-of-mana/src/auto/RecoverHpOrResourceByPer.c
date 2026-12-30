/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ChgPalletToDarkByHP(void *);
Unit *Get_aONEOBJadrsByCharno(s32);
void Status2Normal(void *);
void changeAnimationObj(void *, s32, u32);
s32 Units_FindByTagId(s32);

void RecoverHpOrResourceByPer(s32 chr, s32 per) {
    s32 i;
    Unit *o;
    u16 mx;
    s32 v;
    s32 off;
    u8 *units;
    u8 *hp;

    i = Units_FindByTagId(chr);
    if (i != -1) {
        off   = i * 0x34;
        units = (u8 *) gGameData->units;
        mx    = *(u16 *) (units + off + 0x12);
        hp    = units + 0x10;
        v     = per * mx / 100;
        v += *(u16 *) (hp + off);
        if (v > mx) {
            v = mx;
        }
        *(u16 *) (hp + off) = v;
        o                   = Get_aONEOBJadrsByCharno(chr);
        if (o != NULL) {
            if (o->status != NULL) {
                o->status->dead = 0;
            }
            Status2Normal(o);
            if (o->nation - 5 <= 1U) {
                ChgPalletToDarkByHP(o);
            } else {
                changeAnimationObj(o, 0, o->dir);
            }
        }
    }
}
