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

void func_0209c69c();
void func_020065bc();
void func_02007af0();
void func_02005fdc();
s32 func_020b6f28();
void func_0204cefc();
void func_0204dc44();
void func_02066714();
void func_02066664();
void func_02066750();
void func_0204e0fc();
s32 func_0208b57c();
void func_02050b04();
extern char *data_020f7d58[][2];
extern char *data_020f7d5c[][2];
extern u8 data_020f7ec4[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02102d5c[];
extern u8 data_02103e78[];
extern u8 data_02103fc4[];
extern u8 data_02105024[];

void func_02066494(Viewer *self) {
    func_0209c69c(self->groups);
    func_020065bc(data_02100ee8, 0);
    func_02007af0(data_02100ee8, 0);
    func_02005fdc(data_02100e74, 0);
    func_0204cefc(data_02102d5c, data_02103fc4, func_020b6f28(data_02103e78), 0);
    func_0204dc44(data_02102d5c, 0, self->group, 1, 0, 0, -1, 0);
    self->unk_68 = 0;
    self->unk_38 = 1;
    self->unk_2C = 1;
    func_02005fdc(data_02100e74, 1);
    func_02066714(self);
    func_02066664(self);
    func_02066750(self);
    self->page = 0;
    func_0204e0fc(data_02102d5c, 1, data_020f7d58[self->page][0]);
    func_0204e0fc(data_02102d5c, 0, data_020f7d5c[self->page][0]);
    self->timer =
        func_0208b57c(data_02105024, 1, 4, 0x20, data_020f7ec4, data_020f7d58[self->page][0], data_020f7d5c[self->page][0]);
    func_02050b04(data_02102d5c, 1, 0, 0xA);
}
