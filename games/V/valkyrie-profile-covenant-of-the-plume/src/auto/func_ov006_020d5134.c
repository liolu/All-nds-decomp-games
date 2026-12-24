/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[0x27];
    u8 icon;
    u8 unk_43;
    u8 color;
    u8 unk_45[3];
    int value;
} Label;

typedef struct {
    void *vtable;
    Label *name;
    Label *count;
} Row;

typedef struct {
    u8 used;
    u8 count;
    u16 id;
} Entry;

typedef struct {
    u8 unk_00[0xA4];
    int entryCount;
    u8 unk_A8[0x6c];
    Entry *entries;
    u8 unk_118[0x5];
    u8 color;
    u8 nameColor;
} List;

static inline void Label_SetValue(Label *label, int value) {
    label->value = value;
    label->dirty = 1;
}

static inline void Label_Set(Label *label, int value, u8 color) {
    label->color = color;
    Label_SetValue(label, value);
}

/* Shows one entry of the list, or an empty row. */
void func_ov006_020d5134(Row *self, List *list, int index) {
    if (index < list->entryCount) {
        Entry *entry = &list->entries[index];

        if (entry->used != 0) {
            Label_Set(self->name, entry->id, list->nameColor);
            Label_Set(self->count, entry->count, list->color);
            return;
        }
    }
    Label_SetValue(self->name, 0);
    Label_SetValue(self->count, 0x7FFFFFFF);
}
