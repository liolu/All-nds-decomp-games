/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a77b0(...);        
s32 func_020b7774(...);                        
M2C_UNK func_ov106_02223780(...);     
M2C_UNK func_ov106_02223c00(...);                
s32 func_ov106_02223cb8(...);                          
M2C_UNK func_ov106_02223e48(...);                
M2C_UNK func_ov106_022240a0(...);           
M2C_UNK func_ov106_022240bc(...);     
M2C_UNK func_ov106_02224b20(...);                      
extern M2C_UNK data_ov106_02226228;
extern M2C_UNK data_ov106_02226308;
extern M2C_UNK data_ov106_02226310;

void func_ov106_02223fc0(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov106_02224b20();
    func_ov106_022240a0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x5F8));
    if (func_020a74d8(arg0 + 0x5C0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5C0)))->v();
    }
    temp_r5 = (s32) (func_ov106_02223cb8());
    M2C_FIELD(arg0, s32 *, 0x5EC) = (s32) ((s32) (temp_r5 + func_020b7774(0x41A, 0x4B0)));
    M2C_FIELD(arg0, s8 *, 0x5E8) = (s8) (0);
    func_ov106_02223c00(arg0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov106_02226310));
    func_ov106_022240bc(arg0, sp20);
    func_02002a58(sp20);
    func_ov106_02223780(sp18, arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov106_02226308));
    func_020a75c0(sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_ov106_02223780(sp8, arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226228));
    func_020a77b0(sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
    func_ov106_02223e48(arg0);
}
}
