/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
void *func_02063f44();                              /* extern */
void *func_02064424();                              /* extern */
M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_020697d8();           /* extern */
M2C_UNK func_020a0100();                            /* extern */
void *func_020bd688();                              /* extern */
M2C_UNK func_020bd730();                            /* extern */
M2C_UNK func_020bd7f4();                            /* extern */
M2C_UNK func_020d6c30();                            /* extern */

void func_020bd838(void) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4 = func_020bd688();
    func_020a0100();
    func_020bd730();
    func_020bd7f4();
    if (M2C_FIELD(temp_r4, s32 *, 4) != 0) {
        func_02069430();
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
    }
    func_020d6c30();
    M2C_FIELD(func_02063f44(), s32 *, 4) = 9;
    func_02063f44();
    temp_r4_2 = func_02064424();
    func_02063f44();
    func_020697d8(M2C_FIELD(temp_r4_2, s32 *, 0x4C), M2C_FIELD(func_02064424(), s32 *, 0x24), 0);
    func_0202b6e4(M2C_FIELD(func_02063f44(), s32 *, 0xBC));
    M2C_FIELD(func_02063f44(), s32 *, 0xBC) = 0;
}
