#include "m2c.h"

M2C_UNK func_01ff8444();                /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0202c1a0();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
s32 func_0205a860();                /* extern */
M2C_UNK func_0205a980(); /* extern */
extern M2C_UNK data_02266660;
extern M2C_UNK data_02268660;
extern void *data_0226b94c;

void func_020665dc(void) {
    func_0205a980(2, (M2C_UNK *) ((s8 *) &data_02266660 + (func_0205a860(2, 5) * 2)), 0x1C, 0x10);
    func_0205a980(3, (M2C_UNK *) ((s8 *) &data_02268660 + (func_0205a860(0, 6) * 2)), 0x1F, 0xE);
    if (M2C_FIELD(data_0226b94c, s32 *, 0x3BC) != 0) {
        func_0202c1a0(3, 4);
    } else {
        func_0202c1a0(3, 1);
    }
    func_01ff8444(func_0205a0ec(), 2);
    M2C_FIELD(data_0226b94c, s8 *, 2)      = 4;
    M2C_FIELD(data_0226b94c, s8 *, 0x3C0)  = 1;
    M2C_FIELD(data_0226b94c, s32 *, 0x3C4) = 1;
    func_0205a06c(5);
    func_02020480(0x65);
}
