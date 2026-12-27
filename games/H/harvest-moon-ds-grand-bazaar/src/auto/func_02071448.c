#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_02020480();                     /* extern */
void *func_0203172c();                              /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_02072214();                     /* extern */
extern u16 data_02165086;
extern s32 data_021650bc;

void func_02071448(void) {
    func_02072214(2);
    if ((data_02165086 == 0) && (M2C_FIELD(func_0203172c(), u16 *, 4) != 2)) {
        return;
    }
    func_02020480(0x65);
    func_0205a06c(0x11);
    func_0200b7f0(5, 2);
    data_021650bc = 0;
}
