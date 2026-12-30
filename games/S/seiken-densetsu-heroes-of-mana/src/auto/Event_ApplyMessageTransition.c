#include "m2c.h"
#include "ov119_state.h"

s32 Sound_PlaySe();
extern s32 sEventBuffers;
extern M2C_UNK sEventMessageBoxes;

void Event_ApplyMessageTransition(s32 boxNo) {
    s32 box;
    s32 box2;
    u32 transitionFlags;
    u8 *screenWork;

    transitionFlags = sEventTransition.type;
    if (transitionFlags & 1) {
        box = (boxNo * 0x118) + (s32) &sEventMessageBoxes;
        ((s32 *) box)[0x6C / 4] |= 0x20000;
    }
    if (transitionFlags & 2) {
        box2 = (boxNo * 0x118) + (s32) &sEventMessageBoxes;
        ((s32 *) box2)[0xD8 / 4] |= 0x20000;
    }
    *(s32 *) (sEventBuffers + (boxNo * 0x410) + 0x1448) = 0;
    screenWork                                          = (u8 *) sEventBuffers + (boxNo * 0x410);
    sEventTransition.cnt                                = *(s32 *) (screenWork + 0x1448);
    *(u32 *) (screenWork + 0x144C)                      = sEventTransition.duration;
    sEventTransition.tot                                = *(s32 *) (sEventBuffers + (boxNo * 0x410) + 0x144C);
    if (sEventTransition.unk_C == 0) {
        return;
    }
    Sound_PlaySe();
}
