#include "m2c.h"

M2C_UNK func_02085000(); /* extern */
M2C_UNK func_0208a314();                         /* extern */
extern M2C_UNK data_020fe9bc;

void func_ov039_021fed98(s32 arg0) {
    func_0208a314(arg0 + 0x340);
    func_02085000(&data_020fe9bc, 7, 0xC, 0x2000, 0x1F, 1, 0x7FFF, 0);
}
