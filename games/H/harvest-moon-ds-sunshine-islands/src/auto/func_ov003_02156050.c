#include "m2c.h"

M2C_UNK func_02006980();  /* extern */
M2C_UNK func_020069bc();                /* extern */

void func_ov003_02156050(void) {
    M2C_FIELD((void *) 0x040004C0, s32 *, 0)     = 0x7FFFFFFF;
    M2C_FIELD((void *) 0x040004C0, s32 *, 4)     = 0x4210;
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x1C) = 0x1F30CF;
    M2C_FIELD((void *) 0x040004C0, s32 *, 0x40)  = 0;
    M2C_FIELD((void *) 0x040004C0, s32 *, 0x44)  = 0;
    func_02006980(0, 0, -0x1000U, 0);
    func_02006980(1, 0, -0x1000U, -0x1000);
    func_02006980(2, 0xFFF, 0xFFFU, -0x1000);
    func_02006980(3, -0x1000, -0x1000U >> 0x14, -0x1000);
    func_020069bc(0, 0x7FFF);
    func_020069bc(1, 0x7FFF);
    func_020069bc(2, 0x7FFF);
    func_020069bc(3, 0x7FFF);
}
