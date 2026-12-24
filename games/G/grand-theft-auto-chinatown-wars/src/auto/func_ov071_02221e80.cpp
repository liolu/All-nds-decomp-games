/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);               
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7600(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ad1d0(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov071_02221d30(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02226c38;
extern M2C_UNK data_ov071_02226c40;
extern M2C_UNK data_ov071_02226c48;

void func_ov071_02221e80(s8 *arg0) {
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x24) != 0) {
        if (func_020a6f30(arg0 + 0x24) == 0) {
            ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
            return;
        }
        func_020ad1d0(arg0 + 0x24);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226c48));
        func_02002008(sp20, 0x32);
        func_020a7600(arg0 + 0x24, &data_021ec67c, sp20, sp18);
        func_02002a58(sp18);
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5 = (s32) (func_020a6c54(sp10, arg0 + 0x1C));
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_ov071_02221d30(arg0);
            return;
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226c40));
        func_020ace08(&data_021ec67c, sp8);
        func_02002a58(sp8);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            if (func_020a6f30(arg0 + 0x1C) != 0) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226c38));
                func_020a75c0(arg0 + 0x1C, sp0);
                func_02002a58(sp0);
                return;
            }
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
}
}
