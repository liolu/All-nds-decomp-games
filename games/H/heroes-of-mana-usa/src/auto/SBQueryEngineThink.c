#include "m2c.h"

s32 QueueNextQueries(void *);
s32 TimeoutOldQueries(void *);
s32 ProcessIncomingReplies(void *, s32);

void SBQueryEngineThink(void *engine) {
    if (M2C_FIELD(engine, s32 *, 0x10) == 0) {
        return;
    }
    ProcessIncomingReplies(engine, 0);
    TimeoutOldQueries(engine);
    if ((s32) M2C_FIELD(engine, s32 *, 0x1C) > 0) {
        QueueNextQueries(engine);
    }
    if (M2C_FIELD(engine, s32 *, 0x10) != 0) {
        return;
    }
    M2C_FIELD(engine, s32(**)(void *, s32, s32, s32), 0x44)(engine, 2, 0, M2C_FIELD(engine, s32 *, 0x48));
}
