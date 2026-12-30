#include "m2c.h"

typedef struct {
    u8 unk_000[0x37C];
    void *unk_37C;
    void *unk_380;
    u8 spriteA[0x68];
    u8 spriteB[0x68];
} Obj;

typedef struct {
    s16 chapter;
    s16 part;
    char *name;
} Title;

void *__memcpy(void *, const void *, unsigned long);
void func_0206e088();
void func_0208bc80();
void func_0208bbfc();
s32 func_02099964();
s32 func_020cf72c();
void func_0208b57c();
s32 func_0208c870();
void func_020d2694();
void func_020d23c0();
s32 func_020d25b0();
s32 func_020d40f0();
void *func_0206e378();
void func_020804f4();
void func_02080680();
extern s32 data_02105024;
extern u16 data_02113694;
extern Title data_020e42f4[];
extern char data_020fa9c4[];
extern char data_020fa9cc[];
extern s32 data_02100bbc[];
extern char data_020fa9d0[];
extern char data_020fa9d4[];
extern char data_020fa9d8[];
extern char data_020fa9e4[];
extern char data_020fa9f0[];
extern char data_020fa9f8[];

void func_02070084(Obj *self, s32 screen) {
    s16 chapter;
    s16 part;
    s16 i;
    char *name;
    char text[0x10];
    char digits[8];
    s16 length;
    s16 width;
    s16 j;

    func_0206e088(self);
    func_0208bc80(&data_02105024, screen, 0);
    func_0208bbfc(&data_02105024, screen, 0);
    chapter = data_02113694 + 1;
    part    = func_02099964(&data_02113694);
    name    = 0;
    for (i = 0; i < 0x29; i++) {
        if (data_020e42f4[i].chapter == chapter && data_020e42f4[i].part == part) {
            while (func_020cf72c(data_020e42f4[i].name, data_020fa9c4, 4) == 0) {
                i--;
                if (i < 0) {
                    i = 0;
                    break;
                }
            }
            name = data_020e42f4[i].name;
            break;
        }
    }
    if (name == 0) {
        __memcpy(text, data_020fa9cc, 4);
    } else {
        switch (data_02100bbc[0]) {
            case 2:
            case 4:
                func_020d2694(text, name, 5);
                func_020d23c0(text + 5, data_020fa9d0, name + 5);
                break;
            case 3:
            case 5:
            case 6:
                func_020d2694(text, name, 5);
                text[5] = 0;
                if (chapter != 10) {
                    s32 hour;

                    func_020d2694(digits, name, 2);
                    digits[2] = 0;
                    hour      = func_020d40f0(digits);
                    func_020d23c0(digits, data_020fa9d4, hour != 12 ? hour + 12 : hour - 12);
                    text[0] = digits[0];
                    text[1] = digits[1];
                }
                if (data_02100bbc[0] == 5 && text[0] == 0x20) {
                    text[0] = 0x30;
                }
                break;
        }
    }
    length = func_020d25b0(text);
    width  = 0;
    for (j = 0; j < length; j++) {
        width += func_0208c870(&data_02105024, text[j]);
    }
    func_0208b57c(&data_02105024, screen, (s16) (0x24 - width / 2), 0xEC, text);
    self->unk_37C = func_0206e378(self, data_020fa9d8);
    self->unk_380 = func_0206e378(self, data_020fa9e4);
    func_020804f4(self->spriteA, screen, self->unk_37C, data_020fa9f0, 0);
    func_020804f4(self->spriteB, screen, self->unk_380, data_020fa9f8, 0);
    func_02080680(self->spriteA, screen, 0x80000000, 8, 0xE0, 0, 0, 0);
    func_02080680(self->spriteB, screen, 0x80000000, 0x28, 0xE0, 0, 0, 0);
}
