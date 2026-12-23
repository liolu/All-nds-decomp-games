/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080dc8();                         /* extern */
s32 func_02081e50();                                /* extern */
s16 func_0208f2b8();                                /* extern */
s32 func_0208f4d4();            /* extern */
extern M2C_UNK data_020cffa0;
extern M2C_UNK data_020cffc0;
extern M2C_UNK data_020cffe0;
extern M2C_UNK func_02081c98;

void func_02081d24(void) {
    s32 temp_r0;

    temp_r0 = func_02081e50();
    if (temp_r0 != 0) {
        if (M2C_FIELD(&data_020cffa0, u16 *, 0) == 0) {
        loop_3:
            M2C_FIELD(&data_020cffa0, u16 *, 0x24) = (u16) (M2C_FIELD(&data_020cffa0, u16 *, 0x24) + 1);
            if ((u32) M2C_FIELD(&data_020cffa0, u16 *, 0x24) > 0x10U) {
                M2C_FIELD(&data_020cffa0, u16 *, 0x24) = 1U;
            }
            if (!(temp_r0 & (1 << (M2C_FIELD(&data_020cffa0, u16 *, 0x24) - 1)))) {
                goto loop_3;
            }
        } else {
            M2C_FIELD(&data_020cffa0, u16 *, 0x24) = (u16) M2C_FIELD(&data_020cffa0, u16 *, 0);
        }
        M2C_FIELD(&data_020cffa0, s16 *, 0x26)      = func_0208f2b8();
        M2C_FIELD(&data_020cffa0, M2C_UNK **, 0x20) = &data_020cffe0;
        if (func_0208f4d4(&func_02081c98, &data_020cffc0) != 2) {
            func_02080d70(1);
            return;
        }
        func_02080dc8(5);
    }
}
