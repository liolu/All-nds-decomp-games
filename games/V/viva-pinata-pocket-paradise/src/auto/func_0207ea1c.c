/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffee68();                            /* extern */
M2C_UNK func_0207eacc();                         /* extern */
M2C_UNK func_0208b8dc();                   /* extern */
M2C_UNK func_0208b8e8(); /* extern */
extern M2C_UNK data_020cd90c;
extern M2C_UNK data_020cdc0c;
extern s8 data_027e003c;
extern s8 data_027e03c8;
extern M2C_UNK data_027e03d4;
extern M2C_UNK data_027e03fc;
extern M2C_UNK data_027e0404;
extern M2C_UNK func_01ffee44;

void func_0207ea1c(void) {
    M2C_FIELD(&data_020cdc0c, s32 *, 0x38) = 0;
    M2C_FIELD(&data_027e03fc, u8 *, 4)     = 0U;
    M2C_FIELD(&data_020cd90c, s32 *, 0)    = 0;
    M2C_FIELD(&data_020cd90c, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_027e03fc, void **, 0) =
        (void *) ((M2C_UNK *) ((s8 *) &data_027e0404 + (0x784 * M2C_FIELD(&data_027e03fc, u8 *, 4))));
    M2C_FIELD(&data_027e03fc, s8 *, 5) = 0;
    func_01ffee68();
    M2C_FIELD(&data_027e03fc, u8 *, 4) = (u8) (1 ^ M2C_FIELD(&data_027e03fc, u8 *, 4));
    M2C_FIELD(&data_027e03fc, void **, 0) =
        (void *) ((M2C_UNK *) ((s8 *) &data_027e0404 + (0x784 * M2C_FIELD(&data_027e03fc, u8 *, 4))));
    func_01ffee68();
    func_0207eacc(0);
    data_027e003c = 6;
    data_027e03c8 = 0;
    func_0208b8dc(&data_027e03d4);
    func_0208b8e8(&data_027e03d4, 0xBC, 2, &func_01ffee44, 0);
}
