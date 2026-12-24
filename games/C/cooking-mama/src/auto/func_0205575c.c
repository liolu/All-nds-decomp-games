/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_02038374();
s32 func_0202ac30();
void func_0206dbb0();
M2C_UNK func_0202c03c();             /* extern */
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_021115c0;
extern M2C_UNK func_020556d0;

void func_0205575c(void) {
    M2C_UNK var_r1;
    s32 temp_r2;
    s32 temp_r4;
    void *temp_r1;

    temp_r4 = func_0202f368();
    if (func_02038374() == 0) {
        return;
    }
    temp_r2                                                = M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s32 *, 0x38) * 8;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8) = (s16) ((((s32) temp_r2 / 512)) + 0x58);
    temp_r1                                                = M2C_FIELD(temp_r4, void **, 0x20);
    if (M2C_FIELD(temp_r1, s32 *, 0x38) != 0x200) {
        return;
    }
    if (func_0202ac30(M2C_FIELD(temp_r1, s32 *, 0x20), 0) == 0) {
        return;
    }
    func_0206dbb0(4, 1);
    func_0202ec14(0x4E);
    if (data_021115c0 == 1) {
        var_r1 = 4;
    } else {
        var_r1 = 0xD;
    }
    func_0202c03c(M2C_FIELD(temp_r4, void **, 0x1C), var_r1);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)                         = &func_020556d0;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x20), s32 *, 0x38) = 0;
}
