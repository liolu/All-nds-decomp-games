/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void OS_FreeToHeap(s32, s32, void *);

s32 SearchSetUpEventOccur(s32 id, s32 type) {
    SetupEvent **link = &gBattle->setupEvents;
    SetupEvent *event = *link;

    while (event != 0) {
        if (event->unk_2_14 == type && (s32) event->unk_0 == id) {
            s32 value;
            SetupEvent *next = event->next;

            *link = next;
            value = event->unk_2_0;
            if (event != 0) {
                OS_FreeToHeap(0, -1, event);
            }
            return value;
        }
        link  = &event->next;
        event = event->next;
    }
    return -1;
}
