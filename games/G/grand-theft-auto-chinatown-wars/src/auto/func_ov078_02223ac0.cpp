/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a07a0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6c54(...);            
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a77cc(...);              
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7890(...);   
M2C_UNK func_ov078_02220c54(...);  
M2C_UNK func_ov078_02223588(...);                   
s32 func_ov078_02223cec(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231928;
extern M2C_UNK data_ov078_02231930;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02223ac0(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if (func_ov078_02223cec() != 0) {
        func_020a77cc(sp28, arg0 + 0x1C);
        func_ov078_02220c54(sp38, sp28);
        func_020a6bcc(sp28);
        func_020a77cc(sp20, arg0 + 0x1C);
        func_020a07a0(sp30, sp20);
        func_020a6bcc(sp20);
        if ((func_020a74d8(sp38) != 0) && (func_020a6f30(sp38) != 0)) {
            var_r6 = (s32) (0);
            var_r4 = (s32) (0);
            if (func_020a74d8(sp30) != 0) {
                func_020b7890(sp18, sp30, 0);
                var_r6 = (s32) (1);
                if (func_020a6c54(sp18, &data_021ec67c) != 0) {
                    var_r4 = (s32) (1);
                }
            }
            if (var_r6 != 0) {
                func_02016c68(sp18);
            }
            if (var_r4 != 0) {
                func_ov078_02223588(arg0);
            } else {
                func_020b400c(sp10, sp38);
                func_020ac968(arg0 + 0x1C, sp10, 0x03000000);
                func_020a2660(sp10);
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_02231930));
                func_020a75c0(sp38, sp8);
                func_02002a58(sp8);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231928));
                func_020b61e8(&data_021ebfe2, 0x12C, sp0);
                func_02002a58(sp0);
            }
        } else {
            func_ov078_02223588(arg0);
        }
        func_02016c74(sp30);
        func_020a2660(sp38);
    }
}
}
