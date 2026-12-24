/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a14b8(...);                   
s32 func_020a1590(...);            
s32 func_020a15a0(...);            
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a17c8(...);                   
M2C_UNK func_020a17e8(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e98(...); 
M2C_UNK func_020a723c(...);              
M2C_UNK func_020a8028(...);              
s32 func_020aa570(...);                          
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b1c70(...);         
s32 func_020b7774(...);                        
M2C_UNK func_020be2d0(...);        
s32 func_ov084_02221438(...);                          
M2C_UNK func_ov084_02222834(...); 
M2C_UNK func_ov084_0222330c(...);           
M2C_UNK func_ov084_022235ac(...);     
M2C_UNK func_ov084_022235b8(...);     
M2C_UNK func_ov084_022235c4(...);           
M2C_UNK func_ov084_022236b0(...);     
M2C_UNK func_ov084_022236bc(...);     
M2C_UNK func_ov084_022236c8(...);     
M2C_UNK func_ov084_022236d0(...);     
M2C_UNK func_ov084_02223718(...);     
M2C_UNK func_ov084_02223960(...);                
M2C_UNK func_ov084_02223968(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov084_02225608;
extern M2C_UNK data_ov084_02225674;
extern M2C_UNK data_ov084_022256c8;
extern M2C_UNK data_ov084_02225bd8;
extern M2C_UNK data_ov084_02225be0;
extern M2C_UNK data_ov084_02225be8;

void func_ov084_022233d0(s8 *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;

    func_020a14b8(sp44);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (3);
    func_020be2d0(sp40, &data_021ebfe9);
    func_ov084_022235ac(sp3C, arg0 + 0x450);
    if (func_020a15a0(sp40, sp3C) != 0) {
        func_020a4e98(&data_ov000_02217fe0, 0x4D1, 1, 0xF0, 1);
        M2C_FIELD(arg0, s32 *, 0x494) = (s32) ((s32) (func_ov084_02221438() + 0x546));
    }
    func_020be2d0(sp38, &data_021ebfe9);
    func_ov084_022235b8(sp34, arg0 + 0x450);
    if (func_020a1590(sp38, sp34) != 0) {
        func_ov084_022235c4(arg0 + 0x450, 1);
    } else {
        func_ov084_022235c4(arg0 + 0x450, 0);
    }
    func_020a3818(sp58, &data_ov084_02225608);
    func_02001970(sp30, 0xA000);
    func_020a1694(sp44, sp58, sp30);
    func_020a17e8(sp44, 0, 0, 1, 0, 0);
    func_020a8028(&data_021ec7a8, 0);
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    temp_r0 = (s32) (func_020b7774(0, 3));
    func_020a3818(sp4C, (M2C_UNK *)((s8 *)&data_ov084_022256c8 + (0xC * temp_r0)));
    func_ov084_02222834(arg0 + 0x78, 6, sp4C, *((M2C_UNK *)((s8 *)&data_ov084_02225674 + (temp_r0 * 4))));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov084_02225be8));
    func_ov084_022236b0(arg0 + 0x5C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov084_02225be0));
    func_ov084_022236bc(arg0 + 0x5C, sp20);
    func_02002a58(sp20);
    func_ov084_022236c8(sp18, arg0 + 0x78);
    func_020a723c(sp18, 1);
    func_02016c68(sp18);
    func_ov084_022236d0(sp10, arg0 + 0x3AC);
    func_ov084_02223718(arg0 + 0x5C, sp10);
    func_020b01b8(sp10);
    func_ov084_02223960(arg0 + 0x158);
    func_ov084_02223968(arg0 + 0x36C);
    func_ov084_0222330c(arg0 + 0x450, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225bd8));
    func_020b1c70(sp8, 0xF, 1);
    func_02002a58(sp8);
    func_020a17c8(sp44);
}
}
