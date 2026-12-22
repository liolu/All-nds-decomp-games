/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008fbc(); /* extern */
M2C_UNK func_02009d8c(); /* extern */
M2C_UNK func_0200a8b0();            /* extern */
M2C_UNK func_0200aad0();                     /* extern */
s32 func_02026b44();                          /* extern */
M2C_UNK func_020278d0(); /* extern */
M2C_UNK func_020284b0();                /* extern */
M2C_UNK func_0202857c();                            /* extern */
M2C_UNK func_02041c48(); /* extern */
M2C_UNK func_020428e4(); /* extern */
M2C_UNK func_020429f0(); /* extern */
s32 func_ov000_021ffc58();                    /* extern */
s32 func_ov000_021ffe5c();                          /* extern */
extern void *data_0208ac20;

void func_020285bc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r5_2;

    func_0200a8b0(1, 0);
    func_02008fbc(0, 0, 0x10, 0x10, 0x1F, 0);
    func_0200aad0(0);
    func_02008fbc(0x10, 0xD, 0x10, 3, 0x1F, 0);
    func_0200aad0(0);
    func_020278d0(arg0, 0, 0x50, 0x20, 0x28);
    func_020429f0(0x50, 0x50, 0x30, 8, 0x20, 0x58, 0x3EB);
    var_r5  = 0x3E7;
    temp_r0 = func_ov000_021ffe5c();
    switch (temp_r0) {                              /* irregular */
        case 2:
            var_r5 = 0x3EA;
            break;
        case 0:
            var_r5 = 0x3E8;
            break;
        case 1:
            var_r5 = 0x3E9;
            break;
    }
    func_020429f0(0, 8, 0x40, 8, 0x58, 0x58, var_r5);
    var_r5_2 = 0;
    do {
        func_020284b0(arg0, var_r5_2);
        var_r5_2 += 1;
    } while (var_r5_2 < 8);
    func_020428e4(0xA, 0xE, 2, 1, 9, 2, 0x3FA);
    func_020428e4(0xA, 0xD, 1, 1, 0xF, 2, 0x3C9);
    func_02009d8c(9, 8, 4, 1, 0xB, 2, (s32) M2C_FIELD(data_0208ac20, s16 *, 0x36C30), 0, 0);
    func_02009d8c(0xD, 8, 4, 1, 0x10, 2, (s32) M2C_FIELD(data_0208ac20, s16 *, 0x36C32), 0, 0);
    func_020428e4(0xA, 0xF, 2, 1, 9, 3, 0x3FB);
    func_020428e4(0xB, 0xD, 1, 1, 0xF, 3, 0x3C9);
    func_02009d8c(9, 9, 4, 1, 0xB, 3, (s32) M2C_FIELD(data_0208ac20, s16 *, 0x36C34), 0, 0);
    func_02009d8c(0xD, 9, 4, 1, 0x10, 3, (s32) M2C_FIELD(data_0208ac20, s16 *, 0x36C36), 0, 0);
    func_020429f0(0x50, 0, 0x48, 8, 0xA0, 0x28, 0x3E2);
    func_02009d8c(9, 5, 7, 1, 0x14, 6, M2C_FIELD(data_0208ac20, s32 *, 0x36C68), 0, 0);
    func_020429f0(0x50, 8, 0x48, 8, 0xA0, 0x38, 0x3E3);
    func_02009d8c(9, 6, 7, 1, 0x14, 8, func_ov000_021ffc58(data_0208ac20 + 0x36C2C), 0, 0);
    func_020429f0(0x50, 0x10, 0x48, 8, 0xA0, 0x50, 0x3E4);
    func_02009d8c(9, 7, 7, 1, 0x14, 0xB, M2C_FIELD(data_0208ac20, s32 *, 0x36C6C), 0, 0);
    func_020429f0(0x50, 0x18, 0x48, 8, 0x80, 0x68, 0x3E5);
    func_020428e4(5, 0, 1, 1, 0x14, 0xD, 0x3CA);
    func_020428e4(6, 0, 1, 1, 0x17, 0xD, 0x3CA);
    func_020428e4(7, 0, 1, 1, 0x1A, 0xD, 0x3CA);
    func_0202857c();
    func_020429f0(0x50, 0x20, 0x48, 8, 0x80, 0x70, 0x3E6);
    func_020428e4(0x10, 5, 1, 1, 0x14, 0xE, 0x3CA);
    func_02041c48(0xA, 0xB, 0x15, 0xE, func_02026b44(data_0208ac20 + 0x36610));
}
