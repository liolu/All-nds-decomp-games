/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020163bc();                   /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_020623ac();              /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_ov180_022350b4();                      /* extern */
M2C_UNK func_ov180_02235dd8();                      /* extern */
M2C_UNK func_ov180_02236410();                      /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021842bc;
extern M2C_UNK data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov180_02236afc(void *arg0) {
    s32 temp_r4;
    s32 var_r4;
    void *var_r5;

    func_020545f8();
    func_020163bc(&data_021842bc);
    func_020a841c(&data_021ec7a8);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0xB4) != 0) {
            func_ov180_022350b4();
            func_02001870(M2C_FIELD(var_r5, s32 *, 0xB4));
            M2C_FIELD(var_r5, s32 *, 0xB4) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 3);
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        func_ov180_02235dd8();
        func_02001870(M2C_FIELD(arg0, s32 *, 0xC0));
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        func_ov180_02236410();
        func_02001870(M2C_FIELD(arg0, s32 *, 0xC4));
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 5) {
        func_020088d4(&data_02178a30, 1, 3);
    }
    func_020088d4(&data_02178a30, 1, 1);
    func_02008e94(&data_02178a30, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_020623ac(&data_021e1a48, 1);
}
