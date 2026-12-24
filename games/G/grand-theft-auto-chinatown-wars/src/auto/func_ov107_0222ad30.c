/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov107_0222bc94();
void func_020a2a3c();
void func_ov107_0222aaf4();
extern M2C_UNK data_ov107_0222ce94;

s32 func_ov107_0222ad30(s32 arg0) {
    func_ov107_0222bc94(arg0);
    *(M2C_UNK *) arg0 = &data_ov107_0222ce94;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov107_0222aaf4(arg0 + 0x40);
    return arg0;
}
