#include "m2c.h"

typedef struct {
    u8 pad_00[0x40];
    u16 id;
    u8 pad_32[0xE];
} Entry;

typedef struct {
    u16 count;
    u8 pad_02[0xE];
    Entry entries[1];
} Table;

typedef struct {
    u8 pad_000[0x5A8];
    Table *table;
} Store;

typedef struct {
    u8 pad_00[0x94];
    s8 done;
    u8 pad_95[0x2B];
    s16 *flag;
    u8 pad_C4[0x64];
    s32 unk_128;
    u8 pad_12C[0x10];
    u16 *room;
} Task;

typedef struct {
    u8 type;
    u16 id;
} Message;

void func_0204091c();
void func_02099c04();
void func_02050de0();
s32 func_02098c64();
void func_0204c278();
extern u8 data_020ffcc0[];
extern Store data_02100ddc;
extern u8 data_02104afc[];
extern u8 data_021105f8[];

static inline s32 IsVisible(Task *self) {
    if (func_02098c64(data_02104afc) != 0 && (u16) (*self->room + 0xFFF6) <= 2) {
        return 0;
    }
    return 1;
}

s32 func_020407dc(Task *self, s32 arg1, Message *message) {
    s32 end = 0;

    if (message->type == 5) {
        func_0204091c(self, message);
    } else if (message->type == 0x21) {
        u16 id = message->id;
        Entry *found;
        Entry *entry;
        s32 i;
        s32 count;

        func_02099c04(data_021105f8, id);
        func_02050de0(data_020ffcc0, 1, 0, 0x10, 0, 3, 0xA);
        found = 0;
        count = data_02100ddc.table->count;
        entry = data_02100ddc.table->entries;
        for (i = 0; i < count; i++) {
            if (id == entry->id) {
                found = entry;
            }
            entry++;
        }
        func_0204c278(self->unk_128, found, 0xFFFF, IsVisible(self) == 0 ? 1 : 0);
    } else if (message->type == 0x26) {
        end = 1;
    }
    if (end != 0) {
        self->done  = 1;
        *self->flag = 0;
    }
}
