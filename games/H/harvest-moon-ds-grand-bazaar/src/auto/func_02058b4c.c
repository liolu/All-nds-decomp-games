#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_02020480();                     /* extern */
void *func_0203172c();                              /* extern */
s32 func_02031738(); /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern u16 data_02165086;

void func_02058b4c(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(func_0203172c(), u16 *, 4) == 2) {
        var_r4 = func_02031738(0xE1, 0xB1, 0x10, 0xC, 2);
    }
    if (data_02165086 & 2) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        return;
    }
    func_02020480(0x66);
    func_0205a06c(1);
    func_0200b7f0(5, 2);
}
