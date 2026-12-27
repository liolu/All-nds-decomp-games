#include "m2c.h"

M2C_UNK func_01ff95f0();                     /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
extern s8 data_0225f43d;

void func_02052234(void) {
    func_01ff95f0(4);
    func_0200b150(1);
    data_0225f43d = 0xE;
    func_0200b7f0(5, 2);
}
