/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_0203c764();
void func_0203c6c0();
void func_0206ce78();
void func_02038384();
void *func_020197fc();                              /* extern */
M2C_UNK func_0202f564();          /* extern */
M2C_UNK func_02038394();                         /* extern */
extern M2C_UNK data_020b7120;
extern u8 *data_0210d360;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0203c778;

s32 func_0203c7a8(void) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4                         = func_0202f368();
    temp_r0                         = func_020197fc();
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0x40;
    func_0203c764();
    func_0203c6c0();
    func_0206ce78(temp_r4 + 0x30, M2C_FIELD(temp_r4, s32 *, 0x2C));
    func_0202f564(&func_02038288, 0x15);
    func_02038384(0);
    if (M2C_FIELD(temp_r0, s16 *, 0x16) != 4) {
        func_02038394(0x5DC);
    } else {
        func_02038394(*((s16 *) ((s8 *) &data_020b7120 + (*data_0210d360 * 2))));
    }
    M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_0203c778;
    return (s32) &func_0203c778;
}
