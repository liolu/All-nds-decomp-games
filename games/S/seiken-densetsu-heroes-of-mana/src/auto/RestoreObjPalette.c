/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetTexPaletteData(s32, s32, s32, s32);
void ChgPalletToDarkByHP(void *);
KagePalette *SearchObjPal(s32, s32);

void RestoreObjPalette(void) {
    s32 i;
    KageObj *o;
    Unit *unit;
    KagePalette *pal[3];
    FlyArmRes *d;
    for (i = 0; i < 4; i++) {
        o = &gKageTextures[i];
        if (o->pal != 0) {
            SetTexPaletteData(o->pal->data, o->pltt, o->pal->size, 0);
        }
    }
    for (i = 0; i < 0x42; i++) {
        unit = &gUnits[i];
        if (unit->active && !unit->isShip && unit->patternPalette != 0) {
            SetTexPaletteData(unit->patternPalette->data, unit->ownPaletteAddr, unit->patternPalette->size, 0);
            if ((u32) (unit->nation - 5) <= 1) {
                ChgPalletToDarkByHP(unit);
            }
        }
    }
    o = gBattle->mapObjects;
    if (o != 0) {
        do {
            if (o->active && !o->unk_8_29 && o->pal != 0) {
                SetTexPaletteData(o->pal->data, o->pltt, o->pal->size, 0);
            }
            o = o->next;
        } while (o != 0);
    }
    pal[0] = SearchObjPal(4, 2);
    pal[1] = SearchObjPal(3, 2);
    pal[2] = SearchObjPal(5, 2);
    for (i = 0; i < 3; i++) {
        if (pal[i] != 0) {
            SetTexPaletteData(pal[i]->data, gBattle->statusPalettes_arr[i], pal[i]->size, 0);
        }
    }
    d = gBattle->flyArmData;
    if (d != 0) {
        i = 0;
        if (gBattle->flyArmCount != 0) {
            for (; i < gBattle->flyArmCount; i++) {
                if (d->palette != 0) {
                    SetTexPaletteData(d->palette->data, d->unk_18, d->palette->size, 0);
                }
                d++;
            }
        }
    }
    o = gBattle->hitMarkModel;
    if (o != 0 && o->pal != 0) {
        SetTexPaletteData(o->pal->data, o->pltt, o->pal->size, 0);
    }
}
