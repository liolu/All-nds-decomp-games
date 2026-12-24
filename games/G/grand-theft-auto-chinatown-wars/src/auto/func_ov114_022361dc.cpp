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
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff8a58(...);                         
s32 func_01ff8ab0(...);                                
u32 func_0201a38c(...);                       
M2C_UNK func_0209af74(...);              
M2C_UNK func_0209afa8(...);                   
M2C_UNK func_0209afd8(...);                   
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178120;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;
extern s32 data_027e02d0;

void func_ov114_022361dc(void) {
    s8 **temp_r4;
    s32 temp_r5;

    temp_r4 = (s8 **) (M2C_FIELD(&data_021e1a3c, s8 ***, 4));
    ((VC0 *) (temp_r4))->v();
    if ((M2C_FIELD(temp_r4, u8 *, 0x234) == 0) && (func_0201a38c(&data_02178100) > 1U) && (M2C_FIELD(&data_02178120, u8 *, 0x17) != 0)) {
        func_0209afd8(&data_021eb1d4);
        temp_r5 = (s32) (data_027e02d0);
        func_01ff8a58(0xFFFF);
        func_0209af74(&data_021eb1d4, temp_r5 + func_01ff8ab0());
        func_0209afa8(&data_021eb1d4);
        M2C_FIELD(temp_r4, u8 *, 0x234) = (u8) (1U);
    }
}
}
