/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */
M2C_UNK func_0209c280();                            /* extern */
s32 func_0209dbcc();                                /* extern */
M2C_UNK func_0209f914(); /* extern */

void func_0209c40c(void) {
    s32 temp_r5;
    void *temp_r4;

    temp_r4 = func_020925bc();
    if (func_0209dbcc() != 0) {
        func_0209c280();
        return;
    }
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 8);
    func_0209f914(temp_r5, 5, 0xC, 0xC);
    func_0209f914(temp_r5, 6, 0x33, 0xC);
    func_0209f914(temp_r5, 7, 0x55, 0xC);
    func_0209f914(temp_r5, 6, 0x77, 0xC);
    func_0209f914(temp_r5, 8, 0x99, 0xC);
    func_0209f914(temp_r5, 9, 0xC, 0x66);
    func_0209f914(temp_r5, 0xA, 0x33, 0x66);
    func_0209f914(temp_r5, 0xB, 0x55, 0x66);
    func_0209f914(temp_r5, 0xA, 0x77, 0x66);
    func_0209f914(temp_r5, 0xC, 0x99, 0x66);
}
