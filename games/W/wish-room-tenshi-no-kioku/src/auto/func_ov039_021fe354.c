#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_02089a44();                         /* extern */
extern M2C_UNK data_020fea78;

void func_ov039_021fe354(s32 arg0) {
    func_02089a44(arg0 + 0x340);
    func_02084730(&data_020fea78, 7, 0xC, 0x2000, 0x1F, 1, 0x7FFF, 0);
}
