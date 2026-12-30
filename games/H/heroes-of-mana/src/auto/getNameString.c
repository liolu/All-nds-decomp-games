/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;
u8 *ReadOneString(u8 *, s32, s32 *);

u8 *getNameString(s32 i, s32 j, s32 *len) {
    if (j >= gMessage->unk_280[i].nameCount) {
        j = 0;
    }
    return ReadOneString(gMessage->names[i], j, len);
}
