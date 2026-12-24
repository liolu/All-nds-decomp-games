/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                          
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020abe58(...); 
M2C_UNK func_020ac094(...);               
M2C_UNK func_020b7848(...);           
M2C_UNK func_ov045_02224320(...);             
M2C_UNK func_ov045_02224364(...);                      
M2C_UNK func_ov045_02224380(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov045_02226bec;
extern M2C_UNK data_ov045_02227540;

void func_ov045_02224248(s8 *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_ov045_02224320(&data_ov045_02227540);
    var_r5 = (s32) (0);
    do {
        func_ov045_02224380(arg0 + 0x5C, var_r5);
        func_ov045_02224364();
        var_r5 += 1;
    } while (var_r5 < 8);
    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020a3818(sp10, &data_ov045_02226bec);
        func_020abe24(&data_021ec67c, sp10, 1, 1);
        func_020abdb8(&data_021ec67c, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 2) {
            func_020b7848(sp8, arg0 + 0x44);
            func_020abe58(arg0 + 0x3C, sp8, 3, 0);
            func_02016c74(sp8);
        } else {
            func_020b7848(sp0, arg0 + 0x44);
            func_020abe58(arg0 + 0x3C, sp0, 2, 0);
            func_02016c74(sp0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
    func_020ac094(&data_021ec67c, M2C_FIELD(arg0, u8 *, 0x184));
}
}
