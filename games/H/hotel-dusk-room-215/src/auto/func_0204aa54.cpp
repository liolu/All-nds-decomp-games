#include "m2c.h"

extern "C" {
struct Rect {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    Rect() {}
    Rect(const Rect &other) {
        x = other.x;
        y = other.y;
        w = other.w;
        z = other.z;
    }
    Rect &operator=(const Rect &other) {
        x = other.x;
        y = other.y;
        w = other.w;
        z = other.z;
        return *this;
    }
};
/* Value of a curve key: a rectangle with its own (empty) destructor. */
struct Item : Rect {
    Item() {}
    Item(const Rect &other) :
        Rect(other) {}
    ~Item() {}
};
struct Entry {
    Item value;
    f32 key;
};
struct List {
    Entry *entries;
    s32 capacity;
    s32 count;
};
struct Menu {
    u8 unk_000[0x3E];
    s8 text[14][0x20];
    u8 unk_1FE[4];
    s16 state;
    s16 step;
    s16 unk_206;
    s16 wait;
    u8 unk_20A[2];
    s16 kind;
    u8 unk_20E[6];
    s16 first;
    s16 count;
    s16 cursor;
    s16 direction;
    u8 unk_21C[0x12];
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Rect rects[16];
    List curves[17];
    u8 unk_494[8];
    void *table;
};

void func_020dbb5c(void *, s32, s32, void (*)(void *));
Entry *func_020db908(s32, s32, s32, void (*)(void *), void (*)(void *));
void func_02044ebc(void *);
void func_02048194(void *);
void func_02048198(List *self, const Item &value, f32 key);
void func_020482f0(Item *, const Item *, const Item *);
void func_02048334(Item *, const Item *, f32);
void func_020483a8(Item *, const Item *, const Item *);
void func_0209a0c0(...);
s16 func_0204ba04(void *, s16);
s32 func_0204b4a8(Menu *, const s8 *, s32);
s8 *func_020d06b4(s8 *, s32);
void func_0208e2ec(void *, s16, s32, s16, s16, s16);
void func_0208a27c(void *, s32, u16, s16, s16);
void func_0204b954(void *, s16, s32);
void func_0200a060(void *, s32, s32);
extern s32 data_020fdc60[];
extern s8 data_020f3cdc[];
extern const s16 data_020e135c[];
extern s32 data_02101b44[];
extern s32 data_02107740[];

static inline void List_Reset(List *list) {
    func_020dbb5c(list->entries, 0x14, 8, func_02044ebc);
    list->entries  = 0;
    list->capacity = 0;
    list->count    = 0;
}

static inline void List_Alloc(List *list, s32 capacity) {
    List_Reset(list);
    list->entries  = func_020db908(capacity, 0x14, 8, func_02048194, func_02044ebc);
    list->capacity = capacity;
}

static inline void Blend(Rect *out, const List *list, Entry *entries, s32 index, const f32 &ratio) {
    Item base;
    Item next;
    Item delta;
    Item scaled;
    Item result;

    base = entries[index].value;
    next = list->entries[index + 1].value;
    func_020482f0(&delta, &next, &base);
    func_02048334(&scaled, &delta, ratio);
    func_020483a8(&result, &scaled, &base);
    *out = result;
}

static inline void List_Add(List *list, const Rect &value, f32 key) {
    func_02048198(list, Item(value), key);
}

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e135c[self->icons[i]];

    if (func_0204ba04(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

void func_0204aa54(Menu *self) {
    s32 width;
    int i;
    s32 offset;
    f32 key;
    int low;
    int high;
    s16 icon;
    s32 mid;
    int index;
    f32 key1;
    f32 key0;
    f32 ratio;
    s32 count;
    int top;
    Entry *entries;
    f32 last;
    s32 height;

    switch (self->step) {
        case 0:
            for (i = 0; i < self->count; i++) {
                List_Alloc(&self->curves[i], 5);
                if (self->kind != 1) {
                    top    = 0x10;
                    height = 0xA0;
                } else {
                    top    = 0x28;
                    height = 0x70;
                }
                Item rect = self->rects[i];
                List_Add(&self->curves[i], rect, 0.0f);
                rect.y = (rect.y + top) >> 1;
                rect.w = (height + (rect.w + top)) >> 1;
                List_Add(&self->curves[i], rect, 4.0f);
                rect.y = (rect.y + top) >> 1;
                rect.w = (height + (rect.w + top)) >> 1;
                List_Add(&self->curves[i], rect, 8.0f);
                rect.y = (rect.y + top) >> 1;
                rect.w = (height + (rect.w + top)) >> 1;
                List_Add(&self->curves[i], rect, 12.0f);
                rect.y = top;
                rect.w = top + height;
                List_Add(&self->curves[i], rect, 16.0f);
                func_0209a0c0(data_020f3cdc, rect.x);
            }
            self->step = 1;
            self->wait = 0;
            return;
        case 1:
            for (i = 0; i < self->count; i++) {
                key     = (f32) self->wait;
                entries = self->curves[i].entries;
                if (entries != 0) {
                    count = self->curves[i].count;
                    if (count > 0) {
                        last = entries[count - 1].key;
                        if (key <= entries[0].key) {
                            self->rects[i] = entries[0].value;
                        } else if (key >= last) {
                            self->rects[i] = entries[(u32) (count - 1)].value;
                        } else {
                            if (count <= 0) {
                                index = 0;
                            } else {
                                high = count - 1;
                                low  = 0;
                                if (key >= entries[high].key) {
                                    index = count;
                                } else {
                                    while (low + 1 < high) {
                                        mid = (low + high) >> 1;
                                        if (!(key < entries[mid].key)) {
                                            low = mid;
                                        } else {
                                            high = mid;
                                        }
                                    }
                                    index = low;
                                }
                            }
                            key0 = entries[index].key;
                            key1 = entries[index + 1].key;
                            key -= key0;
                            ratio = key / (key1 - key0);
                            Blend(&self->rects[i], &self->curves[i], entries, index, ratio);
                        }
                    }
                }
                if (self->texts[i] >= 0) {
                    if (self->kind == 0) {
                        icon = GetIcon(self, i);

                        if (func_020d06b4(self->text[i], 0x1F) != 0) {
                            s32 length = func_020d06b4(self->text[i], 0x1F) - self->text[i];

                            width = func_0204b4a8(self, self->text[i], length);

                            func_0208e2ec(data_02107740, icon, 0, self->sprites[i], width + (self->rects[i].y + 8),
                                          self->rects[i].x - 6);
                        } else {
                            func_0208e2ec(data_02107740, icon, 0, self->sprites[i], 0xBF, 0);
                        }
                    }
                    offset = self->kind == 0 ? 0x1C : 0;
                    if (self->kind == 1) {
                        offset += 0x20;
                    }
                    func_0208a27c(data_02101b44, 0, self->texts[i], offset + (self->rects[i].y + 8), self->rects[i].x + 6);
                }
                func_0204b954(self->table, i, 2);
            }
            self->wait++;
            if (self->wait > 0x10) {
                for (s32 j = 0; j < self->count; j++) {
                    List_Reset(&self->curves[j]);
                }
                self->wait  = 0;
                self->step  = 0;
                self->state = 4;
            } else if (self->kind == 0 && self->wait == 8) {
                func_0200a060(data_020fdc60, 8, 8);
            }
            return;
        case 2:
            return;
    }
}
}
