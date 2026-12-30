/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(int, int, int);
extern MessageSystem *gMessage;

void WindowVramUpdate(void) {
    int i;
    int off;
    i   = 0;
    off = 0;
    for (; i < 2; i++) {
        MessageWindow *w = (MessageWindow *) ((u8 *) gMessage + off);
        if (w->tilemapDirty) {
            MIi_CpuCopy16(w->tilemap, w->screenVram, 0x800);
            w               = (MessageWindow *) ((u8 *) gMessage + off);
            w->tilemapDirty = 0;
        }
        off += 0xd0;
    }
}
