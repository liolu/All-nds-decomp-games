/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b785c(...);              
M2C_UNK func_020b8bfc(...);                 
M2C_UNK func_ov104_02226354(...);     
M2C_UNK func_ov104_02226690(...);                
s32 func_ov104_022267f8(...);                    
s32 func_ov104_0222684c(...);         
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov104_0222ba00;
extern M2C_UNK data_ov104_0222ba38;

void func_ov104_022266c0(s8 *arg0) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp3C, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp3C));
    func_02016c74(sp3C);
    if (temp_r5 != 0) {
        func_020abcc4(sp34, &data_021ec67c);
        func_020b785c(arg0 + 0x378, sp34);
        func_02016c74(sp34);
        if (func_ov104_022267f8(arg0) != 0) {
            func_020b8bfc(arg0 + 0x378, 0x32);
            if (func_020aa570(arg0 + 0x36C) != 0) {
                ((VC0 *) (((s8 *) arg0 + 0x36C)))->v();
            }
            M2C_FIELD(arg0, s8 *, 0x389) = (s8) (1);
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
            if (M2C_FIELD(arg0, u8 *, 0x388) == 0) {
                func_ov104_02226354(sp2C, arg0 + 0x130);
                func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov104_0222ba38));
                func_02002008(sp28, 0x50);
                func_020a7628(&data_021ec67c, sp2C, sp28, sp20);
                func_02002a58(sp20);
                func_02016c74(sp2C);
            }
        }
    } else {
        func_020b7848(sp18, arg0 + 0x380);
        temp_r5_2 = (s32) (func_ov104_0222684c(arg0, sp18));
        func_02016c74(sp18);
        if (temp_r5_2 != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov104_0222ba00));
            func_020a75c0(arg0 + 0x380, sp10);
            func_02002a58(sp10);
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x388) == 0) {
            func_ov104_02226690(arg0);
        }
    }
}
}
