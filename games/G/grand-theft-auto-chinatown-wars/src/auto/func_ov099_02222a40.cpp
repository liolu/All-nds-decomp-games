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
    virtual void v();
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
    virtual void v();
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
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a297c(...);                   
M2C_UNK func_020a6f74(...);                 
s32 func_020a74d8(...);                       
M2C_UNK func_020abc14(...);        
M2C_UNK func_020abc28(...);        
M2C_UNK func_020ace88(...);              
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b785c(...);           
M2C_UNK func_020b7890(...);      
M2C_UNK func_020b79c4(...);                 
s32 func_020b7b34(...);                          
M2C_UNK func_020b7cc0(...);                 
M2C_UNK func_020b7d30(...);                 
s32 func_020b8d60(...);                          
M2C_UNK func_020bd054(...); 
M2C_UNK func_ov099_02222c14(...);     
M2C_UNK func_ov099_02222d74(...);     
s32 func_ov099_02222e3c(...);    
s32 func_ov099_02222fec(...); 
M2C_UNK func_ov099_0222315c(...);                
extern M2C_UNK data_021ebfe9;

s32 func_ov099_02222a40(s8 *arg0) {
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a297c(sp50);
    func_020bd054(sp48, &data_021ebfe9, arg0 + 0xC0, M2C_FIELD(arg0, s32 *, 0xE4), 0, M2C_FIELD(arg0, s32 *, 0xC8), 0, 0);
    func_020b785c(arg0 + 0xAC, sp48);
    func_02016c74(sp48);
    if (func_020a74d8(arg0 + 0xAC) == 0) {
        func_02016c68(sp50);
        return (s32) (0);
    }
    func_020b7d30(arg0 + 0xAC, 0x78);
    func_020b7cc0(arg0 + 0xAC, 0xFF);
    func_020b7890(sp40, arg0 + 0xAC, 1);
    func_020abc28(sp50, sp40);
    func_02016c68(sp40);
    if (func_020a74d8(sp50) == 0) {
        ((VC3 *) (((s8 *) arg0 + 0xAC)))->v();
        func_02016c68(sp50);
        return (s32) (0);
    }
    func_020abc14(sp38, sp50);
    func_ov099_02222c14(arg0 + 0x1C, sp38);
    func_02016c68(sp38);
    func_ov099_02222d74(sp30, arg0 + 0x1C);
    func_020ace88(sp30, 0xD);
    func_02016c68(sp30);
    ((VC2 *) ((s8 *)(arg0) + 0x1C))->v();
    if (M2C_FIELD(arg0, u8 *, 0xB5) != 0) {
        func_020b7848(sp28, arg0 + 0xAC);
        temp_r5 = (s32) (func_ov099_02222e3c(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xC8), sp28));
        func_02016c74(sp28);
        if (temp_r5 != 0) {
            func_ov099_02222d74(sp20, arg0 + 0x64);
            func_020ace88(sp20, 0xD);
            func_02016c68(sp20);
            ((VC1 *) ((s8 *)(arg0) + 0x64))->v();
        }
    } else if (func_020b7b34(arg0 + 0xAC) > 0) {
        func_020b7848(sp18, arg0 + 0xAC);
        temp_r5_2 = (s32) (func_ov099_02222fec(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xC8), sp18, -1));
        func_02016c74(sp18);
        if (temp_r5_2 != 0) {
            func_ov099_02222d74(sp10, arg0 + 0x64);
            func_020ace88(sp10, 0xD);
            func_02016c68(sp10);
            ((VC0 *) ((s8 *)(arg0) + 0x64))->v();
        }
    }
    if ((func_020b8d60(arg0 + 0xC0) == 0) && (M2C_FIELD(arg0, u8 *, 0xB5) == 0)) {
        func_ov099_0222315c(arg0 + 0x1C);
    }
    func_020b79c4(arg0 + 0xAC, 0x39);
    func_020a6f74(arg0 + 0xAC, 1);
    M2C_FIELD(arg0, s8 *, 0xB4) = (s8) (0);
    func_02016c68(sp50);
    return (s32) (1);
}
}
