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
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace08(...);           
M2C_UNK func_020ace18(...);        
M2C_UNK func_020ad0d0(...);    
M2C_UNK func_020ad2a8(...); 
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b7848(...);           
s32 func_ov022_02223034(...);                    
M2C_UNK func_ov022_02223040(...);     
s32 func_ov022_02225484(...);                          
extern M2C_UNK data_ov022_0222a618;
extern M2C_UNK data_ov022_0222a620;
extern M2C_UNK data_ov022_0222a628;
extern M2C_UNK data_ov022_0222a630;
extern M2C_UNK data_ov022_0222a638;

void func_ov022_0222455c(s8 *arg0) {
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r7;
    s32 var_r6;
    s32 temp_r4;
    s32 var_r4;

    if (func_ov022_02225484() == 0) {
        return;
    }
    func_020af454(arg0);
    ((VC0 *) (arg0))->v();
    func_020abcc4(sp5C, arg0 + 0x1C);
    var_r4 = (s32) (0);
    sp0 = (s32) (0);
    var_r7 = (s32) (1);
    if (func_020a74d8(sp5C) == 0) {
        var_r6 = (s32) (0);
        if (func_ov022_02223034(arg0 + 0x24) != 0) {
            func_ov022_02223040(sp54, arg0 + 0x24);
            sp0 = (s32) (1);
            func_020abcc4(sp4C, sp54);
            var_r4 = (s32) (1);
            if (func_020a74d8(sp4C) != 0) {
                var_r6 = (s32) (1);
            }
        }
        if (var_r6 == 0) {
            var_r7 = (s32) (0);
        }
    }
    if (var_r4 != 0) {
        func_02016c74(sp4C);
    }
    if (sp0 != 0) {
        func_02016c68(sp54);
    }
    func_02016c74(sp5C);
    if (var_r7 != 0) {
        func_020abcc4(sp44, arg0 + 0x1C);
        temp_r4 = (s32) (func_020a74d8(sp44));
        func_02016c74(sp44);
        if (temp_r4 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov022_0222a638));
            func_020ace18(arg0 + 0x1C, sp3C);
            func_02002a58(sp3C);
            return;
        }
        if (func_ov022_02223034(arg0 + 0x24) != 0) {
            func_ov022_02223040(sp34, arg0 + 0x24);
            func_020ad0d0(sp34, 1, 0, 1);
            func_02016c68(sp34);
            func_ov022_02223040(sp2C, arg0 + 0x24);
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov022_0222a630));
            func_020ace18(sp2C, sp24);
            func_02002a58(sp24);
            func_02016c68(sp2C);
        }
    } else if (func_020a74d8(arg0 + 0x134) != 0) {
        func_020b7848(sp1C, arg0 + 0x134);
        func_020ad2a8(arg0 + 0x1C, sp1C, 0, 0);
        func_02016c74(sp1C);
        if (M2C_FIELD(arg0, u8 *, 0x17D) != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov022_0222a628));
            func_020ace08(arg0 + 0x1C, sp14);
            func_02002a58(sp14);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x17E) != 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a620));
            func_020ace08(arg0 + 0x1C, spC);
            func_02002a58(spC);
            return;
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov022_0222a618));
        func_020ace08(arg0 + 0x1C, sp4);
        func_02002a58(sp4);
    }
}
}
