/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Class key: up to four 16-bit type ids, own id in the low half word. Each level asks its base for depth - 1. */
static inline u64 GetKey_Level0(int depth) {
    return 0xF00EULL;
}

static inline u64 GetKey_Level1(int depth) {
    if (depth != 0) {
        return GetKey_Level0(depth - 1);
    }
    return 0xF00EF00FULL;
}

static inline u64 GetKey_Level2(int depth) {
    if (depth != 0) {
        return GetKey_Level1(depth - 1);
    }
    return 0xF00EF00FF000ULL;
}

static inline u64 GetKey_Level3(int depth) {
    if (depth != 0) {
        return GetKey_Level2(depth - 1);
    }
    return 0xF000F110F111F112ULL;
}

static inline u64 GetKey_Level4(int depth) {
    if (depth != 0) {
        return GetKey_Level3(depth - 1);
    }
    return 0xF110F111F112F11BULL;
}

static inline u64 GetKey_Level5(int depth) {
    if (depth != 0) {
        return GetKey_Level4(depth - 1);
    }
    return 0xF111F112F11BF11CULL;
}

u64 func_02079128(void *self, int depth) {
    if (depth != 0) {
        return GetKey_Level5(depth - 1);
    }
    return 0xF112F11BF11CF11DULL;
}
