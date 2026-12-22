/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02006238();          /* extern */
M2C_UNK func_020076b4();                   /* extern */
M2C_UNK func_0208fd44();                            /* extern */
M2C_UNK func_0209bb10();            /* extern */
s32 func_0209bc84();                    /* extern */
M2C_UNK func_0209c234();                     /* extern */
extern M2C_UNK data_020ca010;
extern M2C_UNK data_0219f920;

void func_02026b84(void *arg0) {
    s32 sp4;
    s32 sp0;
    s8 var_r0;
    s8 var_r2;

    func_020076b4(&data_0219f920);
    if (((u32) (M2C_FIELD(arg0, u8 *, 5) << 0x19) >> 0x1F) != 0) {
        func_02006238(&data_020ca010, 1);
    }
    if (func_0209bc84(&sp4, &sp0) == 0) {
        if (sp4 == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s8 *, 6) = var_r0;
        if (sp0 == 1) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        M2C_FIELD(arg0, s8 *, 7) = var_r2;
        func_0209bb10(2, 0);
    } else {
        M2C_FIELD(arg0, s8 *, 6) = 0;
        M2C_FIELD(arg0, s8 *, 7) = 0;
    }
    func_0208fd44();
    *(s32 *) 0x04001000 &= ~0x10000;
    if (((u32) (M2C_FIELD(arg0, u8 *, 5) << 0x1C) >> 0x1F) != 0) {
        func_0209c234(0);
        M2C_FIELD(arg0, u8 *, 5) = (u8) (M2C_FIELD(arg0, u8 *, 5) | 0x10);
    }
    M2C_FIELD(arg0, s8 *, 4) = 1;
    M2C_FIELD(arg0, u8 *, 5) = (u8) (M2C_FIELD(arg0, u8 *, 5) & ~1);
}
