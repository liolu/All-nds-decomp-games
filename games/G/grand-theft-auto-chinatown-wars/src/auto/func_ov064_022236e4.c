/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov064_02223590();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02226140;
extern M2C_UNK data_ov064_02226148;

void func_ov064_022236e4(void *arg0) {
    if (func_020ad9e8(&data_021ec67c) == 1) {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xF0, 1, 1, 1, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226148));
        return;
    }
    if (func_020ad9e8(&data_021ec67c) > 1) {
        if (M2C_FIELD(arg0, u8 *, 0xB9) == 0) {
            func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
            M2C_FIELD(arg0, u8 *, 0xB9) = 1U;
        }
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xF0, 1, 1, 1, 1);
        func_ov064_02223590(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226140));
    }
}
