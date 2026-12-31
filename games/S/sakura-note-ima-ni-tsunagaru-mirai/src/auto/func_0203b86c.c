/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u16 attr0; u16 attr1; u16 attr2; } Piece;

typedef struct {
    u32 y : 8;
    u32 pad : 8;
    u32 x : 9;
    u32 pad2 : 7;
} Attr;

typedef struct {
    u16 count;
    Piece *pieces;
} List;

extern u8 data_021bc554[];
void func_0203bcf8(void *ctx, Piece *in, s32 *dx, s32 *dy);

void func_0203b86c(List *list, s32 *width, s32 *height) {
    Piece piece;
    s32 dx;
    s32 dy;
    s32 i;
    s32 maxX;
    s32 maxY;
    s32 minX;
    s32 minY;

    maxX = 0;
    dx = 0;
    dy = 0;
    maxY = 0;
    minX = 0;
    minY = 0;

    for (i = 0; i < list->count; i++) {
        s32 x;
        s32 y;

        Piece *src = &list->pieces[i];
        piece.attr0 = src->attr0;
        piece.attr1 = src->attr1;
        piece.attr2 = src->attr2;

        func_0203bcf8(data_021bc554, &piece, &dx, &dy);
        x = (u8) ((Attr *) &piece)->x;
        if (((Attr *) &piece)->x & 0x100) {
            x -= 0x100;
        }
        y = ((Attr *) &piece)->y > 0xC0 ? 0xC0 - ((Attr *) &piece)->y : (u8) ((Attr *) &piece)->y;
        if (x + dx > maxX) {
            maxX = x + dx;
        }
        if (x < minX) {
            minX = x;
        }
        if (y + dy > maxY) {
            maxY = y + dy;
        }
        if (y < minY) {
            minY = y;
        }
    }
    *width = maxX - minX;
    *height = maxY - minY;
}
