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

void func_020d0424();
void *func_020718bc();
void func_020586b0();
void func_020586c4();
void func_02058704();
void func_02058718();
void func_0205872c();
void func_02058740();
u8 *func_02004ef0();
void func_020c39b0();
void func_0206ccf8();
void func_020d0218();
void func_020709a0();
void func_0207eac0();
extern char *data_020f8e18[];
extern u8 data_020f8f30[];
extern u8 data_020f8f4c[];
extern u8 data_020f8f68[];
extern u8 data_020f8f88[];
extern u8 data_020f8f8c[];
extern u8 data_020f8f9c[];
extern u8 data_020f8fac[];
extern u8 data_020fd898[];
extern Save data_0211018c;

void func_0207b9cc(Obj *self) {
    char text[0x20];
    int i;
    s32 j;

    self->state    = 0x7B;
    self->lastPage = 10;
    func_020d0424(self->title, data_020f8e18[0]);
    func_020586b0(func_020718bc(self), data_020f8f30);
    func_020586c4(func_020718bc(self), data_020f8f4c);
    func_02058704(func_020718bc(self), data_020f8f68);
    func_02058718(func_020718bc(self), data_020f8f88);
    func_0205872c(func_020718bc(self), data_020f8f8c);
    func_02058740(func_020718bc(self), data_020f8f9c);
    self->pages = func_02004ef0(10);
    func_020c39b0(self->pages, 0, 10);
    self->count = 0;
    for (i = 0; i < data_0211018c.count; i++) {
        self->pages[self->count] = i + 1;
        self->count++;
    }
    self->rows = self->count / 9;
    if (self->count % 9 != 0) {
        self->rows++;
    }
    if (self->rows == 0) {
        func_0206ccf8(self, 0x200, data_020f8fac);
    }
    for (i = 0; i < self->rows; i++) {
        func_0206ccf8(self, i + 0x200, data_020f8fac);
        for (j = 0; j < 9; j++) {
            s32 page = self->pages[i * 9 + j];

            if (page < 1 || page > self->lastPage) {
                break;
            }
            func_020d0218(text, data_020f8e18[1], page);
            func_0206ccf8(self, 0, text);
            func_020709a0(self, i + 0x200, 0x8A - j * 15, 0x20 + j * 5, 0, j);
            func_0207eac0(data_020fd898, 0, 0);
        }
    }
    self->page      = -1;
    self->lineCount = 0;
    self->text      = 0;
    for (i = 0; i < 0x100; i++) {
        self->lines[i] = data_020f8f88;
    }
}
