/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020abc14(...);              
M2C_UNK func_020ace88(...);                    
M2C_UNK func_020aced0(...);                         
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
s32 func_020b7774(...);                        
s32 func_ov070_02227428(...);                       
M2C_UNK func_ov070_02227440(...);         
s32 func_ov070_0222adb8(...);                       
s32 func_ov070_0222adc4(...);  
M2C_UNK func_ov070_0222afd4(...);   

s32 func_ov070_0222acf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r6;
    s32 temp_r6_2;

    sp0 = (s32) (arg3);
    temp_r6 = (s32) (func_020b7774(0, 0x64));
    if (func_ov070_02227428(arg0) == 0) {
        return (s32) (0);
    }
    func_ov070_02227440(arg0, 5, 2);
    if ((func_ov070_0222adb8(arg1) < 0xC) && (temp_r6 < 0x65)) {
        func_020abc14(sp14, arg0);
        temp_r6_2 = (s32) (func_ov070_0222adc4(arg1, sp14, 2, 1));
        func_02016c68(sp14);
        if (temp_r6_2 != 0) {
            func_020ad218(arg0, 1);
            func_020ad208(arg0, 0x32);
            func_020abc14(spC, arg0);
            func_ov070_0222afd4(arg1, spC, arg2);
            func_02016c68(spC);
            func_020abc14(sp4, arg0);
            func_ov070_0222afd4(arg1, sp4, sp0);
            func_02016c68(sp4);
            return (s32) (1);
        }
    }
    func_020aced0(arg0);
    func_020ace88(arg0, arg2);
    func_020ace88(arg0, sp0);
    return (s32) (0);
}
}
