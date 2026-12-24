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
s32 func_020a2a14(...);               
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
s32 func_ov022_02223034(...);                    
M2C_UNK func_ov022_02223040(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a7d8;
extern M2C_UNK data_ov022_0222a7e0;
extern M2C_UNK data_ov022_0222a7e8;
extern M2C_UNK data_ov022_0222a7f0;

void func_ov022_02222f70(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    func_020af454();
    ((VC0 *) (arg0))->v();
    var_r4 = (s32) (1);
    if (func_ov022_02223034(arg0 + 0x24) != 0) {
        func_ov022_02223040(sp10, arg0 + 0x24);
        func_020abcc4(sp8, sp10);
        temp_r6 = (s32) (func_020a2a14(sp8, arg0 + 0x134));
        func_02016c74(sp8);
        func_02016c68(sp10);
        if (temp_r6 != 0) {
            var_r4 = (s32) (0);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a7f0));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
        }
    }
    if (var_r4 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x17D) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7e8));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x17E) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7e0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a7d8));
    }
}
}
