/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Size {
    s32 w;
    s32 h;
};

/* One line of the choice list. */
struct Entry {
    /* 0x00 */ u8 left;
    /* 0x01 */ u8 top;
    /* 0x02 */ u8 right;
    /* 0x03 */ u8 bottom;
    /* 0x04 */ s32 id;
    /* 0x08 */ void *font;
    /* 0x0C */ u16 text[0x100];

    Entry() {
        left = top = right = bottom = 0;
    }
};

extern "C" {
extern int data_0209f7fc[];
extern int data_ov008_020d3c64[];
}

struct Message {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;

    Message() {
        vtable = data_0209f7fc;
        unk_04 = 0;
        unk_08 = 0;
    }
};

struct ChoiceMessage : Message {
    ChoiceMessage() {
        vtable = data_ov008_020d3c64;
    }
};

struct ChoiceList : ChoiceMessage {
    /* 0x000C */ Entry entries[32];
    /* 0x418C */ s32 value;
    /* 0x4190 */ s32 time;
    /* 0x4194 */ u8 count;
    /* 0x4196 */ s16 scroll;

    ChoiceList() {
        value = 0;
        time  = 0;
        count = 0;
    }
};

struct Printer {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s8 spaceX;
    /* 0x31 */ s8 spaceY;
    /* 0x32 */ u8 unk_32[0x1E];
    /* 0x50 */ void *font;
};

struct Queue {
    virtual void v0();
    virtual void v1();
    virtual void post(ChoiceList *list);
};

struct Window {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ Queue queue;
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ Printer *printer;
};

struct Script {
    /* 0x000 */ s32 unk_000[2];
    /* 0x008 */ s32 unk_008;
    /* 0x00C */ u16 text[0x104];
    /* 0x214 */ u32 type;
    /* 0x218 */ s32 value;
    /* 0x21C */ s32 time;
    /* 0x220 */ u8 count;
    /* 0x224 */ s32 unk_224;
    /* 0x228 */ u8 *cursor;
    /* 0x22C */ s32 unk_22C[3];
    /* 0x238 */ void *fonts[7];
    /* 0x254 */ Window *top;
    /* 0x258 */ Window *bottom;

    u8 ReadByte() {
        return *cursor++;
    }

    s32 ReadWord() {
        u8 b1 = ReadByte();
        u8 b2 = ReadByte();
        u8 b3 = ReadByte();
        u8 b4 = ReadByte();
        return b1 | (((b4 << 24) | (b3 << 16)) | (b2 << 8));
    }
};

extern "C" {
void *func_0204e330(u32 size);
s32 func_020101f4(const void *a, const void *b, s32 size);
void func_02010194(void *dst, const void *src, s32 size);
Size func_02026b48(void *font, s32 spaceX, s32 spaceY, u16 *text);
void func_ov008_020c60ac(Printer *printer, void *font);
extern u8 data_ov008_020d3c80[];
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

static inline void Entry_SetId(Entry *e, s32 id) {
    e->id = id;
}

static inline void *Script_GetFont(Script *self, int index) {
    return self->fonts[index];
}

static inline s32 GetHeight(Printer *p, u16 *text) {
    return func_02026b48(p->font, p->spaceX, p->spaceY, text).h;
}

extern "C" void func_ov008_020d16b4(Script *self) {
    s32 right;
    s32 bottom;
    s32 gap1;
    u8 size2;
    s32 gap2;
    u8 y;
    s32 id;
    u8 i2;
    Printer *printer;
    u8 i;
    u16 *text;
    s32 font2;
    u8 id2;
    s32 size1;
    s32 font1;
    ChoiceList *list;
    s32 id1;
    u8 x;
    s32 height;
    u8 *start;
    s32 font;
    u8 size;
    s32 h;

    self->top->unk_1C    = self->unk_008;
    self->bottom->unk_1C = self->unk_008;
    start                = self->cursor;
    if (func_020101f4(start, data_ov008_020d3c80, 3) == 0) {
        return;
    }
    self->cursor++;
    if (*start != 'h') {
        return;
    }
    Entry entry;
    list        = new ChoiceList;
    printer     = self->top->printer;
    self->type  = self->ReadByte();
    self->time  = self->ReadWord();
    self->count = self->ReadByte();
    self->value = self->ReadWord();
    bottom      = self->ReadByte();
    list->time  = self->time;
    list->value = self->value;
    self->cursor++;
    id   = self->ReadByte();
    font = self->ReadByte();
    self->cursor++;
    size = self->ReadByte();
    func_02010194(self->text, self->cursor, size);
    self->text[size >> 1] = 0;
    self->cursor += size;
    self->cursor++;
    text         = self->text;
    entry.id     = id;
    entry.font   = Script_GetFont(self, font);
    entry.left   = 12;
    entry.top    = 0;
    entry.right  = 0xF4;
    entry.bottom = 0x10;
    func_02010194(entry.text, text, 0x200);
    func_02010194(&list->entries[list->count++], &entry, sizeof(Entry));
    func_ov008_020c60ac(printer, Script_GetFont(self, font));
    height = GetHeight(printer, text);
    y      = height;
    if (self->type <= 1) {
        for (i = 0; i < self->count; i++) {
            id1   = self->ReadByte();
            font1 = self->ReadByte();
            gap1  = self->ReadByte();
            size1 = self->ReadByte();
            func_02010194(self->text, self->cursor, size1);
            self->text[size1 >> 1] = 0;
            self->cursor += size1;
            self->cursor++;
            y += gap1;
            entry.id     = id1;
            entry.font   = self->fonts[font1];
            entry.left   = 12;
            entry.top    = y;
            entry.right  = 0xF4;
            entry.bottom = y + 0x10;
            func_02010194(entry.text, self->text, 0x200);
            func_02010194(&list->entries[list->count++], &entry, sizeof(Entry));
            func_ov008_020c60ac(printer, self->fonts[font1]);
            y += height;
        }
    } else if (self->type == 2) {
        for (i2 = 0; i2 < self->count; i2++) {
            id2   = self->ReadByte();
            font2 = self->ReadByte();
            gap2  = self->ReadByte();
            size2 = self->ReadByte();
            func_02010194(text, self->cursor, size2);
            self->text[size2 >> 1] = 0;
            self->cursor += size2;
            self->cursor++;
            func_ov008_020c60ac(printer, self->fonts[font2]);
            h     = GetHeight(printer, text);
            right = i2 % 2;
            if (right != 0) {
                gap2 = 0;
            }
            y += gap2;
            x = right == 0 ? 12 : 0x80;
            Entry_SetId(&entry, id2);
            entry.font   = self->fonts[font2];
            entry.left   = x;
            entry.top    = y;
            entry.right  = x + 0x74;
            entry.bottom = y + h;
            func_02010194(entry.text, text, 0x200);
            func_02010194(&list->entries[list->count++], &entry, sizeof(Entry));
            if (right == 0) {
                h = 0;
            }
            y += h;
        }
    }
    list->scroll = -((0xC0 - y) / 2);
    if (bottom == 0) {
        self->top->queue.post(list);
    } else {
        self->bottom->queue.post(list);
    }
}
