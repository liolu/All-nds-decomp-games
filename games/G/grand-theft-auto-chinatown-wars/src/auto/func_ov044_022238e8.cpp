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
M2C_UNK func_02016c74(...);                   
s32 func_020a2b10(...);                       
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020abc14(...);           
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov044_02223998(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov044_022254e8;

void func_ov044_022238e8(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a80cc(&data_021ec7a8, 1);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = (s32) (func_020a2b10(sp20));
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b8618(sp18, 1);
        func_02016c74(sp18);
    }
    if (func_020aa570(arg0 + 0x5D4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5D4)))->v();
    }
    func_020b7848(sp10, arg0 + 0x5E0);
    func_020abc14(sp8, arg0 + 0x5CC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022254e8));
    func_ov044_02223998(arg0 + 0xB4, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
    func_02016c74(sp10);
}
}
