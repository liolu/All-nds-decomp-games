#include "m2c.h"

typedef struct {
    char *name;
    s32 id;
} Item;

typedef struct {
    void *vtable;
    Item *items;
    u32 count;
    u32 capacity;
} Array;

typedef struct {
    u16 id;
    char name[0x1E];
} Record;

typedef struct {
    u8 unk_00[0x54];
    u8 list[0x8C - 0x54];
    Array array;
    u8 unk_9C[0x10];
    Record *records;
    s32 room;
    s32 view;
} Obj;

char *func_0209c124();
char *func_0209c178();
void func_020d0218();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_020b4f34();
Record *func_02008938();
void func_0209a0c0();
void *func_02004eb0();
void func_02004f30();
void func_020cde50();
void func_0209a500();
void func_0209a4e4();
void func_0209ac60();
void func_0209ab58();
void func_0209a9a4();
extern char data_020f7bdc[];
extern char data_020f7be4[];
extern char data_020f7bec[];
extern s32 data_02100ae4;
extern s32 data_02100998;
extern s32 data_020fd818;
extern s32 data_020f7a44[];

static inline void Array_Clear(Array *self) {
    if (self->items != 0) {
        func_02004f30(self->items);
        self->items    = 0;
        self->count    = 0;
        self->capacity = 0;
    }
}

static inline void Array_SetCapacity(Array *self, u32 capacity) {
    Item *items;
    items = func_02004eb0(capacity * sizeof(Item));

    if (self->count > (u32) capacity) {
        self->count = capacity;
    }
    if (self->capacity != 0) {
        func_020cde50(items, self->items, self->count * sizeof(Item));
    }
    if (self->items != 0) {
        func_02004f30(self->items);
    }
    self->items    = items;
    self->capacity = capacity;
}

static inline void Array_Grow(Array *self, s32 index) {
    s32 capacity = self->capacity * 2;
    if (capacity < 8) {
        capacity = 8;
    }
    while (index + 1 > capacity) {
        capacity *= 2;
    }
    Array_SetCapacity(self, capacity);
}

static inline void Array_Resize(Array *self, s32 index) {
    if ((u32) (index + 1) > self->capacity) {
        Array_Grow(self, index);
    }
    if ((u32) (index + 1) > self->count) {
        self->count = index + 1;
    }
}

static inline void Array_Add(Array *self, s32 id, char *name) {
    s32 value;
    char *text;
    Item *item;
    s32 index;
    index = self->count;
    text  = name;
    value = id;
    Array_Resize(self, index);
    item             = self->items;
    item[index].name = name;
    item[index].id   = value;
}

void func_0206b878(Obj *self) {
    char name[0x100];
    char path[0x100];
    s32 size;
    s32 *files;
    s32 file;
    s32 offset;
    s32 i;
    s32 length;
    char *room;
    char *text;
    u16 id;

    room = func_0209c124(self->room);
    func_020d0218(name, data_020f7bdc, room, func_0209c178(self->view));
    func_020d0218(path, data_020f7be4, name);
    files  = (s32 *) (s32) &data_02100ae4;
    file   = func_01ff9930(files, path);
    offset = func_01ff99ac(files, file);
    length = func_01ff99f0(files, file);
    size   = 0;
    Array_Clear(&self->array);
    if (length != 0 && file >= 0) {
        self->records = func_02008938(&data_020fd818, func_020b4f34(&data_02100998), 1, offset, length, &size);
        for (i = 0; (u32) i < (u32) size / sizeof(Record); i++) {
            id   = self->records[i].id;
            text = self->records[i].name;
            func_0209a0c0(data_020f7bec, text, id);
            Array_Add(&self->array, id, text);
        }
    }
    func_0209a500(self->list, data_020f7a44[2]);
    func_0209a4e4(self->list, self->array.items, self->array.count, 3);
    func_0209ac60(self->list, 1, 0xFF);
    func_0209ab58(self->list);
    func_0209a9a4(self->list);
}
