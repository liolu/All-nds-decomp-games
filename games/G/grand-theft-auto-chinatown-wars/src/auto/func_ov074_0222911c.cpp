/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020adcd8(...);        
s32 func_ov074_022253ac(...);                       
M2C_UNK func_ov074_0222759c(...);        
M2C_UNK func_ov074_02228bd8(...);        
s32 func_ov074_02228ed8(...);                       
M2C_UNK func_ov074_02228ee8(...);        
M2C_UNK func_ov074_02228ef4(...);        
M2C_UNK func_ov074_02228f00(...);        
M2C_UNK func_ov074_02228f60(...);                   
M2C_UNK func_ov074_02229070(...);              
M2C_UNK func_ov074_022292e8(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222dde8;
extern M2C_UNK data_ov074_0222ee68;
extern M2C_UNK data_ov074_0222ee88;
extern M2C_UNK data_ov074_0222eea8;
extern M2C_UNK data_ov074_0222eec8;
extern M2C_UNK data_ov074_0222eee8;
extern M2C_UNK data_ov074_0222ef08;
extern M2C_UNK data_ov074_0222ef28;
extern M2C_UNK data_ov074_0222ef48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222911c(s32 arg0) {
    s32 sp60[3];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov074_02228ed8(arg0 + 0xB60) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1, 1, 1);
        func_ov074_02229070(arg0 + 0x3A0, 0);
        func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov074_0222ef48));
        func_ov074_02228ee8(arg0 + 0xB60, sp58);
        func_02002a58(sp58);
        func_ov074_02228bd8(sp50, arg0 + 0xB60);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov074_0222ef28));
        func_02002008(sp4C, 0xC8);
        func_020a7600(sp50, &data_021ec67c, sp4C, sp44);
        func_02002a58(sp44);
        func_02016c68(sp50);
    } else {
        func_020a8364(&data_021ec7a8, 0x4DA, 0, 0xD2, 0, 1, 1, 1);
        func_ov074_02229070(arg0 + 0x3A0, 1);
        func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov074_0222ef08));
        func_ov074_02228ef4(arg0 + 0xB60, sp3C);
        func_02002a58(sp3C);
        if (func_ov074_022253ac(arg0 + 0x3A0) != 0) {
            func_ov074_02228f60(arg0);
        } else {
            func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov074_0222eee8));
            func_ov074_022292e8(arg0 + 0x3A0, sp34);
            func_02002a58(sp34);
        }
    }
    func_02002008(sp30, 0x64);
    func_020a3818(sp60, &data_ov074_0222dde8);
    func_020a1694(arg0 + 0x248, sp60, sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov074_0222eec8));
    func_020a7790(&data_021ec67c, arg0 + 0x248, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov074_0222eea8));
    func_020adcd8(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222ee88));
    func_ov074_02228f00(arg0 + 0xB60, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222ee68));
    func_ov074_0222759c(arg0, sp10);
    func_02002a58(sp10);
}
}
