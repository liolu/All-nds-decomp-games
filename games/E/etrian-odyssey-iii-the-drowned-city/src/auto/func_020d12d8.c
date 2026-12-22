/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
s32 func_02035ac8();                         /* extern */
M2C_UNK func_02035ae0();                     /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_0206c348();                            /* extern */
M2C_UNK func_0206c3a8();                            /* extern */
M2C_UNK func_0206c48c();                            /* extern */
void *func_020d0a0c();                              /* extern */
M2C_UNK func_020d0b7c();                            /* extern */
M2C_UNK func_020d0d20();                            /* extern */
M2C_UNK func_020d0e08();                            /* extern */
M2C_UNK func_020d0f2c();                            /* extern */
M2C_UNK func_020d1128();                            /* extern */
s32 *func_020d13d4();                               /* extern */
s32 *func_020d15a4();                               /* extern */
extern M2C_UNK data_02136ba4;

void func_020d12d8(void) {
    func_0206c3a8();
    func_0206c48c();
    func_0206c348();
    func_020d1128();
    func_020d0f2c();
    func_020d0e08();
    func_020d0b7c();
    func_020d0d20();
    if (*func_020d13d4() != 0) {
        func_02069430(*func_020d13d4());
        *func_020d13d4() = 0;
    }
    if (*func_020d15a4() != 0) {
        func_02069430(*func_020d15a4());
        *func_020d15a4() = 0;
    }
    if (M2C_FIELD(&data_02136ba4, s32 *, 4) != 0) {
        func_0202e430();
        M2C_FIELD(&data_02136ba4, s32 *, 4) = 0;
    }
    if ((M2C_FIELD(func_020d0a0c(), u8 *, 0x720) == 1) && (func_02035ac8(4) != 0)) {
        func_02035ae0(4);
    }
    M2C_FIELD(&data_02136ba4, s32 *, 0) = 0;
}
