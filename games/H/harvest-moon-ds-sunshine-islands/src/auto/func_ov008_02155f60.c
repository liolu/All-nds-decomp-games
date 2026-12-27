#include "m2c.h"

M2C_UNK func_01ff8ef8();                         /* extern */
M2C_UNK func_020306e4();                         /* extern */
M2C_UNK func_ov008_02156028();                      /* extern */
extern s32 data_020f577c;
extern M2C_UNK data_ov008_021569e0;

void func_ov008_02155f60(void) {
    func_ov008_02156028();
    func_020306e4(M2C_FIELD(&data_ov008_021569e0, s32 *, 0));
    func_020306e4(M2C_FIELD(&data_ov008_021569e0, s32 *, 4));
    func_01ff8ef8(data_020f577c);
}
