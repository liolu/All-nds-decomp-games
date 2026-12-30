#include "dsprotect.h"
#include "m2c.h"

void func_020cd57c(void *dest, u32 addr, s32 size);
u32 func_020cd720(void *data, s32 size);

u32 func_020cd7c4(void) {
    u32 crcs[7];
    u8 buffer[0x200];
    s32 i;
    u32 addr;
    u32 result;

    result = 0;
    addr   = 0;
    for (i = 0; i < 6; i++) {
        func_020cd57c(buffer, addr, 0x200);
        crcs[i] = func_020cd720(buffer, 0x200);
        if (i == 2) {
            addr = 1;
            addr <<= 15;
        } else {
            addr += 0x200;
        }
    }
    // clang-format off
    ENCRYPTED_START(0xEB00350E)
    // clang-format on
    for (i = 0; i < 3; i++) {
        if (crcs[i] != crcs[3]) {
            result = 1;
            goto clear;
        }
    }
    if (crcs[3] == crcs[4] && crcs[3] == crcs[5]) {
        result = 1;
    }
clear:
    for (i = 0; i < 0x200; i++) {
        buffer[i] = 0;
    }
    // clang-format off
    ENCRYPTED_END(0xEB00350E)
    // clang-format on
    return result;
}
