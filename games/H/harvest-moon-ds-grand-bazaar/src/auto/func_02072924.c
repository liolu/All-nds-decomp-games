#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern s32 data_02165098;
extern s8 data_0216509c;
extern void *data_0226c06c;

void func_02072924(void) {
    func_0205a06c(0x11);
    func_0200b150(0);
    func_0200b7f0(5, 2);
    func_0200b150(1);
    func_0200b7f0(5, 2);
    data_0216509c = (s8) M2C_FIELD(data_0226c06c, s32 *, 0x718);
    data_02165098 = M2C_FIELD(data_0226c06c, s32 *, 0x718);
}
