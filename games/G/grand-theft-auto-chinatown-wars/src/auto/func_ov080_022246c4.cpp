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
s32 func_020a2b10(...);                       
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02224514(...);     
M2C_UNK func_ov080_022247a8(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02229208;
extern M2C_UNK data_ov080_02229210;
extern M2C_UNK data_ov080_02229218;

void func_ov080_022246c4(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;

    func_020af454();
    func_020a8454(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x100) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x100)))->v();
    }
    func_020abcc4(sp38, &data_021ec67c);
    temp_r5 = (s32) (func_020a2b10(sp38));
    func_02016c74(sp38);
    if (temp_r5 != 0) {
        func_020abcc4(sp30, &data_021ec67c);
        func_020b8618(sp30, 1);
        func_02016c74(sp30);
    }
    func_ov080_0222403c(sp28, arg0 + 0xD8);
    func_ov080_02224514(sp20, arg0 + 0x120);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02229218));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_02229210));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov080_02229208));
    func_ov080_022247a8(arg0 + 0xAD0, sp28, sp20, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_02016c74(sp20);
    func_02016c74(sp28);
}
}
