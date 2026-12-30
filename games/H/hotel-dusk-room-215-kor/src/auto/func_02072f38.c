#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    char text[0x40];
    u8 pad_80[0x20];
    u8 levels[0x10];
} Hint;

typedef struct {
    u8 unk_000[0x818];
    char *lines[0x40];
    s32 count;
} Obj;

typedef struct {
    u8 unk_00[0x2C];
    Hint *hints;
} System;

s32 func_02099fc4(void *, s16);
s32 func_02099ffc(void *, s16);
s32 func_020d085c();
extern System data_020fdd80;
extern char data_020f85c8[];
extern s32 data_021105f8;

void func_02072f38(Obj *self, s32 chapter) {
    s32 total   = 0;
    Hint *hints = data_020fdd80.hints;
    s32 i;

    for (i = 0; i < 0x40; i++) {
        self->lines[i] = data_020f85c8;
    }
    self->count = 0;
    if (chapter < 2 || chapter > 13) {
        return;
    }
    if (hints == 0) {
        return;
    }
    for (i = 0; i < 0x80; i++) {
        if (hints[i].levels[chapter] <= 4 && hints[i].levels[chapter] != 0 && func_02099fc4(&data_021105f8, i) != 0 &&
            func_02099ffc(&data_021105f8, i) == 0) {
            char *text = hints[i].text;
            s32 column;
            s32 k;
            s32 length;

            self->lines[self->count++] = text;
            length                     = func_020d085c(text);
            if (length > 0x30) {
                length = 0x30;
            }
            for (k = 0, column = 0; k < length; k++) {
                if (*text == '@') {
                    self->lines[self->count++] = text + 1;
                    column                     = 0;
                }
                if (column == 0x28) {
                    self->lines[self->count++] = text;
                    column                     = 0;
                }
                text++;
                column++;
            }
            total++;
            if (total >= 6) {
                return;
            }
        }
    }
}
