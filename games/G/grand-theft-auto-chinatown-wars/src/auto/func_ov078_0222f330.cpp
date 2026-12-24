/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ad9d0(...);              
M2C_UNK func_020bf128(...);        
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov078_0222a558(...); 
M2C_UNK func_ov078_0222f400(...);                   
M2C_UNK func_ov078_0222f410(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222fe80;
extern M2C_UNK data_ov078_0222ff58;
extern M2C_UNK data_ov078_0222ff64;
extern M2C_UNK data_ov078_02230060;
extern M2C_UNK data_ov078_02231178;
extern M2C_UNK data_ov078_02231ae0;
extern M2C_UNK data_ov078_02231ae8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222f330(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov078_02231ae0);
    func_02004c58(&data_ov078_02231ae8);
    func_ov078_0222f400(arg0);
    func_ov078_0222f410(arg0);
    func_020a3818(sp24, &data_ov078_0222fe80);
    func_020a3818(sp30, &data_ov078_02230060);
    func_ov078_0222a558(arg0 + 0x273C, sp30, sp24);
    func_020a3818(spC, &data_ov078_0222ff64);
    func_020a3818(sp18, &data_ov078_0222ff58);
    func_ov078_0222a558(arg0 + 0x2744, sp18, spC);
    func_020ad9d0(&data_021ec67c, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov078_02231178));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
}
