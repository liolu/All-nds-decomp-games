/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ba14();              /* extern */
M2C_UNK func_0200baf4();                    /* extern */
extern M2C_UNK data_02159fdc;
extern M2C_UNK data_02159ff8;

void func_02007728(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0200ba14(M2C_FIELD(arg0, s32 *, 8), &data_02159fdc);
        func_0200baf4(M2C_FIELD(arg0, s32 *, 8), 0);
        return;
    }
    func_0200ba14(M2C_FIELD(arg0, s32 *, 0xC), &data_02159ff8);
    func_0200baf4(M2C_FIELD(arg0, s32 *, 0xC), 0);
}
