/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov105_0222772c();   /* extern */
M2C_UNK func_ov105_022277b0(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov105_0222bdbc;
extern M2C_UNK data_ov105_0222bf98;
extern M2C_UNK data_ov105_0222bfa4;
extern M2C_UNK data_ov105_0222bfc8;
extern M2C_UNK data_ov105_0222bfd4;

void func_ov105_02227cc4(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    if (M2C_FIELD(arg0, u8 *, 0x13D0) == 0) {
        M2C_FIELD(arg0, u8 *, 0x13D0) = 1U;
        if (M2C_FIELD(arg0, u8 *, 0x1430) == 0) {
            func_ov105_0222772c(&data_ov000_02219fc8, 7, 2);
        } else {
            func_ov105_0222772c(&data_ov000_02219fc8, 7, 3);
        }
        func_ov105_022277b0(arg0, &data_ov105_0222bf98, &data_ov105_0222bfa4);
        if (M2C_FIELD(arg0, u8 *, 0x13DC) != 0) {
            func_ov105_022277b0(arg0, &data_ov105_0222bfc8, &data_ov105_0222bfd4);
        }
        func_020bd22c(sp18, &data_021ebfe9, 0x30, 0);
        func_020a68dc(arg0 + 0x13D4, sp18);
        func_02016cf4(sp18);
        func_020a3818(sp20, &data_ov105_0222bdbc);
        func_020a6d30(arg0 + 0x13D4, sp20, 0, 0);
        func_020a719c(arg0 + 0x13D4, 0);
        func_020a7004(arg0 + 0x13D4, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a6f74(arg0 + 0x13D4, 1);
    }
}
