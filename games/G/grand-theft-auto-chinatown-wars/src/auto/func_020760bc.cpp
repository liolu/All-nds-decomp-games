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
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void * v();
};
extern "C" {
s32 func_020307e4(...);                          
s32 func_02034770(...);                             
s32 func_02035814(...);                          
M2C_UNK func_02036438(...);                 
M2C_UNK func_02073e4c(...);   
M2C_UNK func_02073edc(...);   
s32 func_02074978(...);    
M2C_UNK func_02074a14(...);     
M2C_UNK func_02074ff4(...);          
M2C_UNK func_0207583c(...); 
s32 func_02076344(...);                             
s32 func_02076360(...);                                
M2C_UNK func_0207637c(...);        
M2C_UNK func_0207654c(...);             
M2C_UNK func_020765dc(...); 
M2C_UNK func_02076830(...); 
M2C_UNK func_020768d8(...);             
M2C_UNK func_02076934(...);             
M2C_UNK func_0207697c(...);        
M2C_UNK func_02076a10(...);           
M2C_UNK func_02076a30(...);                 
s8 func_020c8d08(...);                         
s8 func_020c8d24(...);                         
extern M2C_UNK data_0215f7cc;
extern M2C_UNK data_02178a20;

void func_020760bc(s8 *arg0, s8 **arg1, s8 *arg2) {
    s32 sp28[7];
    s32 spC[7];
    s32 sp8;
    s32 sp4;
    s32 temp_r0_2;
    s32 var_r0;
    s8 *temp_r0;
    s8 *temp_r7;
    s8 *temp_r7_2;
    s8 *temp_r7_3;
    s8 *temp_r7_4;
    s8 *temp_r7_5;

    temp_r7 = (s8 *) (*arg1);
    sp4 = (s32) ((s32) M2C_FIELD(&data_0215f7cc, s16 *, 8));
    M2C_FIELD(((VC0 *) (temp_r7))->v(), s16 *, 4) = (s16) ((s16) sp4);
    if ((M2C_FIELD(arg0, s32 *, 0xC) == 0) && (*M2C_FIELD(temp_r7, s32 **, 0x19C) != 0)) {
        M2C_FIELD(arg2, u8 *, 4) = (u8) (1U);
        M2C_FIELD(arg2, s8 *, 5) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 6) = (s8) (1);
        M2C_FIELD(temp_r7, s8 *, 0xED2) = (s8) (0);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x66) = (s8) (0);
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x67) = (s8) (1);
    if ((4 & M2C_FIELD(temp_r7, u8 *, 0x59)) == 4) {
        temp_r0 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
        M2C_FIELD(temp_r0, s8 *, 0x6A) = (s8) (1);
        M2C_FIELD(temp_r0, s8 *, 0x6B) = (s8) (1);
        M2C_FIELD(temp_r0, s8 *, 0x6C) = (s8) (0);
    }
    if (M2C_FIELD(temp_r7, u8 *, 0xECC) == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) && (func_02076360() == 0)) {
            if (func_02034770(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
                M2C_FIELD(arg0, s8 *, 0x22) = (s8) (1);
            }
            func_02074ff4(sp28, arg1);
            M2C_FIELD(sp28, s8 *, 0x10) = (s8) (1);
            M2C_FIELD(sp28, s8 *, 0x11) = (s8) (0);
            func_02073edc(arg0, sp28, arg2);
        }
        func_02036438(temp_r7, 0);
        M2C_FIELD(arg2, u8 *, 4) = (u8) (0U);
        return;
    }
    temp_r0_2 = (s32) (func_02035814(temp_r7));
    sp8 = (s32) (temp_r0_2);
    func_02076a30(arg0, sp8);
    if ((func_020c8d24(temp_r0_2, 0) != 0) && ((func_020307e4(temp_r7) != 0) || (((u32) (M2C_FIELD(temp_r7, s32 *, 0x44) << 0x1E) >> 0x1F) != 0))) {
        M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x53) = (s8) (1);
    }
    if ((func_020c8d08(sp8, 0) != 0) && ((func_020307e4(temp_r7) != 0) || (((u32) (M2C_FIELD(temp_r7, s32 *, 0x44) << 0x1E) >> 0x1F) != 0))) {
        M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x54) = (s8) (1);
    }
    if ((func_020307e4(temp_r7) != 0) || (((u32) (M2C_FIELD(temp_r7, s32 *, 0x44) << 0x1E) >> 0x1F) != 0)) {
        var_r0 = (s32) (1);
    } else {
        var_r0 = (s32) (0);
    }
    func_0207583c(arg0, sp8, arg1, arg2, var_r0);
    temp_r7_2 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
    M2C_FIELD(temp_r7_2, s8 *, 0x4D) = (s8) (func_020c8d08(sp8, 4));
    temp_r7_3 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
    M2C_FIELD(temp_r7_3, s8 *, 0x55) = (s8) (func_020c8d24(sp8, 1));
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02074ff4(spC, arg1);
        if (func_02076344(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
            temp_r7_4 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
            M2C_FIELD(temp_r7_4, s8 *, 0x49) = (s8) (func_020c8d24(sp8, 4));
        }
        func_02073e4c(arg0, spC, arg2);
        if (M2C_FIELD(arg2, u8 *, 4) != 0) {
            M2C_FIELD(arg0, u8 *, 0x21) = (u8) (0U);
        }
        func_02076a10(arg0, spC);
        func_02073edc(arg0, spC, arg2);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x21) == 0) {
            M2C_FIELD(arg0, u8 *, 0x21) = (u8) (1U);
            M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s32 *, 0xB4) = (s32) (3);
        }
        temp_r7_5 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
        M2C_FIELD(temp_r7_5, s8 *, 0x49) = (s8) (func_020c8d24(sp8, 4));
        if (M2C_FIELD(*arg1, u8 *, 0x4C) == 0) {
            func_0207697c(arg0, arg1, sp8);
            if (((u32) (M2C_FIELD(*arg1, s32 *, 0x44) << 0x1E) >> 0x1F) == 0) {
                if (func_02074978(arg0, arg1, arg2, 1) != 0) {
                    func_02074a14(arg0, arg1, arg2);
                }
                func_02076830(arg0, arg1, arg2, sp8);
            }
        }
        func_02076934(arg0, arg1);
        if (((u32) (M2C_FIELD(*arg1, s32 *, 0x44) << 0x1E) >> 0x1F) == 0) {
            func_020765dc(arg0, arg1, arg2, sp8);
        }
        func_0207654c(arg0, arg1);
        func_020768d8(arg0, arg1);
    }
    if ((M2C_FIELD(*arg1, u8 *, 0x4C) == 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0)) {
        func_0207637c(arg0, arg1, sp8);
    }
    M2C_FIELD(arg2, u8 *, 4) = (u8) (0U);
}
}
