#include "m2c.h"
void func_020052d4(s8 *);
void func_020089f0(s8 *);
void func_020176c4(s8 *);
void func_020ca170(s32);
void func_02151d64(s8 *, s32, s32, void (*)(void));
void func_02018360(void);
extern s32 data_0217f2d8;
typedef struct {
    void **vt;
} V;
s8 *func_0208c888(s8 *self) {
    s8 *o;
    *(s32 **) (self + 0x2C70) = &data_0217f2d8;
    o                         = self + 0xC70;
    if (((s32(*)(s8 *))(*(void ***) (o + 0x2000))[9])(o + 0x2000) == 0) {
        func_020ca170(*(s32 *) (self + 0x2C78));
        *(s32 *) (self + 0x2C74) = 0;
    }
    func_020089f0(self + 0x2C64);
    func_020052d4(self + 0x2C58);
    func_020089f0(self + 0x26A4);
    func_020052d4(self + 0x2698);
    func_02151d64(self + 0x25E4, 6, 0x1C, func_02018360);
    func_020176c4(self);
    return self;
}
