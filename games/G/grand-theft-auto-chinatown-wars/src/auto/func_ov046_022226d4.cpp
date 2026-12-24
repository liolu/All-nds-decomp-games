/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ace18(...);           
M2C_UNK func_020aced0(...);                         
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020ad194(...);                         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_ov046_022218a8(...); 
extern M2C_UNK data_ov046_02225e40;
extern M2C_UNK data_ov046_02225e38;
extern M2C_UNK data_ov046_02225e50;
extern M2C_UNK data_ov046_02225e48;

void func_ov046_022226d4(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020ad194(arg0 + 0x1C);
        func_020aced0(arg0 + 0x1C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov046_02225e50));
        func_020a75c0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        if (func_020a74d8(arg0 + 0x30) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
        }
        if (0x8000 & M2C_FIELD(arg0, s32 *, 0x70)) {
            func_ov046_022218a8(arg0, 1, 0, 1);
        }
        func_020abcc4(sp8, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a74d8(sp8));
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov046_02225e48));
            func_020ace18(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov046_02225e40));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov046_02225e38));
}
}
