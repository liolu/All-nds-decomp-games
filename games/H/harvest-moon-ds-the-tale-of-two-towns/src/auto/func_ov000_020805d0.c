/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202e6b4();                            /* extern */
M2C_UNK func_0202e9d4();                /* extern */
M2C_UNK func_0202e9ec();                /* extern */
M2C_UNK func_0202ea0c();                    /* extern */
M2C_UNK func_0202eac8();                      /* extern */
M2C_UNK func_0202fd90();                 /* extern */
M2C_UNK func_02031118();                     /* extern */
s32 func_ov000_0208527c(); /* extern */
void *func_ov000_02086b28();        /* extern */
s32 func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208bfc4;
extern void *data_ov000_0208ed28;
extern M2C_UNK func_ov000_02080748;

void func_ov000_020805d0(void) {
    M2C_UNK sp0;
    s32 var_r7;

    data_ov000_0208ed28                         = func_ov000_02086b28(0xAC, 4);
    M2C_FIELD(data_ov000_0208ed28, s32 *, 0xA4) = func_ov000_0208527c(&data_ov000_0208bfc4, &sp0, 0x20);
    func_0202e6b4();
    func_0202fd90(data_ov000_0208ed28, M2C_FIELD(data_ov000_0208ed28, s32 *, 0xA4));
    var_r7 = 0;
    func_02031118(0);
    func_0202eac8(data_ov000_0208ed28 + 0xA0);
    do {
        func_0202e9d4(var_r7, 0x7F);
        func_0202e9ec(var_r7, 1);
        func_0202ea0c(var_r7, 0);
        var_r7 += 1;
    } while (var_r7 < 0x20);
    M2C_FIELD(data_ov000_0208ed28, s32 *, 0xA8) = func_ov000_02087d94(0, &func_ov000_02080748, 0, 0xC8);
}
