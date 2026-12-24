/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1664(...);                 
M2C_UNK func_020a2eb0(...);         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bd534(...);              
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_020c0b4c(...);              
M2C_UNK func_ov067_02222e50(...); 
M2C_UNK func_ov067_02225218(...);     
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022264ac;
extern M2C_UNK data_ov067_02226518;
extern M2C_UNK data_ov067_02226554;
extern M2C_UNK data_ov067_02226560;
extern M2C_UNK data_ov067_022265d8;
extern M2C_UNK data_ov067_02226638;
extern M2C_UNK data_ov067_022269c8;
extern M2C_UNK data_ov067_022269d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_022250e8(s8 *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x958) = (s32) (0);
    func_020a3818(sp44, &data_ov067_02226638);
    func_020a3818(sp50, &data_ov067_022264ac);
    func_ov067_02222e50(arg0 + 0x69C, sp50, sp44);
    func_020a3818(sp2C, &data_ov067_022265d8);
    func_020a3818(sp38, &data_ov067_02226518);
    func_ov067_02222e50(arg0 + 0x694, sp38, sp2C);
    func_020a3818(sp14, &data_ov067_02226560);
    func_020a3818(sp20, &data_ov067_02226554);
    func_ov067_02222e50(arg0 + 0x6AC, sp20, sp14);
    func_020a1664(arg0 + 0x6AC, 1);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020c0b4c(&data_021ebfe9, 0);
    if (M2C_FIELD(arg0, u8 *, 0x6C7) != 0) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov067_022269d0));
        func_020a2eb0(spC, 0xF, 1);
        func_02002a58(spC);
        return;
    }
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 1);
    func_020bd534(&data_021ebfe9, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov067_022269c8));
    func_ov067_02225218(arg0 + 0x820, sp4);
    func_02002a58(sp4);
}
}
