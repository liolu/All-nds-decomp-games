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
    u16 id;
    u8 unk_02[5];
    u8 count;
    u8 type;
    u8 unk_09[3];
} Entry;

typedef struct {
    u8 unk_00[0xA4];
    int entryCount;
    u8 unk_A8[0x30];
    Entry *entries;
    u8 unk_DC[0x14];
    u8 color;
} List;

extern const u8 data_ov006_020edac0[];

static inline void Label_SetValue(Label *label, int value) {
    label->value = value;
    label->dirty = 1;
}

static inline void Label_Set(Label *label, int value, u8 color) {
    label->color = color;
    Label_SetValue(label, value);
}

static inline void Label_SetIcon(Label *label, u8 icon) {
    label->icon = icon;
}

/* Shows one entry of the list, or an empty row. */
void func_ov006_020d6314(Row *self, List *list, int index) {
    if (index < list->entryCount) {
        Entry *entry = &list->entries[index];
        int id       = entry->id;

        if (id != 0) {
            int color = list->color;
            int icon  = data_ov006_020edac0[entry->type];

            Label_Set(self->name, id + 0x9D, color);
            Label_SetIcon(self->name, icon);
            Label_Set(self->count, entry->count, color);
            Label_SetIcon(self->count, icon);
            return;
        }
    }
    Label_SetValue(self->name, 0);
    Label_SetValue(self->count, 0x7FFFFFFF);
}
