/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a8c();                  /* extern */
M2C_UNK func_020a6c10();                  /* extern */
M2C_UNK func_020ad838();             /* extern */
M2C_UNK func_020ad894();       /* extern */
extern M2C_UNK data_0215a888;
extern M2C_UNK data_02161b10;
extern M2C_UNK data_02161b1c;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec684;

void func_020ad750(void) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ad838(sp10, 0);
    func_020ad894(&data_021ec67c, sp10);
    func_020a6c10(sp10);
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        func_020ad838(sp8, 1);
        func_020ad894(&data_021ec684, sp8);
        func_020a6c10(sp8);
        return;
    }
    func_020a6a8c(sp0);
    (*(s32 * *) sp0) = &data_0215a888;
    (*(s32 * *) sp0) = &data_02161b1c;
    (*(s32 * *) sp0) = &data_02161b10;
    func_020ad894(&data_021ec684, sp0);
    func_020a6c10(sp0);
}
