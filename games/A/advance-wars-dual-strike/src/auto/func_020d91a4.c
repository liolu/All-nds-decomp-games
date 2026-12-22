/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02100d98();                     /* extern */
M2C_UNK func_02100db0();                     /* extern */
M2C_UNK func_02100dc8();                     /* extern */
M2C_UNK func_02105004();            /* extern */
s32 func_0210712c();                                /* extern */
s32 func_021071f4();                                /* extern */
extern M2C_UNK data_022bebac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020d91a4(M2C_UNK arg0) {
    u16 temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    if (M2C_FIELD(temp_r1, u8 *, 0x58) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x1C4), u16 *, 0x34);
    switch (temp_r0) {                              /* irregular */
        case 0xE8:
            func_02105004(0x23, 1);
            func_02100d98(arg0);
            return;
        case 0xF2:
            func_02105004(0x24, 1);
            func_02100db0(arg0);
            return;
        case 0xF8:
            if (func_021071f4() == 0) {
                func_02105004(0x21, 1);
                if (func_0210712c() == 0) {
                    if ((u32) M2C_FIELD(&data_022bebac, u32 *, 0x388) < 0xF423FU) {
                        M2C_FIELD(&data_022bebac, u32 *, 0x388) = (u32) (M2C_FIELD(&data_022bebac, u32 *, 0x388) + 1);
                    }
                }
            } else {
                func_02105004(0x22, 1);
                if ((func_0210712c() == 0) && ((u32) M2C_FIELD(&data_022bebac, u32 *, 0x38C) < 0xF423FU)) {
                    M2C_FIELD(&data_022bebac, u32 *, 0x38C) = (u32) (M2C_FIELD(&data_022bebac, u32 *, 0x38C) + 1);
                }
            }
            func_02100dc8(arg0);
            return;
    }
}
