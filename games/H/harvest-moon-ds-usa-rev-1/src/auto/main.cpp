#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void del();
};
extern "C" {
void *func_0200129c(void *);
void func_02001348(void *);
void func_02001360(void *);
void func_02001378(void *);
void func_02001448(s32);
void *func_020ad460(void *);
void func_020c78d4(void);
void func_020c7b0c(void);
void func_020c8cac(s32);
void func_020c8ce4(void);
void func_020c9974(void);
void func_020c99a4(void);
void func_020c99e0(void);
void func_020ca0d4(void);
void func_020ca10c(void);
void *func_020ca14c(u32);
void func_020ca17c(void);
void func_020ca580(void);
void func_020ca610(void);
void func_020ca6a4(void);
void func_020ca7a0(void);
void func_020cb57c(s32);
void func_020cb58c(void);
void func_020cb63c(void);
void func_020cb670(void);
void func_020cb67c(void *);
void func_020cb6cc(void);
void func_020cb6f8(s32);
void func_020cb868(void);
void func_020cb884(void);
void func_02131b20(void);
void func_021326dc(void);
void func_02140518(void);
void func_0214068c(s32);
void func_021406c0(void);
void func_021406fc(void);
void func_021422d8(s32, void *);
void func_021424a8(s32);
void func_02143734(void);
void func_02143ef0(void);
void func_02143fd8(void);
void func_021487b4(s32, s32, s32);
void func_02148c00(void);
void func_02148ce4(s32 *);
s32 func_0214a5ec(void);
void func_0214a5fc(void);
extern u8 data_0217f178[];
extern Obj *data_021cba28;
extern Obj *data_021cba90;
void func_02001120(void);
void main(void) {
    s32 t[3];
    void *a;
    void *b;
    func_02143734();
    func_02148c00();
    func_020ca0d4();
    func_020c9974();
    func_02140518();
    func_021406c0();
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & ~0x20E) | 0x202;
    func_021422d8(1, (void *) &func_02001120);
    func_021424a8(1);
    {
        u16 old                      = *(volatile u16 *) 0x04000208;
        *(volatile u16 *) 0x04000208 = 1;
    }
    func_0214068c(1);
    func_02143ef0();
    func_020c8cac(3);
    func_02131b20();
    func_020c78d4();
    func_020ca17c();
    func_021326dc();
    func_020cb63c();
    func_020cb67c(data_0217f178);
    func_020cb6cc();
    func_020cb6f8(0x7F);
    func_020cb868();
    func_020cb884();
    a = func_020ca14c(0x8e64);
    if (a != 0) {
        a = func_020ad460(a);
    }
    b = func_020ca14c(0xC);
    if (b != 0) {
        b = func_0200129c(b);
    }
    func_02148ce4(t);
    func_020cb57c(t[2] * (t[0] * t[1]));
    func_021406fc();
    func_02001448(1);
    func_020c99a4();
    while (func_0214a5ec() == 0) {
        if ((*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) {
            func_021487b4(0xC, 0, 0);
        }
        func_020c99e0();
        func_02001348(b);
        func_020cb670();
        func_020c7b0c();
        func_02143ef0();
        func_020ca580();
        func_020ca610();
        func_020ca6a4();
        func_020ca7a0();
        func_02001360(b);
        func_02001378(b);
        func_020cb58c();
    }
    if (data_021cba28 != 0) {
        data_021cba28->del();
    }
    if (b != 0) {
        ((Obj *) b)->del();
    }
    if (a != 0) {
        ((Obj *) a)->del();
    }
    if (data_021cba90 != 0) {
        data_021cba90->del();
    }
    func_020c8ce4();
    func_020ca10c();
    func_0214a5fc();
    func_02143fd8();
}
}
