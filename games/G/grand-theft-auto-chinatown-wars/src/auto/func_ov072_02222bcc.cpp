/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7770(...); 
M2C_UNK func_ov072_02222b60(...);     
M2C_UNK func_ov072_02222c5c(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov072_0222448c;
extern M2C_UNK data_ov072_022247b8;
extern M2C_UNK data_ov072_022247c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov072_02222bcc(s8 *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((M2C_FIELD(arg0, u8 *, 0x168) == 0) && (M2C_FIELD(arg0, s32 *, 0x20) == 1)) {
        func_02002008(sp10, 0x82);
        func_020a3818(sp14, &data_ov072_0222448c);
        func_020a1694(arg0 + 0x160, sp14, sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov072_022247c0));
        func_020a7770(&data_021ec67c, arg0 + 0x160, sp8);
        func_02002a58(sp8);
    }
    func_ov072_02222c5c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x20));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov072_022247b8));
    func_ov072_02222b60(arg0 + 0x90, sp0);
    func_02002a58(sp0);
}
}
