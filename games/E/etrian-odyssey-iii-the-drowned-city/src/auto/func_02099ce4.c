/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020925bc();                              /* extern */
M2C_UNK func_020995f8();                            /* extern */
M2C_UNK func_02099820();                            /* extern */
M2C_UNK func_020998a8();                            /* extern */
M2C_UNK func_02099960();                            /* extern */
M2C_UNK func_02099bc8();                            /* extern */
s32 func_0209dbcc();                          /* extern */
M2C_UNK func_0209ef30();                     /* extern */

void func_02099ce4(void) {
    void *temp_r4;

    temp_r4 = func_020925bc();
    func_0209ef30(1);
    if (M2C_FIELD(temp_r4, s32 *, 0xC) == 1) {
        func_020995f8();
        if (func_0209dbcc(temp_r4) != 0) {
            func_02099bc8();
            return;
        }
        func_02099960();
        return;
    }
    func_020995f8();
    if (func_0209dbcc(temp_r4) != 0) {
        func_020998a8();
        return;
    }
    func_02099820();
}
