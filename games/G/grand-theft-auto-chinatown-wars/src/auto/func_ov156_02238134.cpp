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
    virtual void v(s32, s32, s32, s32);
};
struct VC1 {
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
    virtual void v(s32, s32, s32, s32);
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32, s32, s32, s32, s32, s32);
};
extern "C" {
M2C_UNK func_02005598(...);       
M2C_UNK func_0200c408(...);            
M2C_UNK func_0200c4d0(...);                 
M2C_UNK func_020537f4(...);                      
M2C_UNK func_0213506c(...);   
extern M2C_UNK data_ov156_0223bc84;

void func_ov156_02238134(s8 **arg0, s8 *arg1, s32 arg2) {
    s32 sp54[32];
    s32 sp14[16];
    s32 spC[2];
    s8 *temp_r0;

    func_020537f4(arg1);
    func_0213506c(sp14, &data_ov156_0223bc84, arg2);
    (*(s32 * *) spC) = sp54;
    M2C_FIELD(spC, s32 *, 4) = (s32) (0x40);
    func_02005598(sp14, spC);
    ((VC2 *) (arg1))->v((s32) (sp54), (s32) (2), (s32) (1), (s32) (0xF0), (s32) (2), (s32) (0));
    func_0200c4d0(M2C_FIELD(arg1, s8 **, 8), 1);
    temp_r0 = (s8 *) (M2C_FIELD(arg1, s8 **, 8));
    if (temp_r0 != NULL) {
        func_0200c408(temp_r0, M2C_FIELD(temp_r0, s16 *, 0x18) + 0xE, M2C_FIELD(temp_r0, s16 *, 0x1A) + 0xC);
    }
    if (arg2 == 0) {
        ((VC1 *) (arg0))->v((s32) (arg1), (s32) (M2C_FIELD(arg1, s32 *, 0x68)), (s32) (8), (s32) (2));
        return;
    }
    ((VC0 *) (arg0))->v((s32) (arg1), (s32) (M2C_FIELD(arg1, s32 *, 0x68)), (s32) (7), (s32) (0));
}
}
