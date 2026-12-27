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

void func_0209ab58();
void func_02006528();
void func_02007a5c();
void func_02005f48();
s32 func_020b4f34();
void func_0204c294();
void func_0204cfdc();
void func_02065824();
void func_02065774();
void func_02065860();
void func_0204d494();
s32 func_02089d68();
void func_0204fe58();
extern char *data_020f561c[][2];
extern char *data_020f5620[][2];
extern u8 data_020f5788[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020ff87c[];
extern u8 data_02100998[];
extern u8 data_02100ae4[];
extern u8 data_02101b44[];

void func_020655a4(Viewer *self) {
    func_0209ab58(self->groups);
    func_02006528(data_020fda08, 0);
    func_02007a5c(data_020fda08, 0);
    func_02005f48(data_020fd994, 0);
    func_0204c294(data_020ff87c, data_02100ae4, func_020b4f34(data_02100998), 0);
    func_0204cfdc(data_020ff87c, 0, self->group, 1, 0, 0, -1, 0);
    self->unk_68 = 0;
    self->unk_38 = 1;
    self->unk_2C = 1;
    func_02005f48(data_020fd994, 1);
    func_02065824(self);
    func_02065774(self);
    func_02065860(self);
    self->page = 0;
    func_0204d494(data_020ff87c, 1, data_020f561c[self->page][0]);
    func_0204d494(data_020ff87c, 0, data_020f5620[self->page][0]);
    self->timer =
        func_02089d68(data_02101b44, 1, 4, 0x20, data_020f5788, data_020f561c[self->page][0], data_020f5620[self->page][0]);
    func_0204fe58(data_020ff87c, 1, 0, 0xA);
}
