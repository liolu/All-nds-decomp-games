/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abc14(...);           
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac32c(...);            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b785c(...);           
M2C_UNK func_ov073_02220bf4(...);     
M2C_UNK func_ov073_02221320(...);                      
M2C_UNK func_ov073_02221928(...); 
extern M2C_UNK data_ov073_02230880;

void func_ov073_022226bc(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov073_02221320();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (0x2000 & M2C_FIELD(arg0, s32 *, 0x70)) {
            func_020ac32c(arg0 + 0x1C, 1, 0);
            func_020abc14(sp8, arg0 + 0x1C);
            func_ov073_02220bf4(arg0 + 0x44, sp8);
            func_02016c68(sp8);
        }
        func_020abcc4(sp0, arg0 + 0x1C);
        func_020b785c(arg0 + 0x30, sp0);
        func_02016c74(sp0);
        if (0x8000 & M2C_FIELD(arg0, s32 *, 0x70)) {
            func_ov073_02221928(arg0, 0, 0, 1);
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230880));
    }
}
}
