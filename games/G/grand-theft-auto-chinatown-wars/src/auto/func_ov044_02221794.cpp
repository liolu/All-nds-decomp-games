/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov044_02221004(...);             
M2C_UNK func_ov044_02221938(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov044_022253a8;

void func_ov044_02221794(s8 *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp20);
    func_020aa800(sp20);
    func_020a6bcc(spC);
    func_020aa758(sp14, arg0 + 0x24);
    func_ov044_02221004(sp14);
    func_020aa800(sp14);
    func_ov044_02221938(arg0, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov044_022253a8));
    func_020ace08(&data_021ec67c, sp4);
    func_02002a58(sp4);
}
}
