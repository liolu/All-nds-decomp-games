/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ae88();                         /* extern */
M2C_UNK func_0201b7f4();         /* extern */
s32 func_0205ad50();                        /* extern */
s32 func_0208bb3c();                       /* extern */
s32 func_02094c4c();                                /* extern */
extern M2C_UNK data_02099b90;
extern M2C_UNK data_020bfed4;
extern M2C_UNK func_0201c2bc;

void func_0201c1e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xF8) == 2) {
        M2C_FIELD(arg0, s16 *, 0xEC) = 0x1F5;
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s16 *, 0xEC)  = 0x1F6;
    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0x148) = func_0205ad50(func_02094c4c() << 6, 0x01FF6210);
    if (func_0208bb3c(&func_0201c2bc) != 2) {
        func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4)(&data_02099b90, 0x6D3,
                                                                                              func_0208bb3c(&func_0201c2bc));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
    }
}
