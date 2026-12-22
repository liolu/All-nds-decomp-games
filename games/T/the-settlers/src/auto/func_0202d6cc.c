#include "m2c.h"

M2C_UNK func_0201ed10();                /* extern */
M2C_UNK func_0202d894();            /* extern */
s32 func_0202e088();                /* extern */
M2C_UNK func_020368d0();                     /* extern */
M2C_UNK func_020727d8();                            /* extern */
extern void *data_020aecdc;

void func_0202d6cc(M2C_UNK arg0) {
    s32 temp_r0;

    if (M2C_FIELD(data_020aecdc, u16 *, 2) == 0) {
        func_020368d0(0x12);
        func_020727d8();
        return;
    }
    temp_r0 = func_0202e088(arg0, 5);
    if (temp_r0 != 0) {
        func_0201ed10(arg0, temp_r0);
    }
    func_0202d894(arg0, 4);
}
