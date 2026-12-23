/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffcbcc();                         /* extern */
M2C_UNK func_020a43f8();                         /* extern */
extern s32 data_02146a4c;

void func_020a1cb8(void *arg0) {
    func_020a43f8(M2C_FIELD(arg0, s32 *, 0x68));
    func_01ffcbcc(data_02146a4c);
}
