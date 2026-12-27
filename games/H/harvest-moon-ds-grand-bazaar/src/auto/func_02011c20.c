#include "m2c.h"

s32 func_02013738();                                /* extern */
M2C_UNK func_02020530();   /* extern */
M2C_UNK func_020205e0();                            /* extern */
void *func_0202c06c();                              /* extern */
extern u8 data_02164f80;
extern s32 data_02165094;
extern s16 data_021762c6;

void func_02011c20(s32 arg0) {
    if ((data_021762c6 == 0x19) && (data_02164f80 != 6)) {
        return;
    }
    if (func_02013738() != 0) {
        return;
    }
    func_020205e0();
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02020530(0xAC, 0x11C, 0x348);
            return;
        case 3:
            if ((M2C_FIELD(func_0202c06c(), s8 *, 4) != 3) && (data_02165094 == 0)) {
                func_02020530(0xAA, 0x18D, 0x278);
            }
            func_02020530(0xAD, 0x98, 0x220);
            return;
        case 4:
            func_02020530(0xAB, 0x27D, 0x66);
            func_02020530(0xAD, 0x128, 0x220);
            return;
    }
}
