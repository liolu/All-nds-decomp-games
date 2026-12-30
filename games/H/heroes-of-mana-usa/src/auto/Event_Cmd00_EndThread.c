#include "m2c.h"
typedef struct ThreadView {
    u32 kind : 8;
    u32 unk_0_8 : 24;
    u8 unk_4[0x22];
    u16 unk_26;
} ThreadView;
typedef struct ObjectFlagsView {
    u8 unk_0[0x4fa];
    u16 done : 1;
} ObjectFlagsView;
extern u8 *sEventRunState;
void Event_Cmd00_EndThread(void) {
    ThreadView *thread;
    thread         = (ThreadView *) (sEventRunState + 0x20 + *(s32 *) (sEventRunState + 0xf0) * 0x18);
    thread->kind   = 0xf;
    thread         = (ThreadView *) (sEventRunState + *(s32 *) (sEventRunState + 0xf0) * 0x18);
    thread->unk_26 = 0xffff;
    ((ObjectFlagsView *) sEventRunState)->done = 1;
}
