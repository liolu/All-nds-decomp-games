/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ace18(...);           
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_ov071_022220dc(...);                
extern M2C_UNK data_ov071_02226c18;
extern M2C_UNK data_ov071_02226c20;
extern M2C_UNK data_ov071_02226c28;
extern M2C_UNK data_ov071_02226c30;

void func_ov071_02222004(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_ov071_022220dc(arg0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226c30));
    func_020a77b0(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        if (func_020a6f30(arg0 + 0x24) != 0) {
            func_020abcc4(sp10, arg0 + 0x24);
            temp_r5 = (s32) (func_020a74d8(sp10));
            func_02016c74(sp10);
            if (temp_r5 != 0) {
                func_020ad0d0(arg0 + 0x24, 1, 0, 1);
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226c28));
                func_020ace18(arg0 + 0x24, sp8);
                func_02002a58(sp8);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226c20));
                func_020a75c0(arg0 + 0x24, sp0);
                func_02002a58(sp0);
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226c18));
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
