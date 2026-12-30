#include "m2c.h"

typedef struct {
    s16 width;
    s16 unk_02;
} Label;

typedef struct {
    u8 unk_000[0x320];
    u8 slots[0x9B6 - 0x320];
    Label labels[3];
    s16 windows[3];
} Obj;

void func_0208b83c();
void func_02067724(u8 *, s32, char *);
char *func_020d285c(char *, s32);
void func_0209bc04();
s16 func_0208b57c(void *, s32, s32, s16, char *);
extern u8 data_020fb114[];
extern u8 data_020fb124[];
extern s32 data_02105024;

void func_020771c4(Obj *self, s32 slot) {
    s32 j;
    s32 y;

    func_0208b83c(&data_02105024, 1);
    for (y = 0; y < 3; y++) {
        self->windows[y] = -1;
    }
    y = 0x37;
    for (j = 0; j < 3; j++) {
        if (slot == 3 || slot == j) {
            char buf[0x40];
            char *end;
            char *rest;

            func_02067724(self->slots, j, buf);
            end  = func_020d285c(buf, 0x20);
            rest = func_020d285c(buf, 0x20) + 1;
            *end = 0;
            func_0209bc04(data_020fb114, buf);
            func_0209bc04(data_020fb124, rest);
            self->labels[j].width = func_0208b57c(&data_02105024, 1, 0x2B, y, buf);
            func_0208b57c(&data_02105024, 1, 0x74, y, rest);
        }
        y += 0x20;
    }
}
