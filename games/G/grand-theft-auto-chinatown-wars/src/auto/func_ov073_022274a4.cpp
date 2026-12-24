/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_ov073_022232dc(...);        
M2C_UNK func_ov073_022274e4(...);        

s32 func_ov073_022274a4(s32 arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov073_022232dc(sp10);
    func_ov073_022274e4(arg0, sp10);
    func_ov073_022232dc(sp8, arg1);
    func_ov073_022274e4(arg0 + 4, sp8);
    func_ov073_022232dc(sp0, arg1);
    func_ov073_022274e4(arg0 + 8, sp0);
    return (s32) (arg0);
}
}
