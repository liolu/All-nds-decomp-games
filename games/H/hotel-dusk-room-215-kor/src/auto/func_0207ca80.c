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

void func_020d0878();
void *func_02072640();
void func_02059008();
void func_0205901c();
void func_0205905c();
void func_02059070();
void func_02059084();
void func_02059098();
u8 *func_02004ec8();
void func_020c37e8();
void func_0206db90();
void func_020d066c();
void func_020717bc();
void func_0207f7e0();
extern char *data_020f8d88[];
extern u8 data_020f8e80[];
extern u8 data_020f8e9c[];
extern u8 data_020f8eb8[];
extern u8 data_020f8ed8[];
extern u8 data_020f8edc[];
extern u8 data_020f8eec[];
extern u8 data_020f8efc[];
extern u8 data_020fdcd8[];
extern Save data_021105f8;

void func_0207ca80(Obj *self) {
    char text[0x20];
    int i;
    s32 j;

    self->state    = 0x7B;
    self->lastPage = 10;
    func_020d0878(self->title, data_020f8d88[0]);
    func_02059008(func_02072640(self), data_020f8e80);
    func_0205901c(func_02072640(self), data_020f8e9c);
    func_0205905c(func_02072640(self), data_020f8eb8);
    func_02059070(func_02072640(self), data_020f8ed8);
    func_02059084(func_02072640(self), data_020f8edc);
    func_02059098(func_02072640(self), data_020f8eec);
    self->pages = func_02004ec8(10);
    func_020c37e8(self->pages, 0, 10);
    self->count = 0;
    for (i = 0; i < data_021105f8.count; i++) {
        self->pages[self->count] = i + 1;
        self->count++;
    }
    self->rows = self->count / 9;
    if (self->count % 9 != 0) {
        self->rows++;
    }
    if (self->rows == 0) {
        func_0206db90(self, 0x200, data_020f8efc);
    }
    for (i = 0; i < self->rows; i++) {
        func_0206db90(self, i + 0x200, data_020f8efc);
        for (j = 0; j < 9; j++) {
            s32 page = self->pages[i * 9 + j];

            if (page < 1 || page > self->lastPage) {
                break;
            }
            func_020d066c(text, data_020f8d88[1], page);
            func_0206db90(self, 0, text);
            func_020717bc(self, i + 0x200, 0x8A - j * 15, 0x20 + j * 5, 0, j);
            func_0207f7e0(data_020fdcd8, 0, 0);
        }
    }
    self->page      = -1;
    self->lineCount = 0;
    self->text      = 0;
    for (i = 0; i < 0x100; i++) {
        self->lines[i] = data_020f8ed8;
    }
}
