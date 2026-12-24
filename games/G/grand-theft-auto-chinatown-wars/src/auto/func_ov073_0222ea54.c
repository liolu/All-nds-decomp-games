/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov073_0222fa50();
void func_020a297c();
void func_ov073_0222ea90();
void func_020a2a3c();
extern M2C_UNK data_ov073_02231bf0;

s32 func_ov073_0222ea54(s32 arg0) {
    func_ov073_0222fa50(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_02231bf0;
    func_020a297c(arg0 + 0x34);
    func_ov073_0222ea90(arg0 + 0x3C);
    func_ov073_0222ea90(arg0 + 0xF8);
    func_020a2a3c(arg0 + 0x1B8, 0, 0);
    return arg0;
}
