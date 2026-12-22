/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206e978();                            /* extern */
M2C_UNK func_0206e9e8();                            /* extern */
M2C_UNK func_0206ea58();                            /* extern */
void *func_020b4cf0();                              /* extern */
M2C_UNK func_020b4f18();                            /* extern */
M2C_UNK func_020b4fb8();                            /* extern */
M2C_UNK func_020b50c0();                            /* extern */
M2C_UNK func_020b51d0();                            /* extern */
M2C_UNK func_020b52b4();                            /* extern */
M2C_UNK func_020b5670();                            /* extern */
extern s32 data_02135e5c;

void func_020b5698(void) {
    void *temp_r4;

    temp_r4 = func_020b4cf0();
    func_020b4f18();
    func_020b4fb8();
    func_020b50c0();
    func_020b51d0();
    func_020b52b4();
    func_020b5670();
    func_0206ea58();
    if (M2C_FIELD(temp_r4, s32 *, 0x16C) != 4) {
        func_0206e978();
        func_0206e9e8();
    }
    data_02135e5c = 0;
}
