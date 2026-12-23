/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088274();   /* extern */
s32 func_020882bc();                   /* extern */
extern s32 data_020d3484;

void func_0201bae0(void) {
    s32 sp4;

    if (func_020882bc(data_020d3484, 0x87, 0) == 0) {
        sp4 = 0;
        func_02088274(data_020d3484, 0x87, 0, 0, &sp4);
    }
}
