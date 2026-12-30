#include "m2c.h"

typedef struct Object Object;

typedef struct {
    void (*unk_0)(Object *);
    void (*release)(Object *);
} ObjectVtable;

struct Object {
    ObjectVtable *vtable;
};

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 z;
    s32 unk_C[5];
} Quad;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x2A0];
    s16 mode;
    s16 step;
    s32 unk_2B0;
    s32 timer;
    s32 fade;
    u8 pad_2BC[0x42];
    s16 selected;
    s32 kind;
    u8 hidden;
    u8 pad_305[3];
    u8 unk_308[0x120];
    u8 unk_428[0x48];
    Quad quads[20];
    u8 pad_6F0[0x2A0];
    Quad background;
    u8 pad_9B0[0x80];
    u8 unk_A30[0x27C];
    Object *object;
    u8 hasObject;
    u8 pad_CB1[3];
    s16 restart;
    s16 pad_CB6;
    u64 startTick;
} Scene;

void func_0200791c();
void func_020079cc();
void func_020079ec();
void func_02026f14();
void func_0202784c();
void func_0206585c();
void func_0207f848();
void func_020824f0();
void func_020830d0();
void func_02083478();
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_02089c84();
void func_0208ad44();
void func_0208b3e0();
void func_0208f618();
void func_0208f6d0();
void func_ov002_021fd898();
s32 func_ov002_0220046c();
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern s32 data_02111aa4[];

s32 func_ov002_021fdf84(Scene *self) {
    s32 i;
    s32 result;
    s32 *results;

    func_0202784c(self->unk_C);
    if (self->hasObject != 0 && self->object != NULL) {
        self->object->vtable->release(self->object);
    }
    func_ov002_021fd898(self);
    func_02089c84(self->unk_A30, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02084974(&data_020fe9bc, 6, 2, 1, 1);
    func_02084140(&data_020fe9bc, 6, 2);
    func_02084974(&data_020fe9bc, 6, 3, 1, 1);
    func_02084140(&data_020fe9bc, 6, 3);
    func_02084974(&data_020fe9bc, 6, 4, 1, 1);
    func_02084140(&data_020fe9bc, 6, 4);
    func_02084974(&data_020fe9bc, 6, 5, 1, 1);
    func_02084140(&data_020fe9bc, 6, 5);
    for (i = 0; i < 20; i++) {
        func_02084974(&data_020fe9bc, 6, i + 6, 1, 1);
        func_02084140(&data_020fe9bc, 6, i + 6);
    }
    result  = func_ov002_0220046c(self);
    results = data_02111aa4;
    switch (self->kind) {
        case 0:
            results[0] = result;
            break;
        case 1:
            results[1] = result;
            break;
        case 3:
            results[2] = result;
            break;
    }
    func_0207f848(&data_020fdcd8, 8);
    func_0206585c(self);
    func_02026f14(self->unk_C, -1);
    func_0208f618(&data_02107bac, 0x16, 0);
    func_0208f6d0(&data_02107bac, 0x16, 0);
    func_0208f618(&data_02107bac, 0x17, 0);
    func_0208f6d0(&data_02107bac, 0x17, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xF);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_0208b3e0(&data_02101f88, 1);
    return 1;
}
