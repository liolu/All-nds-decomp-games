#include "m2c.h"

typedef struct {
    u8 pad_0[0x11A0];
    char *text;
    s32 size;
    s16 lineCount;
} Obj;

extern char data_020fcb2c[];

static inline char *NextLine(char *p) {
    while (*p != '\n' && *p != 0) {
        p++;
    }
    if (p[-1] == '\r') {
        p[-1] = 0;
        *p++  = 0;
    } else {
        p += 2;
    }
    return p;
}

char *func_020b4df0(Obj *self, s32 line) {
    char *p = self->text;
    char *start;
    s32 i;

    if (p == NULL || line < 0) {
        return data_020fcb2c;
    }
    for (i = 0;; i++) {
        while (*p == '#') {
            p = NextLine(p);
        }
        start = p;
        p     = NextLine(p);
        if (i == line) {
            break;
        }
        if (p > self->text + self->size) {
            if (self->lineCount == -1) {
                self->lineCount = i;
            }
            return data_020fcb2c;
        }
    }
    return start;
}
