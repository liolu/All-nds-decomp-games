/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Prefix {
    char text[7];
};

struct Loader {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void loadRange(s32 a, const char *name, s64 offset, s64 range, s32 d, s32 e, s32 f, s32 *tag);
    virtual void load(s32 a, const char *name, s32 d, s32 e, s32 f, s32 *tag);
    u8 unk_04[0x50];
    char name[0x10];
};

extern "C" {
extern const Prefix data_020977b4;
extern s32 data_020b3868;

void func_0202fbdc(Loader *self, s32 a, u32 number, s64 offset, s64 range, s32 d, s32 e, s32 f, s32 *err) {
    *err = 0;
    __memcpy(self->name, &data_020977b4, 7);
    for (u32 i = 0; i < 9; i++) {
        u32 digit;
        int k;

        self->name[0xE - i] = '0' + number % 10;
        number /= 10;
    }
    self->name[0xF] = 0;
    if (range == -1) {
        self->load(a, self->name, d, e, f, &data_020b3868);
        return;
    }
    self->loadRange(a, self->name, offset, range, d, e, f, &data_020b3868);
}
}
