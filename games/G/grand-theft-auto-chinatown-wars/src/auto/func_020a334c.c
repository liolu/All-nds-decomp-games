/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a33bc();          /* extern */
s32 func_020a845c(); /* extern */
s32 func_020a8474();                  /* extern */
s32 func_020a8800();                  /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ad5d4();                  /* extern */
s32 func_020aeecc();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020a334c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_020a8474(&data_021ec7a8, func_020a8800(&data_021ec7a8, func_020aeecc(&data_021ec67c)));
    func_020a33bc(
        arg0,
        func_020a845c(
            &data_021ec7a8, 0xF7, temp_r4,
            func_020a8474(
                &data_021ec7a8,
                func_020a8800(&data_021ec7a8,
                              func_020ac0cc(&data_021ec67c, func_020ad5d4(&data_021ec67c, func_020aeecc(&data_021ec67c))))),
            0, 0, 0),
        0xA, 0);
}
