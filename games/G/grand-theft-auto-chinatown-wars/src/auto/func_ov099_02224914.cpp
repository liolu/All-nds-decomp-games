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
M2C_UNK func_020a2660(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020aca90(...);   
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020b400c(...);           
M2C_UNK func_020b61e8(...);   
s32 func_ov099_02224814(...);                    
M2C_UNK func_ov099_0222482c(...);     
s32 func_ov099_0222514c(...);                    
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_022281e0;

void func_ov099_02224914(s8 *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x9C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x9C)))->v();
    }
    if (func_ov099_0222514c(arg0) != 0) {
        if (func_ov099_02224814(arg0 + 0x38) != 0) {
            func_ov099_0222482c(sp30, arg0 + 0x38);
            func_020ad194(sp30);
            func_02016c68(sp30);
            func_ov099_0222482c(sp28, arg0 + 0x38);
            func_020b400c(sp20, arg0 + 0x94);
            func_020aca90(sp28, sp20, 0x20100000);
            func_020a2660(sp20);
            func_02016c68(sp28);
        }
        if (func_ov099_02224814(arg0 + 0x74) != 0) {
            func_ov099_0222482c(sp18, arg0 + 0x74);
            func_020ad194(sp18);
            func_02016c68(sp18);
            func_ov099_0222482c(sp10, arg0 + 0x74);
            func_020b400c(sp8, arg0 + 0x94);
            func_020aca90(sp10, sp8, 0x20100000);
            func_020a2660(sp8);
            func_02016c68(sp10);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022281e0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
