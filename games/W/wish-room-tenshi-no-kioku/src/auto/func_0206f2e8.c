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

void func_0206d2ec();
void func_0208ab74();
void func_0208aaf0();
s32 func_02097e6c();
s32 func_020cd870();
void func_0208a12c();
void *func_0206d5dc();
void func_0207f130();
void func_0207f2bc();
extern s32 data_02102044;
extern u16 data_0211020c;
extern Title data_020e1b3c[];
extern char data_020f887c[];
extern char data_020f8884[];
extern char data_020f8888[];
extern char data_020f8894[];
extern char data_020f88a0[];
extern char data_020f88a8[];

void func_0206f2e8(Obj *self, s32 screen) {
    s16 chapter;
    s16 part;
    s16 i;
    char *name;

    func_0206d2ec(self);
    func_0208ab74(&data_02102044, screen, 0);
    func_0208aaf0(&data_02102044, screen, 0);
    chapter = data_0211020c + 1;
    part    = func_02097e6c(&data_0211020c);
    name    = 0;
    for (i = 0; i < 0x29; i++) {
        if (data_020e1b3c[i].chapter == chapter && data_020e1b3c[i].part == part) {
            while (func_020cd870(data_020e1b3c[i].name, data_020f887c, 4) == 0) {
                i--;
                if (i < 0) {
                    i = 0;
                    break;
                }
            }
            name = data_020e1b3c[i].name;
            break;
        }
    }
    if (name == 0) {
        name = data_020f8884;
    }
    func_0208a12c(&data_02102044, screen, 0x10, 0xEC, name);
    self->unk_37C = func_0206d5dc(self, data_020f8888);
    self->unk_380 = func_0206d5dc(self, data_020f8894);
    func_0207f130(self->spriteA, screen, self->unk_37C, data_020f88a0, 0);
    func_0207f130(self->spriteB, screen, self->unk_380, data_020f88a8, 0);
    func_0207f2bc(self->spriteA, screen, 0x80000000, 8, 0xE0, 0, 0, 0);
    func_0207f2bc(self->spriteB, screen, 0x80000000, 0x28, 0xE0, 0, 0, 0);
}
