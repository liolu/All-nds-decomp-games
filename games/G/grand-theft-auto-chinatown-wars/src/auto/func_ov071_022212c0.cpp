/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov071_02225dd8;
extern M2C_UNK data_ov071_02226d78;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022212c0(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp2C, (M2C_UNK *)((s8 *)&data_ov071_02225dd8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_020b7f50(arg0 + 0x20, sp2C, 0, 0, 5, sp1C, sp18);
    func_020b7d30(arg0 + 0x20, 0xF);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov071_02226d78));
    func_02002008(sp14, 5);
    func_020a3818(sp20, (M2C_UNK *)((s8 *)&data_ov071_02225dd8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
    func_020a7674(arg0 + 0x20, sp20, sp14, spC);
    func_02002a58(spC);
}
}
