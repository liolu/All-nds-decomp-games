#include "dsprotect.h"
#include "m2c.h"

u32 func_020cd720(void *data, s32 size) {
    s32 bit;
    u32 crc;
    u8 *bytes;

    bytes = data;
    // clang-format off
    ENCRYPTED_START(0xEB000D2C)
    // clang-format on
    crc = 0xFFFFFFFF;
    while (size-- != 0) {
        crc ^= *bytes++;
        for (bit = 0; bit < 8; bit++) {
            if (crc & 1) {
                crc = (crc >> 1);
            } else {
                crc = (crc >> 1) ^ 0xED000000 ^ 0xB80000 ^ 0x8300 ^ 0x20;
            }
        }
    }
    crc = ~crc;
    // clang-format off
    ENCRYPTED_END(0xEB000D2C)
    // clang-format on
    return crc;
}
