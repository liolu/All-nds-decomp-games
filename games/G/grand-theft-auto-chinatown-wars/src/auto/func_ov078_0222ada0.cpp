/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a1590(...);            
s32 func_020a15a0(...);            
M2C_UNK func_020a6cf8(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7628(...); 
M2C_UNK func_ov078_0222377c(...); 
M2C_UNK func_ov078_0222a2ec(...);     
M2C_UNK func_ov078_0222ad00(...);                
M2C_UNK func_ov078_0222ad60(...);                
M2C_UNK func_ov078_0222af10(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_022311d8;
extern M2C_UNK data_ov078_022311e0;
extern M2C_UNK data_ov078_022311e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222ada0(s8 *arg0, s32 arg1) {
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;

    func_ov078_0222a2ec(sp50, arg0 + 0x25E4);
    temp_r6 = (s32) (func_020a74d8(sp50));
    func_02016c68(sp50);
    if (temp_r6 == 0) {
        return;
    }
    if (arg1 == 0) {

    } else if (M2C_FIELD(arg0, u8 *, 0x2710) != 0) {
        func_ov078_0222a2ec(sp44, arg0 + 0x25E4);
        func_020a6cf8(sp7C, &data_021ec67c);
        func_020a6cf8(sp70, sp44);
        func_ov078_0222377c(sp4C, sp7C, sp70);
        func_02001970(sp40, 0x14000);
        temp_r4 = (s32) (func_020a15a0(sp4C, sp40));
        func_02016c68(sp44);
        if (temp_r4 != 0) {
            func_ov078_0222ad60(arg0);
        } else {
            func_ov078_0222a2ec(sp38, arg0 + 0x25E4);
            func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov078_022311e8));
            func_02001970(sp34, 0x11800);
            func_020a7628(&data_021ec67c, sp38, sp34, sp2C);
            func_02002a58(sp2C);
            func_02016c68(sp38);
        }
    } else {
        func_ov078_0222a2ec(sp20, arg0 + 0x25E4);
        func_020a6cf8(sp64, &data_021ec67c);
        func_020a6cf8(sp58, sp20);
        func_ov078_0222377c(sp28, sp64, sp58);
        func_02001970(sp1C, 0x2D000);
        temp_r4_2 = (s32) (func_020a1590(sp28, sp1C));
        func_02016c68(sp20);
        if (temp_r4_2 != 0) {
            func_ov078_0222ad00(arg0);
        } else {
            func_ov078_0222a2ec(sp14, arg0 + 0x25E4);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022311e0));
            func_02001970(sp10, 0x2D000);
            func_020a7600(&data_021ec67c, sp14, sp10, sp8);
            func_02002a58(sp8);
            func_02016c68(sp14);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022311d8));
    func_ov078_0222af10(arg0 + 0x25E4, sp0);
    func_02002a58(sp0);
}
}
