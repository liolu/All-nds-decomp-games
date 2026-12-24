/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1590(...);                  
s32 func_020a15a0(...);                  
M2C_UNK func_020a3818(...);        
extern M2C_UNK data_ov084_022255cc;
extern M2C_UNK data_ov084_022255d8;

s32 func_ov084_022218f4(s32 arg0) {
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];

    func_020a3818(spC, &data_ov084_022255d8);
    func_020a3818(sp0, &data_ov084_022255cc);
    if ((func_020a15a0(arg0 + 0x24, spC) != 0) && (func_020a15a0(arg0 + 0x30, spC) != 0)) {
        return (s32) (0);
    }
    if ((func_020a15a0(arg0 + 0x28, sp10) != 0) && (func_020a15a0(arg0 + 0x34, sp10) != 0)) {
        return (s32) (0);
    }
    if ((func_020a1590(arg0 + 0x24, sp0) != 0) && (func_020a1590(arg0 + 0x30, sp0) != 0)) {
        return (s32) (0);
    }
    if ((func_020a1590(arg0 + 0x28, sp4) != 0) && (func_020a1590(arg0 + 0x34, sp4) != 0)) {
        return (s32) (0);
    }
    return (s32) (1);
}
}
