#include "m2c.h"

typedef struct Viewer {
    s32 unk_0;
    u8 groups[0x28];
    s32 unk_2C;
    s32 unk_30;
    s32 group;
    s32 unk_38;
    u8 list[0x28];
    s16 page;
    s16 timer;
    s32 unk_68;
} Viewer;

void func_0209c600();
void func_02006500();
void func_02007a34();
void func_02005f20();
s32 func_020b66d8();
void func_0204cb90();
void func_0204d8d8();
void func_020663ec();
void func_0206633c();
void func_02066428();
void func_0204dd90();
s32 func_0208aa88();
void func_020507a0();
extern char *data_020f5794[][2];
extern char *data_020f5798[][2];
extern u8 data_020f58f4[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020ffcc0[];
extern u8 data_02100ddc[];
extern u8 data_02100f28[];
extern u8 data_02101f88[];

void func_0206616c(Viewer *self) {
    func_0209c600(self->groups);
    func_02006500(data_020fde48, 0);
    func_02007a34(data_020fde48, 0);
    func_02005f20(data_020fddd4, 0);
    func_0204cb90(data_020ffcc0, data_02100f28, func_020b66d8(data_02100ddc), 0);
    func_0204d8d8(data_020ffcc0, 0, self->group, 1, 0, 0, -1, 0);
    self->unk_68 = 0;
    self->unk_38 = 1;
    self->unk_2C = 1;
    func_02005f20(data_020fddd4, 1);
    func_020663ec(self);
    func_0206633c(self);
    func_02066428(self);
    self->page = 0;
    func_0204dd90(data_020ffcc0, 1, data_020f5794[self->page][0]);
    func_0204dd90(data_020ffcc0, 0, data_020f5798[self->page][0]);
    self->timer =
        func_0208aa88(data_02101f88, 1, 4, 0x20, data_020f58f4, data_020f5794[self->page][0], data_020f5798[self->page][0]);
    func_020507a0(data_020ffcc0, 1, 0, 0xA);
}
