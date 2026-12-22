#include "m2c.h"

M2C_UNK func_02090cd0();                   /* extern */
extern M2C_UNK data_021d45ae;

void func_02090dd8(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02090cd0(&data_021d45ae);
}
