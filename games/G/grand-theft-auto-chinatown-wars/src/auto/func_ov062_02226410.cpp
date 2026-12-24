/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                 
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020170a4(...);                         
M2C_UNK func_020a3a94(...); 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020b01d8(...);                 
M2C_UNK func_020b785c(...);                    
M2C_UNK func_ov062_02221554(...); 
extern M2C_UNK data_ov062_02229058;
extern M2C_UNK data_ov062_02229060;
extern M2C_UNK data_ov062_02229068;
extern M2C_UNK data_ov062_02229070;
extern M2C_UNK data_ov062_02229078;
extern M2C_UNK data_ov062_02229080;
extern M2C_UNK data_ov062_02229088;
extern M2C_UNK data_ov062_022290b8;
extern M2C_UNK data_ov062_022290fc;
extern M2C_UNK data_ov062_02229598;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02226410(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020b785c(arg0 + 0x38, arg5);
    func_020170a4(1);
    func_02016cf0(arg0, &data_ov062_022290b8);
    func_020b01d8(arg0 + 0x40, arg1);
    func_02016cbc(arg0 + 0x48, arg2);
    func_02016cbc(arg0 + 0x50, arg3);
    func_02016cbc(arg0 + 0x58, arg4);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov062_022290fc, 0));
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov062_02229088));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov062_02229080));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov062_02229078));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov062_02229070));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov062_02229068));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02229060));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_02229058));
    func_ov062_02221554(&data_ov062_02229598, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
