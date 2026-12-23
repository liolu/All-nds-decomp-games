/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02058a48();                            /* extern */
extern s16 data_0210740c;

void func_02041eb8(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_0210740c = 1;
        return;
    }
    func_02058a48();
}
