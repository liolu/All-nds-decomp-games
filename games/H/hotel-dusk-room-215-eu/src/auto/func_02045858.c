#include "m2c.h"

typedef struct {
    s8 lead;
    s8 trail;
} Key;
typedef struct {
    const s8 *text[14];
} NameTable;
typedef struct {
    u8 unk_000[0x2F0];
    s16 *page;
    u8 unk_2F4[0x22];
    u8 toggle;
    s8 shown;
    s8 side;
} Obj;

s32 func_020d25b0();
s32 func_020d2714();
void func_02009fc0(void *, s16);
extern const NameTable data_020e3e14;
extern s32 data_02101140[];

void func_02045858(Obj *self, Key key) {
    NameTable names = data_020e3e14;
    const s8 **name = names.text;
    s8 *code        = (s8 *) &key;
    s8 text[3];
    const s8 *str;
    s32 valid;
    s8 lead = code[0];

    __builtin__clear(text, 3);
    if (lead == 0) {
        text[0] = code[1];
    } else {
        text[1] = lead;
        text[0] = code[1];
    }
    valid = 1;
    for (str = *name; func_020d25b0(str) != 0; str = *++name) {
        if (func_020d2714(text, str) == 0) {
            valid = 0;
            break;
        }
    }
    if (valid && self->toggle) {
        self->shown ^= 1;
    } else if (valid) {
        self->shown = 1;
    }
    if (valid && self->shown && self->page != 0 && *self->page != 1) {
        func_02009fc0(data_02101140, self->side ? 7 : 10);
        self->side ^= 1;
    }
}
