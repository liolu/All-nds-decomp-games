#include "m2c.h"

typedef struct {
    s32 text;
    s32 language;
} Entry;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 menu[0x28];
    s32 items[5][2];
    char names[5][0x20];
} Self;

extern const Entry data_020fa3e8[];
extern s32 data_02100bbc;
extern const char data_020fa494[];
extern const char data_020fa49c[];
void func_0209c4e8(void *menu);
s32 func_020d23c0(char *dst, const char *format, s32 text);

void func_0206cfa4(Self *self) {
    s32 i;

    for (i = 0; i < 5; i++) {
        s32 language = data_020fa3e8[i].language;

        if (language == data_02100bbc) {
            func_020d23c0(self->names[i], data_020fa494, data_020fa3e8[i].text);
        } else {
            func_020d23c0(self->names[i], data_020fa49c, data_020fa3e8[i].text);
        }
    }
    func_0209c4e8(self->menu);
}
