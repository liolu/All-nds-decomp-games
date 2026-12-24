/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006184();          /* extern */
s32 func_020188f0();                       /* extern */
s32 func_0207e0fc();                                /* extern */
s32 func_0207e2b8();                                /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern u16 data_020e0640;
extern M2C_UNK (*data_020e0670)(M2C_UNK *);
extern s32 data_020e0674;
extern s32 data_020e0678;
extern M2C_UNK data_020e06e0;
extern M2C_UNK data_020e07c0;

void func_0207e168(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0207ead0();
        func_0207eaf4(9);
        return;
    }
    if (data_020e0674 != 2) {
        if (func_0207e0fc() != 0) {
            return;
        }
        func_0207eaf4(9);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 3:
            return;
        case 5:
            func_02006184(&data_020e07c0, 0xC0);
            if ((data_020e0678 != 0) && (func_020188f0(&data_020e07c0) != 0)) {
                if (data_020e0670 != NULL) {
                    data_020e0670(&data_020e07c0);
                }
                goto block_23;
            }
            if (((u32) M2C_FIELD(arg0, u16 *, 0x36) >= 8U) &&
                (M2C_FIELD(arg0, s32 *, 0x3C) == M2C_FIELD(&data_020e06e0, s32 *, 8)) &&
                ((M2C_FIELD(arg0, u8 *, 0x43) & 3) == 1)) {
                if (data_020e0670 != NULL) {
                    data_020e0670(&data_020e07c0);
                }
                if (data_020e0640 != 0) {
                    if (func_0207e0fc() != 0) {
                        return;
                    }
                    func_0207eaf4(9);
                    return;
                }
                goto block_23;
            }
        default:
        case 4:
        block_23:
            if (func_0207e2b8() != 0) {
                return;
            }
            func_0207eaf4(9);
            return;
    }
}
