/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a7698(...);           
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
s32 func_ov070_02227428(...);                    
M2C_UNK func_ov070_022274a0(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eaec;
extern M2C_UNK data_ov070_0222f430;
extern M2C_UNK data_ov070_0222f438;
extern M2C_UNK data_ov070_0222f440;
extern M2C_UNK data_ov070_0222f448;
extern M2C_UNK data_ov070_0222f450;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02227ab8(s8 *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (M2C_FIELD(arg0, u8 *, 0x149) != 0) {
        func_020b7d30(arg0 + 0x7C, 0x78);
    } else {
        func_020b7d30(arg0 + 0x7C, 0xF);
    }
    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_022274a0(sp48, arg0 + 0x38);
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov070_0222f450));
        func_020ace18(sp48, sp40);
        func_02002a58(sp40);
        func_02016c68(sp48);
    }
    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_022274a0(sp38, arg0 + 0x68);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov070_0222f448));
        func_020ace18(sp38, sp30);
        func_02002a58(sp30);
        func_02016c68(sp38);
    }
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov070_0222f440));
    func_020ace08(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f438));
    func_020a7698(arg0 + 0x7C, sp20);
    func_02002a58(sp20);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp5C, &data_ov070_0222eaec);
    func_020b7f50(arg0 + 0x7C, sp5C, 1, 1, 0x20002020, sp1C, sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov070_0222f430));
    func_020a3818(sp50, &data_ov070_0222eaec);
    func_02001970(sp14, 0xA000);
    func_020a7674(arg0 + 0x7C, sp50, sp14, spC);
    func_02002a58(spC);
}
}
