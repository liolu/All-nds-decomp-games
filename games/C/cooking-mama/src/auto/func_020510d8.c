/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s64 func_0202f368();
s32 func_0206e764();
void func_02038384();
void func_0203830c();
void *func_020197fc();                              /* extern */
M2C_UNK func_0202ebc4();                     /* extern */
M2C_UNK func_02038394();                         /* extern */
extern M2C_UNK data_020bac26;
extern u8 *data_021108b8;
extern void *data_021108c4;
extern M2C_UNK func_020510a4;

void func_020510d8(void) {
    s32 temp_r0;
    s32 temp_r6;
    s64 temp_ret;
    s32 var_r6;
    void **var_r3;
    void *temp_r4;

    temp_ret                        = func_0202f368();
    temp_r0                         = temp_ret;
    temp_r6                         = func_0206e764(temp_r0, (s32) (temp_ret >> 32));
    temp_r4                         = func_020197fc();
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x28) + 1);
    if (((M2C_FIELD(temp_r6, u16 *, 4) != 1) || ((s32) M2C_FIELD(temp_r0, s32 *, 0x28) < 6)) &&
        ((s32) M2C_FIELD(temp_r0, s32 *, 0x28) < (s32) M2C_FIELD(temp_r0, s16 *, 0x44))) {
        return;
    }
    func_0202ebc4(0xE);
    func_0202ebc4(0xF);
    func_0202ebc4(0x10);
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    func_02038384(0);
    func_0203830c(0);
    var_r6 = 0;
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x2C) > 0) {
        var_r3 = &data_021108c4;
        do {
            var_r6 += 1;
            M2C_FIELD(*var_r3, s16 *, 0x1A) = 0;
            var_r3                          = (void **) ((s8 *) var_r3 + 0x14);
        } while (var_r6 < (s32) M2C_FIELD(temp_r0, s32 *, 0x2C));
    }
    if (M2C_FIELD(temp_r4, s16 *, 0x16) != 4) {
        func_02038394((s16) (M2C_FIELD(temp_r0, s32 *, 0x2C) * 0x5A));
    } else {
        func_02038394(*((s16 *) ((s8 *) &data_020bac26 + (*data_021108b8 * 6))));
    }
    M2C_FIELD(func_020197fc(), s16 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0)       = &func_020510a4;
}
