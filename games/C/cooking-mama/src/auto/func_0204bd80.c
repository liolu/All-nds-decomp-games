/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b014(); /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202b1a0();                   /* extern */
M2C_UNK **func_0202f368();                          /* extern */
extern M2C_UNK data_0210fed0;
extern M2C_UNK data_0210feec;
extern M2C_UNK data_0210ff90;
extern M2C_UNK func_0204bd18;

void func_0204bd80(void) {
    M2C_UNK **temp_r4;
    s32 temp_r0;

    temp_r4 = func_0202f368();
    *(s32 *) 0x04000000 &= ~0xE000;
    func_0202b1a0(&data_0210feec);
    func_0202b1a0(&data_0210fed0);
    temp_r0                                = func_0202b024(3, &data_0210ff90, -1, 0, 0);
    M2C_FIELD(&data_0210fed0, s32 *, 0x10) = temp_r0;
    func_0202b014(temp_r0, 0x82, 0x50, 1);
    *temp_r4 = &func_0204bd18;
}
