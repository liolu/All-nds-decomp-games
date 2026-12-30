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

void func_020d0710();
void *func_02071d38();
void func_02058b30();
void func_02058b44();
void func_02058b84();
void func_02058b98();
void func_02058bac();
void func_02058bc0();
u8 *func_02004ed8();
void func_020c3c9c();
void func_0206d174();
void func_020d0504();
void func_02070e1c();
void func_0207ef10();
extern char *data_020f960c[];
extern u8 data_020f9724[];
extern u8 data_020f9740[];
extern u8 data_020f975c[];
extern u8 data_020f977c[];
extern u8 data_020f9780[];
extern u8 data_020f9790[];
extern u8 data_020f97a0[];
extern u8 data_020fdd98[];
extern Save data_0211020c;

void func_0207be1c(Obj *self) {
    char text[0x20];
    int i;
    s32 j;

    self->state    = 0x7B;
    self->lastPage = 10;
    func_020d0710(self->title, data_020f960c[0]);
    func_02058b30(func_02071d38(self), data_020f9724);
    func_02058b44(func_02071d38(self), data_020f9740);
    func_02058b84(func_02071d38(self), data_020f975c);
    func_02058b98(func_02071d38(self), data_020f977c);
    func_02058bac(func_02071d38(self), data_020f9780);
    func_02058bc0(func_02071d38(self), data_020f9790);
    self->pages = func_02004ed8(10);
    func_020c3c9c(self->pages, 0, 10);
    self->count = 0;
    for (i = 0; i < data_0211020c.count; i++) {
        self->pages[self->count] = i + 1;
        self->count++;
    }
    self->rows = self->count / 9;
    if (self->count % 9 != 0) {
        self->rows++;
    }
    if (self->rows == 0) {
        func_0206d174(self, 0x200, data_020f97a0);
    }
    for (i = 0; i < self->rows; i++) {
        func_0206d174(self, i + 0x200, data_020f97a0);
        for (j = 0; j < 9; j++) {
            s32 page = self->pages[i * 9 + j];

            if (page < 1 || page > self->lastPage) {
                break;
            }
            func_020d0504(text, data_020f960c[1], page);
            func_0206d174(self, 0, text);
            func_02070e1c(self, i + 0x200, 0x8A - j * 15, 0x20 + j * 5, 0, j);
            func_0207ef10(data_020fdd98, 0, 0);
        }
    }
    self->page      = -1;
    self->lineCount = 0;
    self->text      = 0;
    for (i = 0; i < 0x100; i++) {
        self->lines[i] = data_020f977c;
    }
}
