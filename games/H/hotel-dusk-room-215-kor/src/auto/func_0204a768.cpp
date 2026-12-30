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
struct Layout {
    s16 x;
    s16 step;
};
struct Tables {
    u8 unk_00[0xAC];
    Layout layouts[5];
};
struct Menu {
    u8 unk_000[0xC];
    u8 redraw;
    u8 unk_00D;
    u8 loaded[0x30];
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
    u8 unk_21C[8];
    s16 mode;
    s16 unk_226;
    s16 inserted;
    s16 waiting;
    s16 removed;
    s16 texts[18];
    s16 sprites[24];
    u16 icons[35];
    Rect rects[16];
    List curves[17];
    u8 unk_494[8];
    void *table;
    u8 unk_4A0[0xA4];
    s32 bar;
    u8 unk_548[8];
    s32 pages;
    s32 bar_width;
};

void func_020dbfb0(void *, s32, s32, void (*)(void *));
Entry *func_020dbd5c(s32, s32, s32, void (*)(void *), void (*)(void *));
void func_0204556c(void *);
void func_02048868(void *);
void func_0204886c(List *self, const Item &value, f32 key);
void func_020489c4(Item *, const Item *, const Item *);
void func_02048a08(Item *, const Item *, f32);
void func_02048a7c(Item *, const Item *, const Item *);
void func_0209bb68(...);
s16 func_0204c240(void *, s16);
s32 func_0204bc70(Menu *, const s8 *, s32);
s8 *func_020d0b08(s8 *, s32);
void func_0208fc84(void *, s16, s32, s16, s16, s16);
void func_0208af98(void *, s32, u16, s16, s16);
void func_0208abf0(void *, u16, s32);
void func_0204c0a0(void *, s16);
s16 func_0204c180(void *, s16);
void func_0208ad44(void *, s32, s32);
void func_0208f618(void *, s16, s32);
s32 func_020078dc(void *);
extern Layout data_020f3fb0[];
namespace table {
    extern Layout data_020f3fb0[];
}
extern s32 data_020fde48[];
extern const s16 data_020e2068[];
extern s32 data_02101f88[];
extern s32 data_02107bac[];

static inline void List_Reset(List *list) {
    func_020dbfb0(list->entries, 0x14, 8, func_0204556c);
    list->entries  = 0;
    list->capacity = 0;
    list->count    = 0;
}

static inline void List_Alloc(List *list, s32 capacity) {
    List_Reset(list);
    list->entries  = func_020dbd5c(capacity, 0x14, 8, func_02048868, func_0204556c);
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
    func_020489c4(&delta, &next, &base);
    func_02048a08(&scaled, &delta, ratio);
    func_02048a7c(&result, &scaled, &base);
    *out = result;
}

static inline void List_Add(List *list, const Rect &value, f32 key) {
    func_0204886c(list, Item(value), key);
}

static inline void Rect_Set(Rect *out, const Item &value) {
    *out = value;
}

static inline s32 GetX(s16 kind, s32 i) {
    return data_020f3fb0[kind].x + i * data_020f3fb0[kind].step;
}

static inline s32 GetIcon(Menu *self, int i) {
    s32 icon = data_020e2068[self->icons[i]];

    if (func_0204c240(self->table, i) == -1) {
        icon = 0x20;
    }
    return icon;
}

void func_0204a768(Menu *self) {
    f32 key1;
    f32 key;
    int low;
    int high;
    int index;
    s32 width;
    int k;
    s32 id;
    s16 icon;
    s32 mid;
    int shown;
    s32 i;
    f32 key0;
    f32 ratio;
    s32 count;
    Entry *entries;
    f32 last;

    switch (self->step) {
        case 0:
            if (self->removed < 5) {
                func_0208abf0(data_02101f88, self->texts[self->removed], 0);
            }
            self->step = 1;
            id         = data_020e2068[self->icons[self->removed]];
            if (func_0204c240(self->table, self->removed) == -1) {
                id = 0x20;
            }
            func_0208fc84(data_02107bac, id, 0, self->sprites[self->removed], 0xBF, 0);
            return;
        case 1: {
            s32 done = 0;

            self->rects[self->removed].w -= 8;
            if (self->rects[self->removed].w <= self->rects[self->removed].y) {
                self->loaded[self->removed] = 0;
                func_0204c0a0(self->table, self->removed);
                self->count--;
                self->pages     = 0;
                self->bar_width = (s32) (160.0f / (f32) (self->pages + 1));
                self->bar       = 0;
                done            = 1;
            }
            if (!done) {
                return;
            }
            for (i = 0; i < self->count; i++) {
                s32 slot = i;
                s32 shift;
                s32 total;
                s32 x;
                s32 y;

                if (i >= self->removed) {
                    slot = i + 1;
                }
                if (self->inserted != -1 && i >= self->inserted - 1) {
                    slot--;
                }
                shift = 0;
                if (self->waiting > 0) {
                    shift = 1;
                }
                total            = self->count + 1 > 5 ? 5 : self->count;
                y                = func_0204c180(self->table, i) == 1 ? 0xC0 : 0x10;
                self->rects[i].y = y;
                self->rects[i].w = y + 0xA0;
                total -= shift;
                x                = data_020f3fb0[total].x + slot * data_020f3fb0[total].step;
                self->rects[i].x = x;
                self->rects[i].z = x + 0x20;
            }
            self->step                  = 3;
            self->loaded[self->removed] = 1;
            return;
        }
        case 3:
            for (k = 0; k < self->count; k++) {

                Rect rect;
                shown = self->count > 5 ? 4 : self->count - 1;

                List_Alloc(&self->curves[k], 5);
                Rect_Set(&rect, self->rects[k]);
                List_Add(&self->curves[k], rect, 0.0f);
                rect.x = (rect.x + GetX(shown, k)) >> 1;
                rect.z = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 2.0f);
                rect.x = (rect.x + GetX(shown, k)) >> 1;
                rect.z = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 4.0f);
                rect.x = (rect.x + GetX(shown, k)) >> 1;
                rect.z = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 6.0f);
                rect.x = GetX(shown, k);
                rect.z = rect.x + 0x20;
                List_Add(&self->curves[k], rect, 8.0f);
            }
            self->step      = 4;
            self->direction = 1;
            return;
        case 4:
            self->redraw = 1;
            func_0208ad44(data_02101f88, 0, 1);
            for (s32 j = 0; j < self->count; j++) {
                func_0208f618(data_02107bac, GetIcon(self, j), 0);
            }
            self->step = 5;
            return;
        case 5:
            if ((s16) func_020078dc(data_020fde48) != 0) {
                return;
            }
            ((u8 *) self)[0x2A1] = 1;
            for (i = 0; i < self->count; i++) {
                if (func_0204c180(self->table, i) != 1) {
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
                    if (self->kind == 0) {
                        icon = GetIcon(self, i);

                        if (func_020d0b08(self->text[i], 0x1F) != 0) {
                            s32 length = func_020d0b08(self->text[i], 0x1F) - self->text[i];

                            width = func_0204bc70(self, self->text[i], length);

                            func_0208fc84(data_02107bac, icon, 0, self->sprites[i], width + (self->rects[i].y + 8),
                                          self->rects[i].x - 6);
                        } else {
                            func_0208fc84(data_02107bac, icon, 0, self->sprites[i], 0xBF, 0);
                        }
                    }
                    if (self->texts[i] >= 0) {
                        func_0208af98(data_02101f88, 0, self->texts[i], (self->kind == 0 ? 0x1C : 0) + (self->rects[i].y + 8),
                                      self->rects[i].x + 6);
                    }
                }
            }
            self->wait++;
            if (self->wait <= 8) {
                return;
            }
            ((u8 *) self)[0x2A1] = 0;
            for (s32 j = 0; j < self->count; j++) {
                List_Reset(&self->curves[j]);
            }
            self->wait = 0;
            self->step = 6;
            return;
        case 6:
            if (self->mode == 1) {
                self->state = 4;
                self->step  = 0;
                return;
            }
            if (self->mode != 2) {
                return;
            }
            self->redraw = 1;
            func_0208ad44(data_02101f88, 0, 1);
            self->removed = -1;
            self->unk_226 = 1;
            self->step    = 0;
            for (s32 j = 0; j < self->count; j++) {
                if (self->count == 5) {
                    s32 y = func_0204c180(self->table, j) == 1 ? 0xC0 : 0x10;

                    self->rects[j].y = y;
                    self->rects[j].w = self->rects[j].y + 0xA0;
                    self->rects[j].x = table::data_020f3fb0[4].x + j * table::data_020f3fb0[4].step;
                    self->rects[j].z = self->rects[j].x + 0x20;
                }
            }
            break;
    }
}
}
