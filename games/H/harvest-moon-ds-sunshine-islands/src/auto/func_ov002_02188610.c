#include "m2c.h"

M2C_UNK func_0202b088();                /* extern */
M2C_UNK func_0205b8f0();           /* extern */
M2C_UNK func_0205b950();  /* extern */
M2C_UNK func_0205b988();                    /* extern */
M2C_UNK func_020786b0();                /* extern */
M2C_UNK func_020786c8();                /* extern */
M2C_UNK func_ov002_021898c8();                      /* extern */
M2C_UNK func_ov002_02189968();                /* extern */
M2C_UNK func_ov002_0218e26c(); /* extern */
M2C_UNK func_ov002_0218f054();      /* extern */
M2C_UNK func_ov002_0218f0c4();       /* extern */
M2C_UNK func_ov002_0218f148();       /* extern */

s32 func_ov002_02188610(void *arg0) {
    s16 temp_r1_2;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    var_r4  = 1;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_ov002_021898c8();
            func_ov002_02189968(arg0);
            func_ov002_0218f0c4(M2C_FIELD(arg0, void **, 0x40), 1);
            func_ov002_0218f054(M2C_FIELD(arg0, void **, 0x40), 0x80, 0x68);
            func_ov002_0218f148(M2C_FIELD(arg0, void **, 0x40), -0x64);
            func_0202b088(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x24), 0x1000);
            func_ov002_0218f0c4(M2C_FIELD(arg0, void **, 0x48), 1);
            M2C_FIELD(arg0, s16 *, 0xB4) = 0x60;
            M2C_FIELD(arg0, s16 *, 0xB6) = 0x48;
            M2C_FIELD(arg0, s16 *, 0xB8) = -0x10;
            func_ov002_0218f054(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(arg0, s16 *, 0xB4), M2C_FIELD(arg0, s16 *, 0xB6));
            func_ov002_0218f148(M2C_FIELD(arg0, void **, 0x48), 0x3E8);
            func_020786b0(M2C_FIELD(arg0, s32 *, 0x60), 1);
            func_020786c8(M2C_FIELD(arg0, s32 *, 0x60), 1);
            M2C_FIELD(arg0, s32 *, 0xA8) = 1;
            break;
        case 1:
            M2C_FIELD(arg0, s8 *, 0x74) = 1;
            func_ov002_0218e26c(arg0, 1, 1);
            M2C_FIELD(arg0, s16 *, 0xB4) = (s16) (M2C_FIELD(arg0, s16 *, 0xB4) + M2C_FIELD(arg0, s16 *, 0xB8));
            func_ov002_0218f054(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(arg0, s16 *, 0xB4), M2C_FIELD(arg0, s16 *, 0xB6));
            temp_r1_2 = M2C_FIELD(arg0, s16 *, 0xB4);
            if (((s32) temp_r1_2 < 0x50) && ((s32) M2C_FIELD(arg0, s16 *, 0xB8) < 0)) {
                M2C_FIELD(arg0, s16 *, 0xB8) = 0x10;
            } else if (((s32) temp_r1_2 > 0xD0) && ((s32) M2C_FIELD(arg0, s16 *, 0xB8) > 0)) {
                M2C_FIELD(arg0, s16 *, 0xB8) = -0x10;
            }
            temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0xC0);
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r1_3 + 1);
            if (temp_r1_3 > 0x3C) {
                func_0205b8f0(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 0);
                func_0205b950(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54), 2, 1);
                func_020786b0(M2C_FIELD(arg0, s32 *, 0x60), 0);
                func_020786c8(M2C_FIELD(arg0, s32 *, 0x60), 0);
                func_0202b088(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x24), 0);
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, s32 *, 0xA8) = 6;
            }
            break;
        case 6:
            temp_r1_4                    = M2C_FIELD(arg0, s32 *, 0xC0);
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r1_4 + 1);
            if (temp_r1_4 > 0x3C) {
                func_ov002_0218f0c4(M2C_FIELD(arg0, void **, 0x40), 0);
                func_ov002_0218f0c4(M2C_FIELD(arg0, void **, 0x48), 0);
                func_0205b988(M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x54));
                var_r4                       = 0;
                M2C_FIELD(arg0, s32 *, 0xC0) = 0;
                M2C_FIELD(arg0, s32 *, 0xA8) = 0;
            }
            break;
    }
    return var_r4;
}
