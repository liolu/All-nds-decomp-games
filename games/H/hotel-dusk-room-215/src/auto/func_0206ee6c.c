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

void func_0206ce70();
void func_0208a46c();
void func_0208a3e8();
s32 func_02097e64();
s32 func_020cd584();
void func_02089d68();
void *func_0206d160();
void func_0207ece0();
void func_0207ee6c();
extern s32 data_02101b44;
extern u16 data_0211018c;
extern Title data_020e17a0[];
extern char data_020f8088[];
extern char data_020f8090[];
extern char data_020f8094[];
extern char data_020f80a0[];
extern char data_020f80ac[];
extern char data_020f80b4[];

void func_0206ee6c(Obj *self, s32 screen) {
    s16 chapter;
    s16 part;
    s16 i;
    char *name;

    func_0206ce70(self);
    func_0208a46c(&data_02101b44, screen, 0);
    func_0208a3e8(&data_02101b44, screen, 0);
    chapter = data_0211018c + 1;
    part    = func_02097e64(&data_0211018c);
    name    = 0;
    for (i = 0; i < 0x29; i++) {
        if (data_020e17a0[i].chapter == chapter && data_020e17a0[i].part == part) {
            while (func_020cd584(data_020e17a0[i].name, data_020f8088, 4) == 0) {
                i--;
                if (i < 0) {
                    i = 0;
                    break;
                }
            }
            name = data_020e17a0[i].name;
            break;
        }
    }
    if (name == 0) {
        name = data_020f8090;
    }
    func_02089d68(&data_02101b44, screen, 0x10, 0xEC, name);
    self->unk_37C = func_0206d160(self, data_020f8094);
    self->unk_380 = func_0206d160(self, data_020f80a0);
    func_0207ece0(self->spriteA, screen, self->unk_37C, data_020f80ac, 0);
    func_0207ece0(self->spriteB, screen, self->unk_380, data_020f80b4, 0);
    func_0207ee6c(self->spriteA, screen, 0x80000000, 8, 0xE0, 0, 0, 0);
    func_0207ee6c(self->spriteB, screen, 0x80000000, 0x28, 0xE0, 0, 0, 0);
}
