#include "m2c.h"

typedef struct {
    u8 unk_000[0x320];
    u8 slots[0x9C2 - 0x320];
    s16 windows[3];
} Obj;

s32 func_02067bc0();
void func_02067a90();
void func_020677f4();
void func_02067b3c();
char *func_020b6de4();
char *func_020b79a0();
s32 func_0208b57c();
void func_020d23c0();
s32 func_02073708();
extern u8 data_02103ea4[];
extern char data_020fb130[];
extern u8 data_02103e78[];
extern u8 data_02105024[];
extern s32 data_02100bbc[];
extern char data_020fb134[];
extern char data_020fb140[];

static inline char *PlaceName(u8 *table, u8 place) {
    if (table == 0) {
        return data_020fb130;
    }
    return func_020b79a0(table, place);
}

void func_0207843c(Obj *self, s32 slot) {
    char name[0x42];
    char text[0x40];
    u8 chapter;
    u8 place;

    if (func_02067bc0(self->slots, slot) != 0) {
        u8 *table;
        char *label;
        char *title;

        func_02067a90(self->slots, slot);
        table = (u8 *) (s32) data_02103ea4;
        func_020677f4(self->slots, slot, name);
        func_02067b3c(self->slots, slot, &chapter, &place);
        if (table == 0) {
            label = data_020fb130;
        } else {
            label = func_020b79a0(table, place);
        }
        if (data_02100bbc[0] == 3) {
            title = func_020b6de4(data_02103e78, 0x33);
            func_020d23c0(text, data_020fb134, title, chapter + 1, func_020b6de4(data_02103e78, 1), name);
        } else {
            title = func_020b6de4(data_02103e78, 0x33);
            func_020d23c0(text, data_020fb140, title, chapter + 1, func_020b6de4(data_02103e78, 1), name);
        }
        self->windows[0] = func_02073708(1, 0xA8, text);
        self->windows[1] = func_02073708(1, 0xB8, label);
    } else {
        self->windows[0] = func_0208b57c(data_02105024, 1, 0x18, 0xA8, func_020b6de4(data_02103e78, 0));
    }
}
