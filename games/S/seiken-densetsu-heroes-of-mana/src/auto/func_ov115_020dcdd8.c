#include "m2c.h"
typedef struct F {
    u8 pad[0x24];
    s32 start;
    s32 end;
    u8 pad2[0x1c];
} F;
extern s32 data_ov115_020e3da0;
extern s32 data_ov115_020e4220[];
void func_02014788(F *);
s32 func_02014438(F *, s32);
void *func_0200f948(u32, s32, s32);
void func_020142b4(F *, void *, s32);
void func_02011140(void *, void *);
void func_0200f058(void *, u32);
void func_02010e68(void *, void *, s32);
void *func_0200ab0c(void);
void *func_0200aaec(void);
void *func_0200adac(void);
void *func_0200adcc(void);
void *func_0200aca0(void);
void *func_0200ab94(void);
void *func_0200ad20(void);
void *func_0200ac14(void);
void func_0200f8d4(u32, s32, void *);
void func_020143f0(F *);

void func_ov115_020dcdd8(void) {
    F f;
    s32 id;
    u32 *p4;
    u8 *p5;
    s32 sz;
    u32 usz;
    id = data_ov115_020e3da0;
    func_02014788(&f);
    if (func_02014438(&f, id) == 0) {
        return;
    }
    sz = f.end - f.start;
    p4 = func_0200f948(0, -1, sz);
    if (p4 != NULL) {
        func_020142b4(&f, p4, sz);
        usz = *p4 >> 8;
        p5  = func_0200f948(0, -1, usz);
        if (p5 != NULL) {
            func_02011140(p4, p5);
            func_0200f058(p5, usz);
            func_02010e68(p5, (void *) 0x5000000, 0x200);
            func_02010e68(p5, (void *) 0x5000400, 0x200);
            func_02010e68(p5 + 0x200, (void *) 0x5000200, 0x200);
            func_02010e68(p5 + 0x200, (void *) 0x5000600, 0x200);
            func_02010e68(p5 + 0x400, func_0200ab0c(), 0x8000);
            func_02010e68(p5 + 0x400, func_0200aaec(), 0x8000);
            func_02010e68(p5 + 0x8400, (void *) 0x6400000, 0x8000);
            func_02010e68(p5 + 0x8400, (void *) 0x6600000, 0x8000);
            func_02010e68(p5 + 0x10400, func_0200adac(), 0x800);
            func_02010e68(p5 + 0x10C00, func_0200aca0(), 0x800);
            func_02010e68(p5 + 0x11400, func_0200ab94(), 0x800);
            func_02010e68(p5 + 0x11C00, func_0200adcc(), 0x800);
            func_02010e68(p5 + 0x12400, func_0200ad20(), 0x800);
            func_02010e68(p5 + 0x12C00, func_0200ac14(), 0x800);
            func_02010e68(p5 + 0x10C00, (u8 *) func_0200ad20() + 0x800, 0x800);
            func_02010e68(p5 + 0x11400, (u8 *) func_0200ac14() + 0x800, 0x800);
            func_02010e68(p5 + 0x12400, (u8 *) func_0200aca0() + 0x800, 0x800);
            func_02010e68(p5 + 0x12C00, (u8 *) func_0200ab94() + 0x800, 0x800);
            func_02010e68(p5 + 0x13400, (void *) data_ov115_020e4220[0x860 / 4], 0x800);
            func_02010e68(p5 + 0x13C00, (void *) data_ov115_020e4220[0x864 / 4], 0x800);
            func_02010e68(p5 + 0x14400, (void *) data_ov115_020e4220[0x868 / 4], 0x800);
            func_02010e68(p5 + 0x11C00, (void *) data_ov115_020e4220[0x86C / 4], 0x800);
            func_02010e68(p5 + 0x14C00, (void *) data_ov115_020e4220[0x870 / 4], 0x800);
            func_0200f8d4(0, -1, p5);
        }
        func_0200f8d4(0, -1, p4);
    }
    func_020143f0(&f);
}
