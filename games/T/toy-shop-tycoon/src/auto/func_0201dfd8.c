/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_02006ec0();                            /* extern */
M2C_UNK func_0201b04c(); /* extern */
M2C_UNK func_0201b558();                      /* extern */
M2C_UNK func_0201d068();                     /* extern */
M2C_UNK func_0201e1ac();                      /* extern */
M2C_UNK func_0201f3fc();                      /* extern */
M2C_UNK func_0201f5c8();                      /* extern */
M2C_UNK func_020259b4();                         /* extern */
M2C_UNK func_02026dc8();                     /* extern */
M2C_UNK func_020270c4();                         /* extern */
M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_02027318();                         /* extern */
M2C_UNK func_02027734();                         /* extern */
M2C_UNK func_02073bd8();                            /* extern */
extern s32 data_0207c72c;
extern s32 data_0207c7cc;
extern s32 data_0207c7d0;
extern s32 data_0207c804;
extern void *data_02084fec;
extern M2C_UNK data_020850bc;
extern M2C_UNK data_020850fc;
extern void *data_020860b8;
extern M2C_UNK func_0201dfac;

void func_0201dfd8(void) {
    s32 var_r6;
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;

    func_02073bd8();
    var_r6 = 0;
    while (var_r6 < 9) {
        temp_r0 = *((M2C_UNK *) ((s8 *) &data_020850fc + (var_r6 * 4)));
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        }
        temp_r0_2 = *((M2C_UNK *) ((s8 *) &data_020850fc + (var_r6 * 4)));
        if ((temp_r0_2 != 0) && (temp_r0_2 != 0)) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        *((M2C_UNK *) ((s8 *) &data_020850fc + (var_r6 * 4))) = 0;
        var_r6 += 1;
    }
    func_0201f5c8(M2C_FIELD(&data_020850bc, void **, 4));
    temp_r4 = M2C_FIELD(&data_020850bc, void **, 4);
    if (temp_r4 != 0) {
        func_0201f3fc(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(&data_020850bc, void **, 4) = NULL;
    func_0201d068(M2C_FIELD(&data_020850bc, void ***, 0));
    if (M2C_FIELD(&data_020850bc, void ***, 0) != 0) {
        M2C_FIELD(*M2C_FIELD(&data_020850bc, void ***, 0), M2C_UNK(**)(), 4)(M2C_FIELD(&data_020850bc, void ***, 0));
    }
    func_02026dc8(M2C_FIELD(&data_020850bc, void ***, 8));
    if (M2C_FIELD(&data_020850bc, void ***, 8) != 0) {
        M2C_FIELD(*M2C_FIELD(&data_020850bc, void ***, 8), M2C_UNK(**)(), 4)(M2C_FIELD(&data_020850bc, void ***, 8));
    }
    func_02027734(data_0207c804);
    func_020259b4(data_0207c72c);
    temp_r4_2 = data_02084fec;
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_0201b558(temp_r4_2);
            func_020271a0(temp_r4_2);
        }
        data_02084fec = NULL;
    }
    if (data_020860b8 != 0) {
        func_0201e1ac();
        temp_r4_3 = data_020860b8;
        if (temp_r4_3 != 0) {
            func_0201e1ac(temp_r4_3);
            func_0201b04c(M2C_FIELD(temp_r4_3, s32 *, 0x14), 0x10, 8, &func_0201dfac);
            func_020271a0(temp_r4_3);
        }
        data_020860b8 = NULL;
    }
    func_02027318(data_0207c7d0);
    func_020270c4(data_0207c7cc);
    func_02006ec0();
}
