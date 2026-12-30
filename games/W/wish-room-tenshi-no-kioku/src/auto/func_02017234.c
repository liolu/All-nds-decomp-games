#include "m2c.h"

typedef struct {
    s8 unk_0000[0x36E0];
    char *text;
    s32 size;
    s32 lastLine;
    char *lines[1];
} Obj;

char *func_02008524();
extern u8 data_020df6fc[];
extern u8 data_020fdd2c[];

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

void func_02017234(Obj *self) {
    char *p;
    char *start;
    s32 i;

    if (self->text == 0) {
        self->text = func_02008524(data_020fdd2c, data_020df6fc, &self->size, 1);
    }
    p = self->text;
    i = 0;
    while (1) {
        while (*p == '#') {
            p = NextLine(p);
        }
        start          = p;
        p              = NextLine(p);
        self->lines[i] = start;
        if (p > self->text + self->size) {
            self->lastLine = i;
            return;
        }
        i++;
    }
}
