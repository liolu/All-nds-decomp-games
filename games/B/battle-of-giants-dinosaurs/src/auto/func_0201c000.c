/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019080();                         /* extern */
M2C_UNK func_02019548();    /* extern */
M2C_UNK func_0201955c();              /* extern */
void *func_02019574();                      /* extern */
M2C_UNK func_0201acc4();                            /* extern */
M2C_UNK func_02026230();                         /* extern */
extern M2C_UNK data_020b29f8;
extern M2C_UNK data_020b29fc;

void func_0201c000(s32 arg0) {
    func_0201acc4();
    func_02019080(arg0);
    func_0201955c(arg0, &data_020b29f8);
    func_02019548(arg0, 0, &data_020b29fc, 0);
    func_02019548(arg0, 1, &data_020b29fc, 1);
    M2C_FIELD(func_02019574(arg0, 2), s32 *, 0xA0) = 0xBA;
    M2C_FIELD(func_02019574(arg0, 0), s32 *, 0xA0) = 0xBB;
    M2C_FIELD(func_02019574(arg0, 1), s32 *, 0xA0) = 0xBB;
    func_02026230(arg0 + 0x590);
}
