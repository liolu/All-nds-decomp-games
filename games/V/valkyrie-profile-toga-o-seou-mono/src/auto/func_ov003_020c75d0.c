/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Label {
    /* 0x00 */ u8 unk_0[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x29];
    /* 0x44 */ u8 color;
    /* 0x45 */ u8 unk_45[3];
    /* 0x48 */ int value;
} Label;

typedef struct Row {
    /* 0x0 */ void *vtable;
    /* 0x4 */ Label *label;
} Row;

typedef struct Menu {
    /* 0x00 */ u8 unk_0[0xA4];
    /* 0xA4 */ int count;
    /* 0xA8 */ u8 unk_A8[0x2C];
    /* 0xD4 */ int *values;
    /* 0xD8 */ u8 unk_D8[9];
    /* 0xE1 */ u8 color;
} Menu;

static inline void Label_Set(Label *label, u8 color, int value) {
    label->color = color;
    label->value = value;
    label->dirty = 1;
}

static inline void Label_Clear(Label *label) {
    label->value = 0;
    label->dirty = 1;
}

void func_ov003_020c75d0(Row *row, Menu *menu, int index) {
    if (index < menu->count) {
        int value = menu->values[index];

        if (value != 0) {
            Label_Set(row->label, menu->color, value);
            return;
        }
    }
    Label_Clear(row->label);
}
