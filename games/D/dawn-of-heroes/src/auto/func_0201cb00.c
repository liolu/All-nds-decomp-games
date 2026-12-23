/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0201ae88();                         /* extern */
M2C_UNK func_0201b7f4();         /* extern */
s32 func_0205ad50();                        /* extern */
s32 func_0208b308();             /* extern */
s32 func_0208bdd8(); /* extern */
s32 func_02094c4c();                                /* extern */
extern M2C_UNK data_02099ca0;
extern M2C_UNK data_02099cb0;
extern M2C_UNK data_020bfed4;
extern M2C_UNK func_0201cc6c;
extern M2C_UNK func_0201cd4c;

void func_0201cb00(void *arg0) {
    if (func_0208b308(0xE, &func_0201cd4c, 0) != 0) {
        func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32),
                  4)(&data_02099ca0, 0x896, func_0208b308(0xE, &func_0201cd4c, 0));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s16 *, 0xEC)  = 0x1F6;
    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0x148) = func_0205ad50(func_02094c4c() << 6, 0x01FF6210);
    if (func_0208bdd8(&func_0201cc6c, M2C_FIELD(arg0, s32 *, 0x28), 0x2C0, M2C_FIELD(arg0, s32 *, 0x24), 0x60, 1) != 2) {
        func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4)(
            &data_02099cb0, 0x898,
            func_0208bdd8(&func_0201cc6c, M2C_FIELD(arg0, s32 *, 0x28), 0x2C0, M2C_FIELD(arg0, s32 *, 0x24), 0x60, 1));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
    }
}
