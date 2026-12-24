/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a69d0();                    /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020bd284(); /* extern */
s32 func_ov063_02222e38();                          /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov063_0222e538;
extern M2C_UNK data_ov063_0222eaf0;

void func_ov063_0222acf4(void *arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_020af454();
    func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
    func_02001970(sp1C, 0x2800);
    func_02001970(sp18, 0x4000);
    func_020bd284(sp10, &data_021ebfe9, 0, 0, sp1C, sp18, 0, 0);
    func_020a68dc(arg0 + 0x1684, sp10);
    func_02016cf4(sp10);
    func_020a3818(sp20, &data_ov063_0222e538);
    func_020a6d30(arg0 + 0x1684, sp20, 0, 0);
    func_020b40d4(arg0 + 0x1684, 0x5A);
    func_020a69d0(arg0 + 0x1684, 0);
    M2C_FIELD(arg0, s32 *, 0x1680) = (s32) (func_ov063_02222e38() + 0x5DC);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222eaf0));
}
