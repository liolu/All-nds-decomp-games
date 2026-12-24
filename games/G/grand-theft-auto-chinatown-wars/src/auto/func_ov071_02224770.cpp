/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...); 
M2C_UNK func_020a8108(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020ace18(...);        
M2C_UNK func_020adb90(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8b68(...);           
M2C_UNK func_020bf858(...);    
M2C_UNK func_ov071_022215d0(...); 
M2C_UNK func_ov071_02223570(...);     
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02225c20;
extern M2C_UNK data_ov071_02225c2c;
extern M2C_UNK data_ov071_02225d28;
extern M2C_UNK data_ov071_022266c8;
extern M2C_UNK data_ov071_02226760;
extern M2C_UNK data_ov071_02226860;
extern M2C_UNK data_ov071_02226a60;
extern M2C_UNK data_ov071_02226a68;
extern M2C_UNK data_ov071_02226ac0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02224770(s8 *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0xED) == 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov071_02226860));
        func_020b61e8(&data_021ebfe2, 0xD2, sp38);
        func_02002a58(sp38);
    }
    func_020aa740(sp58);
    func_020a3818(sp64, &data_ov071_02225d28);
    func_020a8108(&data_021ec7a8, sp64, 0, 0x4DE, 7, sp58);
    func_020aa800(sp58);
    func_020bf858(&data_021ebfe9, 0, 0, 1);
    func_020a3818(sp40, &data_ov071_02225c2c);
    func_020a3818(sp4C, &data_ov071_02225c20);
    func_ov071_022215d0(arg0 + 0xD8, sp4C, sp40);
    M2C_FIELD(arg0, s32 *, 0x294) = (s32) (3);
    if (M2C_FIELD(arg0, u8 *, 0xEF) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0xEF) = (u8) (0U);
    } else {
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov071_022266c8));
    func_020a7770(&data_021ec67c, arg0 + 0xD8, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_02226ac0));
    func_020ace18(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_02226760));
    func_020adb90(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226a68));
    func_020b8b68(arg0 + 0x124, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226a60));
    func_ov071_02223570(arg0, sp10);
    func_02002a58(sp10);
}
}
