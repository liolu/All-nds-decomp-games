/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct MessageRect {
    u16 x;
    u16 y;
    u16 width;
    u16 height;
} MessageRect;
extern void MessageRectChangeForInShip(MessageRect *, s32);
void Routine_MessageRectForInShip(u16 x, u16 y, u16 width, u16 height) {
    MessageRect rect;
    rect.x      = x;
    rect.y      = y;
    rect.width  = width;
    rect.height = height;
    MessageRectChangeForInShip(&rect, 0);
}
