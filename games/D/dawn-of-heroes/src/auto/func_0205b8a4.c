/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ec54();                         /* extern */
M2C_UNK func_0205b810();                         /* extern */
M2C_UNK func_0205b828();     /* extern */
M2C_UNK func_0205b854();               /* extern */
M2C_UNK func_0205b878();     /* extern */
M2C_UNK func_020904ec();               /* extern */
M2C_UNK func_02090538();                         /* extern */
M2C_UNK func_02090638();                         /* extern */
M2C_UNK func_02090c28();                         /* extern */
extern s32 data_020a789c;

s32 func_0205b8a4(s32 arg0) {
    func_0201ec54(data_020a789c);
    func_0205b810(1);
    func_02090638(1);
    func_020904ec(1, 3, 0);
    func_0205b828(0, 0, 0xD, 0, 0);
    *(u16 *) 0x04000008 &= ~3;
    *(u16 *) 0x04000008 &= ~0x40;
    func_02090c28(4);
    func_02090538(3);
    *(s32 *) 0x04001000 = 0x1800 | (*(s32 *) 0x04001000 & 0xFFFFE0FF);
    func_0205b854(1, 0, 0);
    func_0205b878(0, 0, 0xD, 0, 0);
    *(u16 *) 0x04001008 &= ~3;
    *(u16 *) 0x04001008 &= ~0x40;
    return arg0;
}
