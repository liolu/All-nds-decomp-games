/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov003_rect.h"

void MTX_MultVec43(void *v, void *m, void *output);

s32 check3pointRect(u32 *commands, s16 *vertex, u32 *color, u32 *texCoord) {
    Ov003Vec input;
    Ov003Vec output;
    Ov003RectVtx *entry;
    s32 visible;
    s32 size;
    u32 command;
    u32 *header;
    s32 index;
    s32 absValue;
    s32 depth;
    Ov003Vec *centroid;

    entry      = &gBattle->vtx[gBattle->f424];
    entry->tex = texCoord;
    entry->col = color;
    if (gBattle->f428 != NULL) {
        input.x = vertex[0];
        input.y = vertex[1];
        input.z = vertex[2];
        MTX_MultVec43(&input, gBattle->f428, &output);
        entry->xy.h[0] = output.x;
        entry->xy.h[1] = output.y;
        entry->zw.h[0] = output.z;
    } else {
        entry->xy.h[0] = vertex[0];
        entry->xy.h[1] = vertex[1];
        entry->zw.h[0] = vertex[2];
    }
    gBattle->sum.x += entry->xy.h[0];
    gBattle->sum.y += entry->xy.h[1];
    gBattle->sum.z += entry->zw.h[0];
    gBattle->f424++;
    if (gBattle->f424 != 3) {
        return 0;
    }
    entry   = gBattle->vtx;
    size    = 0;
    visible = 0;
    gBattle->sum.x /= 3;
    gBattle->sum.y /= 3;
    gBattle->sum.z /= 3;
    MTX_MultVec43(&gBattle->sum, gBattle->m30C, &input);
    absValue = input.x;
    if (absValue < 0) {
        absValue = -absValue;
    }
    index = gBattle->f49c / 100;
    depth = -input.z;
    if (depth > index * absValue / 18) {
        absValue = input.y;
        if (absValue < 0) {
            absValue = -absValue;
        }
        if (depth > index * absValue / 15) {
            visible = 1;
        }
    }
    if (visible != 0) {
        for (index = 0; index < 3; index++) {
            header = commands++;
            size += 4;
            command = 0;
            if (*entry->col != 0x80008000 && (gBattle->f41c == 0x80008000 || *entry->col != gBattle->f41c)) {
                command >>= 8;
                gBattle->f41c = *entry->col;
                command |= 0x20000000;
                *commands++ = gBattle->f41c;
                size += 4;
            }
            if (*entry->tex != 0x80008000 && (gBattle->f420 == 0x80008000 || *entry->tex != gBattle->f420)) {
                gBattle->f420 = *entry->tex;
                command >>= 8;
                command |= 0x22000000;
                *commands++ = gBattle->f420;
                size += 4;
            }
            commands[0] = entry->xy.w;
            command >>= 8;
            command |= 0x23000000;
            commands[1] = entry->zw.w;
            commands += 2;
            size += 8;
            while (!(command & 0xFF)) {
                command >>= 8;
            }
            *header = command;
            entry++;
        }
        gBattle->f3b8++;
        gBattle->f42c++;
    }
    centroid      = &gBattle->sum;
    centroid->x   = 0;
    centroid->y   = 0;
    centroid->z   = 0;
    gBattle->f424 = 0;
    return size;
}
