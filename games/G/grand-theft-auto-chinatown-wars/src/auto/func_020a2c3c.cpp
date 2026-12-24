/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2d18(...);                      
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020aa570(...);                             
s32 func_020aa5f0(...);       
s32 func_020aac74(...);                             
M2C_UNK func_020aadbc(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021621e0;
extern M2C_UNK data_021623f0;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020a2c3c(s8 *arg0) {
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;

    func_020af454();
    var_r7 = (s32) (0);
    var_r6 = (s32) (1);
    if (func_020aa570(arg0 + 0x34) != 0) {
        var_r4 = (s32) (0);
        if (func_020aa570(arg0 + 0x34) != 0) {
            func_020a6b2c(sp10, &data_021ec67c);
            var_r7 = (s32) (1);
            func_02001970(sp18, 0x1000);
            if (func_020aa5f0(arg0 + 0x34, sp10, sp18) == 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r4 == 0) {
            var_r6 = (s32) (0);
        }
    }
    if (var_r7 != 0) {
        func_020a6bcc(sp10);
    }
    if (var_r6 != 0) {
        if (func_020aa570(arg0 + 0x34) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
        }
        M2C_FIELD(arg0, s32 *, 0x20) -= 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_020a2d18(arg0);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_021623f0));
    func_020aadbc(func_020aac74(0), 0x21, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_021621e0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
}
