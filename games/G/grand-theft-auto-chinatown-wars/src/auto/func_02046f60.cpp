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
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void v();
};
extern "C" {
s8 **func_01ff95a0(...);               
M2C_UNK func_020020e8(...);           
M2C_UNK func_0200cf80(...);      
M2C_UNK func_0203f728(...);                      
M2C_UNK func_0203f7a4(...);           
M2C_UNK func_02044aa8(...);                            
M2C_UNK func_02136dcc(...);              
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021e4c50;

void func_02046f60(s8 *arg0) {
    s32 sp0[8];

    func_02044aa8();
    if ((M2C_FIELD(arg0, u8 *, 0xAE) == 0) && (M2C_FIELD(*func_01ff95a0(&data_021726e0, M2C_FIELD(arg0, u16 *, 0x9C)), u16 *, 8) == 5)) {
        func_0200cf80(arg0 + 0x9C, &data_021e4c50, 0);
        ((VC0 *) (arg0))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x5B) != 0) {
        func_020020e8(sp0, arg0 + 0xC0);
        func_0203f7a4(arg0 + 0xE0, sp0);
        func_0203f7a4(arg0 + 0xE0, arg0 + 0x1C);
        func_0203f728(arg0 + 0xE0);
        func_02136dcc(arg0 + 0x1C, arg0 + 0xC0);
        M2C_FIELD(arg0, u8 *, 0x5B) = (u8) (0U);
    }
}
}
