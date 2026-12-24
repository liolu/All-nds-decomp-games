/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6f74(...);                 
M2C_UNK func_020a75ac(...);                 
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abd84(...);      
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020abf54(...);                 
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020abffc(...);       
M2C_UNK func_020ac2f0(...);                 
M2C_UNK func_020ac300(...);                 
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020ad208(...);                 
M2C_UNK func_020ad218(...);                 
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov066_022271b0;
extern M2C_UNK data_ov066_0222723c;
extern M2C_UNK data_ov066_02227cb4;

void func_ov066_022257c0(s8 *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov066_02227cb4);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg1);
    func_020bceb8(sp0, &data_021ebfe9, 0xC, 0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    func_020a3818(sp8, (M2C_UNK *)((s8 *)&data_ov066_0222723c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
    func_020abd84(arg0 + 0x1C, sp8, 1);
    func_020abdb8(arg0 + 0x1C, *((M2C_UNK *)((s8 *)&data_ov066_022271b0 + (M2C_FIELD(arg0, s32 *, 0x30) * 4))));
    func_020abffc(arg0 + 0x1C, 8, -1, 0);
    func_020ac300(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abf54(arg0 + 0x1C, 0x96);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020abf64(arg0 + 0x1C, 0);
    func_020ac2f0(arg0 + 0x1C, 0x38E);
    func_020ad208(arg0 + 0x1C, 0x4B);
    func_020ad218(arg0 + 0x1C, 5);
    func_020aced0(arg0 + 0x1C);
    func_020a6f74(arg0 + 0x1C, 1);
}
}
