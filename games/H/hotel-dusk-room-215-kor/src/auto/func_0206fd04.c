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
void func_0206dd08();
void func_0208b458();
void func_0208b3d4();
s32 func_020998c8();
s32 func_020cc6b4();
void func_0208aa88();
void *func_0206dff8();
void func_0207fa00();
void func_0207fb8c();
extern s32 data_02101f88;
extern u16 data_021105f8;
extern Title data_020e2518[];
extern char data_020f80c0[];
extern char data_020f80c8[];
extern char data_020f80cc[];
extern char data_020f80d8[];
extern char data_020f80e4[];
extern char data_020f80ec[];

s32 func_0208bb28();
void func_020d0878();
s32 func_020d085c();
void func_0206fd04(Obj *self, s32 screen) {
    s16 chapter;
    s16 part;
    s16 i;
    char *name;
    s16 count;
    char text[0x10];
    s16 length;
    s16 width;
    s16 j;

    func_0206dd08(self);
    func_0208b458(&data_02101f88, screen, 0);
    func_0208b3d4(&data_02101f88, screen, 0);
    chapter = data_021105f8 + 1;
    part    = func_020998c8(&data_021105f8);
    name    = 0;
    for (i = 0; i < 0x29; i++) {
        if (data_020e2518[i].chapter == chapter && data_020e2518[i].part == part) {
            while (func_020cc6b4(data_020e2518[i].name, data_020f80c0, 4) == 0) {
                i--;
                if (i < 0) {
                    i = 0;
                    break;
                }
            }
            name = data_020e2518[i].name;
            break;
        }
    }
    if (name == 0) {
        __memcpy(text, data_020f80c8, 4);
    } else {
        func_020d0878(text, name);
    }
    length = func_020d085c(text);
    width  = 0;
    for (j = 0; j < length; j += count) {
        width += func_0208bb28(&data_02101f88, &text[j], &count);
    }
    func_0208aa88(&data_02101f88, screen, (s16) (0x24 - width / 2), 0xEC, text);
    self->unk_37C = func_0206dff8(self, data_020f80cc);
    self->unk_380 = func_0206dff8(self, data_020f80d8);
    func_0207fa00(self->spriteA, screen, self->unk_37C, data_020f80e4, 0);
    func_0207fa00(self->spriteB, screen, self->unk_380, data_020f80ec, 0);
    func_0207fb8c(self->spriteA, screen, 0x80000000, 8, 0xE0, 0, 0, 0);
    func_0207fb8c(self->spriteB, screen, 0x80000000, 0x28, 0xE0, 0, 0, 0);
}
