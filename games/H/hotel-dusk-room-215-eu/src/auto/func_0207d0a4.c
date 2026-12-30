#include "m2c.h"

typedef struct {
    u8 pad_000[0x305];
    u8 state;
    u8 pad_306[6];
    char title[0x20];
    u8 *pages;
    s32 lastPage;
    s32 rows;
    u8 pad_338[0x164];
    s32 count;
    u8 pad_4A0[0x378];
    u8 *text;
    s32 textSize;
    u8 *lines[0x100];
    s16 lineCount;
    s16 page;
} Obj;

typedef struct {
    u16 count;
} Save;

void func_020d25cc();
void *func_02072c68();
void func_02059364();
void func_02059378();
void func_020593b8();
void func_020593cc();
void func_020593e0();
void func_020593f4();
u8 *func_02004f84();
void func_020c5b58();
void func_0206df10();
void func_020d23c0();
void func_02071d4c();
void func_020802d4();
extern char *data_020fb758[];
extern u8 data_020fb870[];
extern u8 data_020fb88c[];
extern u8 data_020fb8a8[];
extern u8 data_020fb8c8[];
extern u8 data_020fb8cc[];
extern u8 data_020fb8dc[];
extern u8 data_020fb8ec[];
extern u8 data_02100d78[];
extern Save data_02113694;

void func_0207d0a4(Obj *self) {
    char text[0x20];
    int i;
    s32 j;

    self->state    = 0x7B;
    self->lastPage = 10;
    func_020d25cc(self->title, data_020fb758[0]);
    func_02059364(func_02072c68(self), data_020fb870);
    func_02059378(func_02072c68(self), data_020fb88c);
    func_020593b8(func_02072c68(self), data_020fb8a8);
    func_020593cc(func_02072c68(self), data_020fb8c8);
    func_020593e0(func_02072c68(self), data_020fb8cc);
    func_020593f4(func_02072c68(self), data_020fb8dc);
    self->pages = func_02004f84(10);
    func_020c5b58(self->pages, 0, 10);
    self->count = 0;
    for (i = 0; i < data_02113694.count; i++) {
        self->pages[self->count] = i + 1;
        self->count++;
    }
    self->rows = self->count / 9;
    if (self->count % 9 != 0) {
        self->rows++;
    }
    if (self->rows == 0) {
        func_0206df10(self, 0x200, data_020fb8ec);
    }
    for (i = 0; i < self->rows; i++) {
        func_0206df10(self, i + 0x200, data_020fb8ec);
        for (j = 0; j < 9; j++) {
            s32 page = self->pages[i * 9 + j];

            if (page < 1 || page > self->lastPage) {
                break;
            }
            func_020d23c0(text, data_020fb758[1], page);
            func_0206df10(self, 0, text);
            func_02071d4c(self, i + 0x200, 0x8A - j * 15, 0x20 + j * 5, 0, j);
            func_020802d4(data_02100d78, 0, 0);
        }
    }
    self->page      = -1;
    self->lineCount = 0;
    self->text      = 0;
    for (i = 0; i < 0x100; i++) {
        self->lines[i] = data_020fb8c8;
    }
}
