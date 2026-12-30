/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[0x44];
    u32 a : 3;
    u32 b : 1;
    u32 c : 1;
    u32 d : 1;
    u32 : 3;
    u32 e : 8;
} MsgObj;

typedef struct {
    u8 pad[0x358];
    u16 : 3;
    u16 f : 1;
} Base338;

s32 SyncPutMessageOneCharONE(s32);
extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;

void SyncPutMessageOneChar(s32 screen) {
    s32 windowOffset;
    MessageWindow *window;

    windowOffset = screen * 0xD0;
    if (!((MessageWindow *) ((u8 *) gMessage + windowOffset))->printing) {
        return;
    }
    do {
        SyncPutMessageOneCharONE(screen);
        window = (MessageWindow *) ((u8 *) gMessage + windowOffset);
        if (!window->printing) {
            return;
        }
        if (window->waitingChoice) {
            return;
        }
        if (window->wait) {
            return;
        }
        if (window->waitingKey) {
            return;
        }
        if (window->unk_44_0) {
            return;
        }
    } while (((Base338 *) gMessage)->f || (gDisplay->keysHeld & 2));
}