/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov000_021cfb8c = _ZN19func_ov000_021cfb8cC1Ev */
/* thunkobj: extern _ZN12Cls_02057140C2Ev = func_02056fc0 */
/* thunkobj: extern _ZN12Cls_02057140D2Ev = _ZN12Cls_02057140D1Ev */
/* thunkobj: vtable _ZTV19func_ov000_021cfb8c = data_ov000_021d5b58 */
#include "m2c.h"

extern "C" {
void func_020575e4(...);
void func_02058170(...);
void func_02057188(...);
void func_020579ec(...);
s32 func_02057ddc(...);
s32 func_0203ec98(...);
void func_0203ed50(...);
extern u16 data_ov000_021d6524;
}

struct Cls_02057140 {
    u8 pad_04[0x394];
    s32 unk_398;
    Cls_02057140();
    ~Cls_02057140();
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
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void v();
};

struct func_ov000_021cfb8c : Cls_02057140 {
    func_ov000_021cfb8c();
    virtual ~func_ov000_021cfb8c();
};

func_ov000_021cfb8c::func_ov000_021cfb8c() {
    u16 temp_ip;

    temp_ip = (u16) (data_ov000_021d6524);
    data_ov000_021d6524 = temp_ip + 1;
    M2C_FIELD((s32) this, u16 *, 0x38C) = (u16) (temp_ip);
    func_020575e4(this);
    M2C_FIELD((s32) this, u16 *, 0x120) = (u16) (0xB44U);
    M2C_FIELD((s32) this, u16 *, 0x122) = (u16) (0xB42U);
    M2C_FIELD((s32) this, u16 *, 0x124) = (u16) (0xB43U);
    M2C_FIELD((s32) this, u16 *, 0x126) = (u16) (0xB45U);
    M2C_FIELD((s32) this, s32 *, 0x194) = (s32) (0);
    func_02058170((s32) this, (s32) this + 0x30, M2C_FIELD((s32) this, s32 *, 0x194), (s32) M2C_FIELD((s32) this, u16 *, 0x120), (s32) M2C_FIELD((s32) this, u16 *, 0x122), (s32) M2C_FIELD((s32) this, u16 *, 0x124), (s32) M2C_FIELD((s32) this, u16 *, 0x126));
    M2C_FIELD((s32) this, s32 *, 0x398) = (s32) (0);
    func_02057188(this);
    func_020579ec((s32) this, 0);
    M2C_FIELD((s32) this, s32 *, 0x388) = (s32) (func_02057ddc((s32) this));
    v();
    M2C_FIELD((s32) this, s32 *, 0x254) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x1E0) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x218) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x214) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x210) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x20C) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x208) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x204) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x200) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x1FC) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x21C) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x224) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x230) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x22C) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x228) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x220) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x23C) = 0;
    M2C_FIELD((s32) this, s32 *, 0x234) = M2C_FIELD((s32) this, s32 *, 0x238) = M2C_FIELD((s32) this, s32 *, 0x240) = M2C_FIELD((s32) this, s32 *, 0x244) = 0x1000;
    M2C_FIELD((s32) this, s32 *, 0x250) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x24C) = (s32) (0);
    M2C_FIELD((s32) this, s32 *, 0x248) = (s32) (0);
    func_0203ec98(M2C_FIELD((s32) this, s32 *, 0x34), 1);
    func_0203ed50(M2C_FIELD((s32) this, s32 *, 0x34), (s32) (u16) (0x3E60 - (M2C_FIELD((s32) this, u16 *, 0x38C) << 5)));
}
