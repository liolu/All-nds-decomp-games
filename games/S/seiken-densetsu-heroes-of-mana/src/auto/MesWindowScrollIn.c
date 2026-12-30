/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;
void MIi_CpuCopy16(void *src, void *dst, s32 n);

s32 MesWindowScrollIn(s32 winNo) {
    s32 offset = winNo * 0xd0;
    u16 scroll;
    s32 done;
    u8 *window;
    u32 side;
    u8 *facePtr;
    s32 *xPos;

    scroll = *(u16 *) (((u8 *) gMessage) + 0xc0 + offset);
    if (scroll == 0) {
        done = 1;
    } else if (scroll != 0) {
        if (scroll > 2) {
            *(u16 *) (((u8 *) gMessage) + 0xc0 + offset) = scroll - 2;
        } else {
            *(u16 *) (((u8 *) gMessage) + 0xc0 + offset) = 0;
        }
        window = ((u8 *) gMessage) + offset;
        scroll = *(u16 *) (window + 0xc0);
        MIi_CpuCopy16(*(u8 **) (window + 0xbc) + (scroll << 6), *(void **) (window + 0xc4), (0xa - scroll) << 6);
        window  = ((u8 *) gMessage) + offset;
        side    = ((MessageWindow *) window)->faceSide;
        facePtr = window + side * sizeof(MessageFace);
        if (((MessageFace *) (facePtr + 0x8c))->show) {
            xPos = *(s32 **) (facePtr + 0x98);
            if (side == 0) {
                if (xPos != 0) {
                    *xPos = 0x30 - (*(u16 *) (window + 0xc0) * 8);
                }
            } else if (xPos != 0) {
                *xPos = *(u16 *) (window + 0xc0) * 8 + 0xd0;
            }
        }
        if (*(u16 *) (((u8 *) gMessage) + offset + 0xc0) == 0) {
            done = 1;
        } else {
            goto notDone;
        }
    } else {
    notDone:
        done = 0;
    }
    return done;
}
