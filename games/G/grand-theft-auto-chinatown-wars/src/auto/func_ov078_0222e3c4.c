/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov078_0222e440();
void func_ov078_0222ea50();
void func_ov078_0222eaf8();
void func_ov078_0222ebcc();
void func_020b8d1c();
void func_ov078_0222eca4();
void func_ov078_0222e984();
extern M2C_UNK data_ov078_02231ffc;

s32 func_ov078_0222e3c4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov078_02231ffc;
    func_ov078_0222e440(arg0 + 0x1C);
    func_ov078_0222ea50(arg0 + 0xD98);
    func_ov078_0222eaf8(arg0 + 0xFD0);
    func_ov078_0222ebcc(arg0 + 0x13E4);
    func_020b8d1c(arg0 + 0x14C4);
    func_020b8d1c(arg0 + 0x14CC);
    func_020b8d1c(arg0 + 0x14D4);
    func_ov078_0222eca4(arg0 + 0x14DC);
    func_ov078_0222e984(arg0 + 0x2284);
    return arg0;
}
