/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020463cc();                         /* extern */
M2C_UNK func_0204f938();                            /* extern */
void *func_0204fa24();                           /* extern */
M2C_UNK func_02056790();                            /* extern */
M2C_UNK func_0206b4c0();       /* extern */
M2C_UNK func_0206bc88();                /* extern */
extern M2C_UNK data_020c20ac;

void func_0204f8cc(void) {
    s32 var_r8;
    void *temp_r0;

    M2C_FIELD(&data_020c20ac, s32 *, 0x208) = func_020463cc(0x20);
    func_0204f938();
    var_r8 = 1;
    do {
        temp_r0 = func_0204fa24(var_r8);
        func_0206bc88(temp_r0 + 8, 0x67);
        func_0206b4c0(M2C_FIELD(temp_r0, s32 *, 8), 0x1800, 0xC00);
        var_r8 += 1;
    } while (var_r8 <= 2);
    func_02056790();
}
