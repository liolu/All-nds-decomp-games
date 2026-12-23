/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052a9c();          /* extern */
M2C_UNK func_0206bd94();               /* extern */
s32 func_0206bdbc();                          /* extern */
s32 func_0206bdd4();               /* extern */
s32 func_0206be14();                          /* extern */
extern M2C_UNK data_0209b5f4;

s32 func_0206c540(void *arg0) {
    M2C_UNK sp0;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE7);
    if (temp_r0 == 0xFF) {
        return 1;
    }
    if ((u32) temp_r0 > 2U) {
        return 0;
    }
    if (func_0206bdbc(arg0 + 0x40) == 0) {
        return 0;
    }
    if (func_02052a9c(arg0 + 0xC0, &data_0209b5f4, 4) != 0) {
        if (func_0206be14(arg0 + 0xC4) == 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
        if ((u32) temp_r0_2 > 0x20U) {
            return 0;
        }
        func_0206bd94(temp_r0_2, &sp0);
        if (func_0206bdd4(arg0 + 0xC0, &sp0) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((func_02052a9c(arg0 + 0xC8, &data_0209b5f4, 4) != 0) && (func_0206be14(arg0 + 0xC8) == 0) &&
        (func_0206be14(arg0 + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
