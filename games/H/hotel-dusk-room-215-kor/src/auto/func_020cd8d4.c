#include "dsprotect.h"
#include "m2c.h"

u32 func_020cd7c4(void);

u32 func_020cd8d4(void (*callback)(void)) {
    u32 tasks[32];
    s32 sum;
    u32 i;
    u32 result;

    result   = 0;
    tasks[1] = 0;
    tasks[0] = (u32) func_020cd7c4 + 0x320;
    sum      = 0;
    for (i = 0; tasks[i] != 0; i++) {
        tasks[i] -= 0x320;
        sum += ((u32(*)(void)) tasks[i])() != 0;
        sum <<= 1;
    }
    // clang-format off
    ENCRYPTED_START(0xEB0048F8)
    // clang-format on
    if ((sum >> 1) != 0) {
        result = 1;
    } else if ((sum >> 1) == 0) {
        result = 0;
    }
    if (callback != NULL && result != 0) {
        callback();
    }
    // clang-format off
    ENCRYPTED_END(0xEB0048F8)
    // clang-format on
    return result;
}
