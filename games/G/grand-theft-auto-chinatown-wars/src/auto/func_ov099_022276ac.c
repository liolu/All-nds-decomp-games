/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov099_02227704();
void func_020aab48();
void func_ov099_022277c4();
void func_ov099_02227890();
extern M2C_UNK data_ov099_02228818;

s32 func_ov099_022276ac(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov099_02228818;
    func_020b8d1c(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_ov099_02227704(arg0 + 0x2C);
    func_020aab48(arg0 + 0x1E0);
    func_ov099_022277c4(arg0 + 0x1E8);
    func_020aab48(arg0 + 0x548);
    func_ov099_02227890(arg0 + 0x550);
    return arg0;
}
