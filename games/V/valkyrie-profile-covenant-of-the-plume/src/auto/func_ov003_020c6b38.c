/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    u8 id;
    u8 enabled;
} Entry;

typedef struct Label {
    u8 unk_00[0x1A];
    u8 dirty; // 0x1A
    u8 unk_1B[0x27];
    u8 palette; // 0x42
    u8 unk_43;
    u8 kind; // 0x44
    u8 unk_45[3];
    int id; // 0x48
} Label;

typedef struct Row {
    int unk_00;
    Label *label; // 0x04
} Row;

typedef struct Screen {
    u8 unk_00[0xA4];
    int count; // 0xA4
    u8 unk_A8[0x2C];
    Entry *unk_D4; // 0xD4
    Entry *unk_D8; // 0xD8
    Entry *unk_DC; // 0xDC
    u8 unk_E0[4];
    u8 unk_E4; // 0xE4
    u8 unk_E5[4];
    u8 unk_E9; // 0xE9
} Screen;

static inline void Label_Set(Label *label, u8 kind, int id) {
    label->kind  = kind;
    label->id    = id;
    label->dirty = 1;
}

static inline void Row_Set(Row *self, int id, u8 kind, u8 enabled) {
    u8 palette = 9;
    if (enabled) {
        palette = 5;
    }
    Label_Set(self->label, kind, id);
    self->label->palette = palette;
}

static inline void Label_Clear(Label *label) {
    label->id    = 0;
    label->dirty = 1;
}

void func_ov003_020c6b38(Row *self, Screen *screen, int index) {
    if (index < screen->count) {
        Entry *entry = &screen->unk_DC[index];
        int id       = entry->id;
        if (id != 0) {
            Row_Set(self, id, screen->unk_E9, entry->enabled);
            return;
        }
    }
    Label_Clear(self->label);
}
