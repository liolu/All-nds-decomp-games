/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad988(); /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_ov064_02223590();                /* extern */
M2C_UNK func_ov064_02223984();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02226108;
extern M2C_UNK data_ov064_02226110;
extern M2C_UNK data_ov064_02226118;

void func_ov064_02223868(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xB8) = 1;
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x96, 0);
    func_020ad9fc(&data_021ec67c, 0x96);
    func_ov064_02223984(arg0 + 0x1B0);
    if (M2C_FIELD(arg0, u8 *, 0xBC) != 0) {
        func_020ad988(&data_021ec67c, 1, 0, 1, 1);
    }
    if (func_020ad9e8(&data_021ec67c) == 0) {
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226118));
        return;
    }
    if (func_020ad9e8(&data_021ec67c) == 1) {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xF0, 0, 0, 1, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226110));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xB9) == 0) {
        func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
        M2C_FIELD(arg0, u8 *, 0xB9) = 1U;
    }
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    func_ov064_02223590(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226108));
}
