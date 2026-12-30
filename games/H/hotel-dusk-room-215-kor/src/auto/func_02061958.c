#include "m2c.h"

static inline s32 CharAt(const s8 *text, s32 at) {
    return text[at];
}

s32 func_02061958(void *self, const s8 *text, s32 *position) {
    u8 letter = (u8) text[*position];

    (*position)++;
    if (letter & 0x80) {
        s32 high = (u16) (letter << 8);
        s8 low   = CharAt(text, *position);

        letter = low;
        (*position)++;
        return (u16) ((letter & 0xFF) | high);
    }
    if (letter != '%') {
        return (u16) (letter << 8);
    }
    switch (text[*position]) {
        case 'c':
            *position += 2;
            return 0xFFFF;
        case 'w':
            *position += 2;
            return 0xFFFF;
        case 'p':
            *position += 8;
            return 0xFFFF;
        case 'n':
            *position += 2;
            return 0xFFFF;
        case 'd':
            *position += 2;
            return 0xFFFF;
        case 'b':
            *position += 6;
            return 0xFFFF;
        case 'e':
            *position += 3;
            return 0xFFFF;
        case 's':
            *position += 8;
            return 0xFFFF;
        case 'm':
            *position += 4;
            return 0xFFFF;
        case '!':
        case '?':
            *position += 1;
            return 0xFFFF;
    }
    return 0x2500;
}
