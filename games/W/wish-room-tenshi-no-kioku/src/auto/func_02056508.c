#include "m2c.h"

typedef struct {
    u8 unk_000[0x14];
    u8 unk_014[0x2DC];
    u8 unk_2F0[0x254];
    void *upper;
    void *lower;
    u16 icon;
} Obj;
typedef struct {
    u8 unk_000[0x1D8];
    u8 shown;
} Screen;
typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Flags;

void func_0208dd4c(void *, s16, s32);
void func_0208de04(void *, s16, s32);
void func_02004f48();
void func_02058058();
void func_0209b53c();
void func_020b3b0c();
void func_02058454();
void func_020c33c8();
void func_020864b0();
s32 func_020840a4(void *, s32, s16, s32, u8);
s32 func_02083870(void *, s32, s16);
void func_0204dbf0();
void func_02051748();
void func_0208ab74();
void func_0207ff88();
extern const s16 data_020e1828[][4];
extern s32 data_021077c0[];
extern Screen data_020fe2d4;
extern s32 data_020fea78[];
extern Flags data_02100d7c;
extern s32 data_020ffd7c[];
extern s32 data_02102044[];

s32 func_02056508(Obj *self) {
    func_0208dd4c(data_021077c0, data_020e1828[self->icon][0], 0);
    func_0208dd4c(data_021077c0, data_020e1828[self->icon][1], 0);
    func_0208dd4c(data_021077c0, data_020e1828[self->icon][2], 0);
    func_0208dd4c(data_021077c0, data_020e1828[self->icon][3], 0);
    func_0208de04(data_021077c0, data_020e1828[self->icon][0], 0);
    func_0208de04(data_021077c0, data_020e1828[self->icon][1], 0);
    func_0208de04(data_021077c0, data_020e1828[self->icon][2], 0);
    func_0208de04(data_021077c0, data_020e1828[self->icon][3], 0);
    func_02004f48(self->upper);
    func_02004f48(self->lower);
    self->upper = 0;
    self->lower = 0;
    func_02058058(self);
    func_0209b53c(self->unk_014);
    func_020b3b0c(&data_020fe2d4);
    func_02058454(self->unk_2F0);
    func_020c33c8();
    func_020864b0(data_020fea78);
    data_02100d7c.unk_32 = 0;
    func_020840a4(data_020fea78, 1, 0xB, 1, 1);
    func_02083870(data_020fea78, 1, 0xB);
    func_0204dbf0(data_020ffd7c, 0x7FFF);
    func_02051748(data_020ffd7c, 0, 2);
    func_0208ab74(data_02102044, 0, 1);
    func_0208ab74(data_02102044, 1, 1);
    func_0207ff88();
    data_020fe2d4.shown = 1;
    return 1;
}
