/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);           
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020a7770(...); 
M2C_UNK func_020bd22c(...); 
M2C_UNK func_ov078_0222a8dc(...);     
M2C_UNK func_ov078_0222ada0(...);           
M2C_UNK func_ov078_0222afc0(...);                
M2C_UNK func_ov078_0222b034(...);      
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222ff10;
extern M2C_UNK data_ov078_022314e8;
extern M2C_UNK data_ov078_02231a10;

void func_ov078_0222a820(s8 *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov078_0222b034(arg0, 0, 1);
    func_ov078_0222afc0(arg0);
    func_ov078_0222ada0(arg0, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_022314e8));
    func_ov078_0222a8dc(arg0 + 0x29C, sp10);
    func_02002a58(sp10);
    func_020bd22c(sp8, &data_021ebfe9, 0x8F, 0);
    func_020a68dc(arg0 + 0x1C, sp8);
    func_02016cf4(sp8);
    func_020a719c(arg0 + 0x1C, 1);
    func_020a3818(sp18, &data_ov078_0222ff10);
    func_020a6d30(arg0 + 0x1C, sp18, 0, 0);
    ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231a10));
    func_020a7770(&data_021ec67c, arg0 + 0x274C, sp0);
    func_02002a58(sp0);
}
}
