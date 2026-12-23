/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203eeec(); /* extern */
M2C_UNK func_0203f100();                      /* extern */
s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_0204df24();                   /* extern */
extern void *data_020cbf28;
extern M2C_UNK data_020cbf2c;
extern M2C_UNK data_020cc350;
extern M2C_UNK func_0204df30;

void func_0204dec0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    if (data_020cbf28 == NULL) {
        data_020cbf28 = arg0;
        func_0204df24(arg0 + 0xC4);
        func_0204df24(&data_020cbf2c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_0203eeec(arg0, &func_0204df30, arg0, &data_020cc350, 0x400, 0x14);
        func_0203f100(arg0);
    }
    func_0203fff4(temp_r4);
}
