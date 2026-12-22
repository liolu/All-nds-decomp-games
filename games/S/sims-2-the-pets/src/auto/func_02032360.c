/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020322e4();                            /* extern */
M2C_UNK func_02077c10();          /* extern */
M2C_UNK func_020aabdc();                      /* extern */
s32 func_020b4584();               /* extern */
M2C_UNK func_020b45dc();                    /* extern */
M2C_UNK func_020d12a4();                /* extern */
M2C_UNK func_020d15a4();                /* extern */
M2C_UNK func_020d2b98();  /* extern */
s32 func_020d2f68(); /* extern */
s32 func_020d31f8();                                /* extern */
extern M2C_UNK data_021071ac;
extern M2C_UNK data_021071d4;
extern M2C_UNK data_02139d3c;

void func_02032360(void *arg0) {
    s32 temp_r0;

    func_020322e4();
    func_020b45dc(arg0 + 0x1020, M2C_FIELD(&data_02139d3c, s32 *, 0x18));
    temp_r0 = func_020b4584(arg0 + 0x1020, &data_021071ac);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = func_020d2f68(func_020d31f8(), temp_r0, 1, -1, 0);
        func_020d12a4(M2C_FIELD(arg0, s32 *, 0xA4), 1);
        func_020d15a4(M2C_FIELD(arg0, s32 *, 0xA4), 3);
        func_020d2b98(func_020d31f8(), temp_r0, 0, 0x8000);
    }
    func_020b4584(arg0 + 0x1020, &data_021071d4);
    M2C_FIELD(arg0, u16 *, 0x96) = (u16) (M2C_FIELD(arg0, u16 *, 0x96) | 0x10);
    func_020aabdc(arg0 + 0x18);
    func_02077c10(&data_02139d3c, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 1);
}
