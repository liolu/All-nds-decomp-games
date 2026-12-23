/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8850();                      /* extern */
s32 func_02016560();                             /* extern */
M2C_UNK func_0203313c(); /* extern */
M2C_UNK func_02033bec();                   /* extern */
extern M2C_UNK data_021ab244;

void func_02018c94(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02016560(M2C_FIELD(arg0, s32 *, 0x5C));
    func_01ff8850(arg0 + 0xC);
    M2C_FIELD(&data_021ab244, s32 *, 4) = temp_r4;
    func_0203313c(0, 3, 1, 0, M2C_FIELD(arg0, s32 *, 0x70), 0);
    func_02033bec(&data_021ab244);
    func_01ff8850(arg0 + 0xC);
    func_0203313c(0, 3, 3, 1, M2C_FIELD(arg0, s32 *, 0x70), 0);
    func_02033bec(&data_021ab244);
}
