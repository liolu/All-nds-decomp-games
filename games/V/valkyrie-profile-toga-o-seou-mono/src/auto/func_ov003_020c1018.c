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
    u8 id;
    u8 count;
    u8 known;
    u8 usable;
} Entry;

typedef struct {
    u8 unk_00[0xA4];
    int entryCount;
    u8 unk_A8[0x34];
    Entry *entries;
    u8 unk_E0[0x14];
    u8 color;
    u8 nameColor;
} List;

static inline int Entry_GetIcon(Entry *entry) {
    if (entry->known) {
        return entry->usable ? 5 : 9;
    }
    return 11;
}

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
void func_ov003_020c1018(Row *self, List *list, int index) {
    if (index < list->entryCount) {
        if (index == 0) {
            Label_Set(self->name, 1, list->color);
            Label_SetIcon(self->name, 9);
            Label_SetValue(self->count, 0x7FFFFFFF);
            return;
        }
        {
            Entry *entry = &list->entries[index - 1];
            int id       = entry->id;

            if (id != 0) {
                int nameColor = list->nameColor;
                int color     = list->color;
                int icon      = Entry_GetIcon(entry);

                Label_Set(self->name, id, nameColor);
                Label_SetIcon(self->name, icon);
                Label_Set(self->count, entry->count, color);
                Label_SetIcon(self->count, icon);
                return;
            }
        }
    }
    Label_SetValue(self->name, 0);
    Label_SetValue(self->count, 0x7FFFFFFF);
}
