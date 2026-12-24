/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a8c();                  /* extern */
M2C_UNK func_020a6c10();                  /* extern */
M2C_UNK func_020ad894();       /* extern */
extern M2C_UNK data_0215a888;
extern M2C_UNK data_02161b10;
extern M2C_UNK data_02161b1c;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec684;

void func_020ad7dc(void) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a6a8c(sp8);
    (*(s32 * *) sp8) = &data_0215a888;
    (*(s32 * *) sp8) = &data_02161b1c;
    (*(s32 * *) sp8) = &data_02161b10;
    func_020ad894(&data_021ec67c, sp8);
    func_020a6c10(sp8);
    func_020a6a8c(sp0);
    (*(s32 * *) sp0) = &data_0215a888;
    (*(s32 * *) sp0) = &data_02161b1c;
    (*(s32 * *) sp0) = &data_02161b10;
    func_020ad894(&data_021ec684, sp0);
    func_020a6c10(sp0);
}
