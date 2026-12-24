/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020170a4(...);                         
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
M2C_UNK func_ov070_02221974(...); 
M2C_UNK func_ov070_02222bec(...);                
M2C_UNK func_ov070_02222d64(...);                
extern M2C_UNK data_ov070_0222f930;
extern M2C_UNK data_ov070_0222f938;
extern M2C_UNK data_ov070_0222f940;
extern M2C_UNK data_ov070_0222f948;
extern M2C_UNK data_ov070_0222fa1c;
extern M2C_UNK data_ov070_02230004;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov070_02222e6c(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov070_0222fa1c, 0));
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f948));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f940));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x17);
    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020170a4(1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f938));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f930));
        func_ov070_02221974(&data_ov070_02230004, sp10, sp8, 0, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_020a2e2c(1, 0);
    func_ov070_02222bec(arg0);
    func_ov070_02222d64(arg0);
}
}
