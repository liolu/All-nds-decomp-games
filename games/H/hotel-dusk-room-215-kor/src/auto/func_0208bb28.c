#include "m2c.h"

typedef struct {
    s16 w[0x5F];
} Ascii;

typedef struct {
    s16 w[0x20];
} Symbol;

extern const Ascii data_020e2aa4;
extern const Symbol data_020e2a64;

static inline s32 ToCode(u16 lead, u16 trail) {
    return ((lead << 8) & 0xFF00) | (trail & 0xFF);
}

s32 func_0208bb28(void *self, const char *str, s16 *length) {
    Ascii ascii    = data_020e2aa4;
    Symbol symbols = data_020e2a64;
    s32 ch         = str[0];
    s32 width;

    if (ch & 0x80) {
        s32 code = ToCode(ch, str[1]);

        if (code - 0x8000 >= 0xBAFu) {
            s16 index = code - 0x8BAF;

            if (index < 0 || index > 0x19) {
                width = 0xC;
            } else {
                width = symbols.w[index];
            }
        } else {
            width = 0xC;
        }
        *length = 2;
    } else {
        if (ch == 0x1F) {
            width = 0xC;
        } else {
            s16 index = ch - 0x20;

            if (index < 0 || index > 0x5F) {
                width = 6;
            } else {
                width = ascii.w[index];
            }
        }
        *length = 1;
    }
    return width;
}
