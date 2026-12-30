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

char *func_0209dbd0();
char *func_0209dc24();
void func_020d066c();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_020b66d8();
Record *func_02008910();
void func_0209bb68();
void *func_02004e88();
void func_02004f08();
void func_020ce2a4();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
void func_0209c600();
void func_0209c44c();
extern char data_020f7b08[];
extern char data_020f7b10[];
extern char data_020f7b18[];
extern s32 data_02100f28;
extern s32 data_02100ddc;
extern s32 data_020fdc58;
extern s32 data_020f79bc[];

static inline void Array_Clear(Array *self) {
    if (self->items != 0) {
        func_02004f08(self->items);
        self->items    = 0;
        self->count    = 0;
        self->capacity = 0;
    }
}

static inline void Array_SetCapacity(Array *self, u32 capacity) {
    Item *items;
    items = func_02004e88(capacity * sizeof(Item));

    if (self->count > (u32) capacity) {
        self->count = capacity;
    }
    if (self->capacity != 0) {
        func_020ce2a4(items, self->items, self->count * sizeof(Item));
    }
    if (self->items != 0) {
        func_02004f08(self->items);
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

void func_0206c470(Obj *self) {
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

    room = func_0209dbd0(self->room);
    func_020d066c(name, data_020f7b08, room, func_0209dc24(self->view));
    func_020d066c(path, data_020f7b10, name);
    files  = (s32 *) (s32) &data_02100f28;
    file   = func_01ff9930(files, path);
    offset = func_01ff99ac(files, file);
    length = func_01ff99f0(files, file);
    size   = 0;
    Array_Clear(&self->array);
    if (length != 0 && file >= 0) {
        self->records = func_02008910(&data_020fdc58, func_020b66d8(&data_02100ddc), 1, offset, length, &size);
        for (i = 0; (u32) i < (u32) size / sizeof(Record); i++) {
            id   = self->records[i].id;
            text = self->records[i].name;
            func_0209bb68(data_020f7b18, text, id);
            Array_Add(&self->array, id, text);
        }
    }
    func_0209bfa8(self->list, data_020f79bc[2]);
    func_0209bf8c(self->list, self->array.items, self->array.count, 3);
    func_0209c708(self->list, 1, 0xFF);
    func_0209c600(self->list);
    func_0209c44c(self->list);
}
