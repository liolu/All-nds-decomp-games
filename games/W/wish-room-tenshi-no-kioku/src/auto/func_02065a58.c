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

void func_0209ab60();
void func_02006510();
void func_02007a44();
void func_02005f30();
s32 func_020b5248();
void func_0204c744();
void func_0204d478();
void func_02065cd8();
void func_02065c28();
void func_02065d14();
void func_0204d914();
s32 func_0208a12c();
void func_020502d8();
extern char *data_020f5334[][2];
extern char *data_020f5338[][2];
extern u8 data_020f54ec[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020ffd7c[];
extern u8 data_02100e98[];
extern u8 data_02100fe4[];
extern u8 data_02102044[];

void func_02065a58(Viewer *self) {
    func_0209ab60(self->groups);
    func_02006510(data_020fdf08, 0);
    func_02007a44(data_020fdf08, 0);
    func_02005f30(data_020fde94, 0);
    func_0204c744(data_020ffd7c, data_02100fe4, func_020b5248(data_02100e98), 0);
    func_0204d478(data_020ffd7c, 0, self->group, 1, 0, 0, -1, 0);
    self->unk_68 = 0;
    self->unk_38 = 1;
    self->unk_2C = 1;
    func_02005f30(data_020fde94, 1);
    func_02065cd8(self);
    func_02065c28(self);
    func_02065d14(self);
    self->page = 0;
    func_0204d914(data_020ffd7c, 1, data_020f5334[self->page][0]);
    func_0204d914(data_020ffd7c, 0, data_020f5338[self->page][0]);
    self->timer =
        func_0208a12c(data_02102044, 1, 4, 0x20, data_020f54ec, data_020f5334[self->page][0], data_020f5338[self->page][0]);
    func_020502d8(data_020ffd7c, 1, 0, 0xA);
}
