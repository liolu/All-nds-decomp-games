/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"
#include "ov003.h"

void putMode2SelectRect_Obj(u8 *canvas) {
    Ov003Unit *unit;
    s32 i;
    s32 x;
    s32 y;
    s32 zoom;
    s32 scale;

    unit = gUnits;
    for (i = 0; i < 0x42; i++, unit++) {
        if (unit->active && unit->shown && unit->flag02c && unit->kind != NULL && !unit->kind->flag08 && !unit->flag008 &&
            unit->kind != NULL && !unit->kind->flag04) {
            zoom  = gBattle->zoom;
            scale = unit->scale;
            x     = unit->sx + zoom * ((s32) ((u32) unit->w >> 1) - unit->ox) / 712 / scale;
            y     = unit->sy + zoom * ((s32) ((u32) unit->h >> 1) - unit->oy) / 712 / scale;
            if (x > 0 && x < 0x100 && y > 0 && y < 0xc0) {
                if (((*(u32 *) &canvas[((y & 7) * 4) + (((y & 0xf8) >> 3) << 10) + (((x & 0xf8) >> 3) << 5)] >>
                      ((x & 7) * 4)) &
                     0xf) != 0xf) {
                    unit->mode = 1;
                }
            }
        }
    }
}
