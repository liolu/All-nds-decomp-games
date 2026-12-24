/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
};
struct VC2 {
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
    virtual s32 v();
};
extern "C" {
s32 func_02004b54(...);                        
s32 func_02004b6c(...);                                
s32 func_020078ac(...); 
M2C_UNK func_0200c48c(...);                    
M2C_UNK func_0200c4d0(...);                    
M2C_UNK func_020534cc(...);           
M2C_UNK func_020564c0(...);                 
extern s8 ** data_021eb1d4;
extern M2C_UNK data_027e0118;

void func_0209ff68(s8 *arg0) {
    s32 sp24[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r5 = (s32) (((VC2 *) (data_021eb1d4))->v());
    func_020534cc(sp24, arg0);
    temp_r0 = (s32) (func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), temp_r5), 0, M2C_FIELD(sp24, s16 *, 0) + 0xA, M2C_FIELD(sp24, s16 *, 2) + 0x14, 1, 0x10, 0x6E, 0, 0, 0xFFFF, 0, 0));
    func_0200c48c(temp_r0, 1);
    func_0200c4d0(temp_r0, 0);
    func_020564c0(arg0 + 0x634, temp_r0);
    temp_r0_2 = (s32) (func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0x23F), 2, M2C_FIELD(sp24, s16 *, 0) + 0xA, M2C_FIELD(sp24, s16 *, 2) + 0x14, 1, 0x10, 0xF0, 1, 0, 0xFFFF, 0, 0));
    func_0200c48c(temp_r0_2, 1);
    func_0200c4d0(temp_r0_2, 0);
    func_020564c0(arg0 + 0x124, temp_r0_2);
    ((VC1 *) ((s8 *)(arg0) + 0x124))->v((s32) (0xA), (s32) (5));
    ((VC0 *) ((s8 *)(arg0) + 0x634))->v((s32) (0xA), (s32) (0x1E));
}
}
