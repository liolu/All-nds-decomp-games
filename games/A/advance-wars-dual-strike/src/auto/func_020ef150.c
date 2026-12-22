/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                     /* extern */
M2C_UNK func_02023cc0();             /* extern */
M2C_UNK func_02024000();           /* extern */
void *func_02024054();             /* extern */
s32 func_020ef088();                          /* extern */
M2C_UNK func_020ef3ac();        /* extern */
extern M2C_UNK data_0218677c;
extern M2C_UNK data_021868dc;

void func_020ef150(void *arg0) {
    void *temp_r0;

    if ((u32) M2C_FIELD(arg0, u8 *, 0x49) < 0x14U) {
        func_02023cc0(arg0, 0);
        return;
    }
    if (func_020ef088(M2C_FIELD(arg0, u8 *, 0x44), M2C_FIELD(arg0, u8 *, 0x4A)) == 0) {
        func_0200b930(0x96);
    }
    func_020ef3ac(M2C_FIELD(arg0, u8 *, 0x4A), 0x1F8, 5);
    func_02024000(&data_0218677c, arg0);
    temp_r0                         = func_02024054(&data_021868dc, arg0);
    M2C_FIELD(temp_r0, s16 *, 0x3C) = (s16) M2C_FIELD(arg0, s16 *, 0x3C);
    M2C_FIELD(temp_r0, s16 *, 0x3E) = (s16) M2C_FIELD(arg0, s16 *, 0x3E);
}
