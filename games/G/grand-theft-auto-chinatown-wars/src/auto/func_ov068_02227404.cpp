/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020a7770(...);   
M2C_UNK func_020a77b0(...);        
s32 func_ov068_02226800(...);                       
M2C_UNK func_ov068_0222680c(...);        
s32 func_ov068_022273ec(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222bd28;
extern M2C_UNK data_ov068_0222bd30;
extern M2C_UNK data_ov068_0222bd38;
extern M2C_UNK data_ov068_0222bd40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02227404(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_ov068_02226800(arg0 + 0x1C) != 0) {
        func_ov068_0222680c(sp28, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp28) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp28);
    }
    if (var_r4 != 0) {
        func_ov068_0222680c(sp20, arg0 + 0x1C);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov068_0222bd40));
        func_020a77b0(sp20, sp18);
        func_02002a58(sp18);
        func_02016c68(sp20);
    }
    if (M2C_FIELD(arg0, u8 *, 0x13C) == 1) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov068_0222bd38));
        func_020a7770(&data_021ec67c, func_ov068_022273ec(arg0 + 0xF0, 0), sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov068_0222bd30));
        func_020a7770(&data_021ec67c, func_ov068_022273ec(arg0 + 0xF0, 1), sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bd28));
    func_020a7770(&data_021ec67c, func_ov068_022273ec(arg0 + 0xF0, 0), sp0);
    func_02002a58(sp0);
}
}
