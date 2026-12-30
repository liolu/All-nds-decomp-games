/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 current_time();
s32 FIFOGetFirst(void *);

void TimeoutOldQueries(void *engine) {
    u32 now;
    void *query;

    now = current_time();
    if (M2C_FIELD(engine, void **, 8) == NULL) {
        return;
    }
loop_3:
    if (now <= (M2C_FIELD(M2C_FIELD(engine, void **, 8), s32 *, 0x1C) + 0x9C4)) {
        return;
    }
    M2C_FIELD(M2C_FIELD(engine, void **, 8), u8 *, 0x15)  = (u8) (M2C_FIELD(M2C_FIELD(engine, void **, 8), u8 *, 0x15) | 0x10);
    M2C_FIELD(M2C_FIELD(engine, void **, 8), s32 *, 0x1C) = 0x9C4;
    query                                                 = M2C_FIELD(engine, void **, 8);
    M2C_FIELD(query, u8 *, 0x15)                          = (u8) (M2C_FIELD(query, u8 *, 0x15) & 0xD3);
    M2C_FIELD(engine, s32(**)(void *, s32, void *, s32), 0x44)(engine, 1, M2C_FIELD(engine, void **, 8),
                                                               M2C_FIELD(engine, s32 *, 0x48));
    FIFOGetFirst(engine + 8);
    if (M2C_FIELD(engine, void **, 8) == NULL) {
        return;
    }
    goto loop_3;
}
