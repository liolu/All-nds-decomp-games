/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov068_022298ec();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov068_0222b630;
extern M2C_UNK data_ov068_0222bbe8;

void func_ov068_02229870(void *arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020a3818(sp14, &data_ov068_0222b630);
    func_020bd448(spC, &data_021ebfe9, 2, sp14, 0xFF, -1, 0);
    func_020ad684(arg0 + 0x64, spC);
    func_020a4e24(spC);
    func_020a6f74(arg0 + 0x64, 1);
    M2C_FIELD(arg0, s32 *, 0x1F30) = 0;
    func_020a8454(&data_021ec7a8);
    func_ov068_022298ec(arg0 + 0x1F34);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222bbe8));
}
