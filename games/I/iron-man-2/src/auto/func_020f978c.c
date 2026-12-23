/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008978();                         /* extern */
M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0201c968();                         /* extern */
M2C_UNK func_0203fdb0();              /* extern */
extern M2C_UNK data_02175c10;

void *func_020f978c(void *arg0) {
    func_0203fdb0(arg0 + 0x10, &data_02175c10);
    func_02008978(arg0 + 0x20);
    func_0201c968(arg0 + 0x10);
    func_02009958(M2C_FIELD(arg0, s32 *, 0xC));
    func_02009958(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
