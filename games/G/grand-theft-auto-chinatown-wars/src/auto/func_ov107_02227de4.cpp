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
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov107_02227ec0(...);     
M2C_UNK func_ov107_02227ecc(...);             
M2C_UNK func_ov107_02227f00(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov107_0222c648;
extern M2C_UNK data_ov107_0222c650;

void func_ov107_02227de4(s8 *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x5B8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5B8)))->v();
    }
    func_ov107_02227ec0(sp28, arg0 + 0x184);
    func_020a6b2c(sp20, sp28);
    func_020a7e60(sp3C, &data_021ec7a8, sp20, 4, 1);
    func_020aa8d0(arg0 + 0x5B8, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(sp20);
    func_02016c74(sp28);
    func_020aa758(sp30, arg0 + 0x5B8);
    func_ov107_02227ecc(sp30);
    func_020aa800(sp30);
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov107_0222c650));
    func_ov107_02227f00(arg0 + 0x750, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222c648));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
