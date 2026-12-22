/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02012f14();                /* extern */
u32 func_02012f30();                         /* extern */
s32 func_020b0a30();                             /* extern */
s32 func_020bd1ac();                                /* extern */
s32 func_020bd268();                             /* extern */
M2C_UNK func_020bd2b0();                    /* extern */
extern M2C_UNK func_02076650;

void func_02076598(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xD);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02076650;
            M2C_FIELD(arg0, u8 *, 0xD)     = (u8) (M2C_FIELD(arg0, u8 *, 0xD) + 1);
        /* fallthrough */
        case 1:
            M2C_FIELD(arg0, s32 *, 0x44) = func_02012f14(0x800, 0x2000);
            if (func_02012f30(0x3E8) < 0x1F4U) {
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x44));
            }
            M2C_FIELD(arg0, u8 *, 0xD) = (u8) (M2C_FIELD(arg0, u8 *, 0xD) + 1);
        /* fallthrough */
        case 2:
            if (func_020b0a30(M2C_FIELD(arg0, s32 *, 0x44)) < 0x200) {
                M2C_FIELD(arg0, u8 *, 0xD) = 1U;
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x44));
    func_020bd2b0(func_020bd268(M2C_FIELD(arg0, s32 *, 0x44)), 0x3F7AE148);
    M2C_FIELD(arg0, s32 *, 0x44) = func_020bd1ac();
}
