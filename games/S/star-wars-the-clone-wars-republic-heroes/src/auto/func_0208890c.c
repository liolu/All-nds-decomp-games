/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020552a8();            /* extern */
s16 func_0205b2f0();                                /* extern */
M2C_UNK func_02088964();                      /* extern */

void func_0208890c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, s8 *, 8) = 1;
        func_020552a8(arg1, M2C_FIELD(arg0, s32 *, 0x1C), 0xC0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0)  = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u16 *, 4)  = (u16) M2C_FIELD(arg1, u16 *, 0x36);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 6)  = func_0205b2f0();
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 8)   = (u8) M2C_FIELD(arg1, u8 *, 4);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 9)   = (u8) M2C_FIELD(arg1, u8 *, 5);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xA) = (u8) M2C_FIELD(arg1, u8 *, 6);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xB) = (u8) M2C_FIELD(arg1, u8 *, 7);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 8);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 9);
        func_02088964(arg0);
    }
}
