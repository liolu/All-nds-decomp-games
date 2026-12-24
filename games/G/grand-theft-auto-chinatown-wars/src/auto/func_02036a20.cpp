/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual s32 v();
};
extern "C" {
void func_0202a5dc(...);
void func_0202a4b4(...);
s32 func_020b3e6c(...);
void func_02074ce4(...);
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021ebff0;

void func_02036a20(s32 arg0) {
    func_0202a5dc(arg0);
    M2C_FIELD(arg0, s8 *, 0x212)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x213)  = (s8) (0x64);
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0xEC4) & ~0x80));
    M2C_FIELD(arg0, s8 *, 0xECB)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xECD)  = (s8) (0);
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0x40 | M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0xFFFFFEFF & M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, s8 *, 0xED6)  = (s8) (0);
    func_0202a4b4(arg0, 0, 0);
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0xFFFFFDFF & M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0xFFFFEFFF & M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0xFFFFDFFF & M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0xFFFFBFFF & M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, s8 *, 0xED0)  = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0xECE)  = (s8) (0);
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0xEC4) & ~0x30));
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) ((u16) (0xFFFF7FFF & M2C_FIELD(arg0, u16 *, 0xEC4)));
    M2C_FIELD(arg0, u16 *, 0xEC6) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0xEC6) & ~1));
    M2C_FIELD(arg0, s32 *, 0xE50) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0xED4)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xEC9)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xED1)  = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0xED2)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xED3)  = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0xE8A)  = (s8) (0);
    if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) && (func_020b3e6c((s32) &data_021ebff0, 2) == 3)) {
        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) ((s32) (0x10 | M2C_FIELD(arg0, s32 *, 0x1F0)));
    }
    func_02074ce4(((VC0 *) (arg0))->v());
}
}
