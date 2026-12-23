/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d7b0();                         /* extern */
M2C_UNK func_0203dc9c();                         /* extern */
M2C_UNK func_0203dcb0();                         /* extern */
M2C_UNK func_0203ddb8();                            /* extern */
M2C_UNK func_0206b078();                         /* extern */
M2C_UNK func_0206b090(); /* extern */

void func_0206b010(void) {
    func_0206b078(1);
    func_0203ddb8();
    func_0203dcb0(4);
    func_0203dc9c(8);
    func_0206b090(3, 0, 1, 0, 3, 0x10, 0);
    func_0203d7b0(5);
    M2C_FIELD((void *) 0x04001000, s32 *, 0) =
        (s32) ((0x04001000U >> 0x10) | (M2C_FIELD((void *) 0x04001000, s32 *, 0) & 0xFFFFE0FF));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) (0x4084 | (M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & 0x43));
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3);
}
