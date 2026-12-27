#include "m2c.h"
void func_0200538c(s8 *);
void func_02008bc8(s8 *);
void func_020182b8(s8 *);
void func_020bf294(s32);
void func_021474c4(s8 *, s32, s32, void (*)(void));
void func_02018f54(void);
extern s32 data_02174838;
typedef struct {
    void **vt;
} V;
s8 *func_0207cbe0(s8 *self) {
    s8 *o;
    *(s32 **) (self + 0x2D90) = &data_02174838;
    o                         = self + 0xD90;
    if (((s32(*)(s8 *))(*(void ***) (o + 0x2000))[9])(o + 0x2000) == 0) {
        func_020bf294(*(s32 *) (self + 0x2D98));
        *(s32 *) (self + 0x2D94) = 0;
    }
    func_02008bc8(self + 0x2D84);
    func_0200538c(self + 0x2D78);
    func_02008bc8(self + 0x27C4);
    func_0200538c(self + 0x27B8);
    func_021474c4(self + 0x25DC, 0x11, 0x1C, func_02018f54);
    func_020182b8(self);
    return self;
}
