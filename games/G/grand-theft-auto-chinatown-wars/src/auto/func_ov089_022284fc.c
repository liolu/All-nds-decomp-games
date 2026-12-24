/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov089_02228424();
void func_ov089_02228460();
void func_ov089_0222849c();
extern M2C_UNK data_ov089_0222a600;

s32 func_ov089_022284fc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a600;
    func_ov089_02228424(arg0 + 0x1C);
    func_ov089_02228460(arg0 + 0x2C);
    func_ov089_0222849c(arg0 + 0x3C);
    return arg0;
}
