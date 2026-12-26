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
    int unk_00;
    u16 id;
    u8 unk_06[0x17];
    u8 count;
    u8 usable;
    u8 unk_1F;
    u8 unk_20[4];
} Entry;

typedef struct {
    u8 unk_00[0xA4];
    int entryCount;
    u8 unk_A8[0x4C];
    int mode;
    u8 unk_F8[8];
    Entry *entries;
    u8 unk_104[0xC];
    u8 color;
    u8 nameColor;
    u8 otherColor;
} List;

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
void func_ov003_020c9b20(Row *self, List *list, int index) {
    if (index < list->entryCount) {
        Entry *entry = &list->entries[index];
        int id       = entry->id;

        if (id != 0) {
            if (list->mode != 5) {
                int nameColor = list->nameColor;
                int color     = list->color;
                int icon      = entry->usable ? 5 : 9;

                if (list->mode == 1 && entry->unk_1F == 0) {
                    icon = 11;
                }
                Label_Set(self->name, id, nameColor);
                Label_SetIcon(self->name, icon);
                Label_Set(self->count, entry->count, color);
                Label_SetIcon(self->count, icon);
                return;
            }
            Label_Set(self->name, id, list->otherColor);
            Label_SetIcon(self->name, 9);
            Label_SetValue(self->count, 0x7FFFFFFF);
            return;
        }
    }
    Label_SetValue(self->name, 0);
    Label_SetValue(self->count, 0x7FFFFFFF);
}
