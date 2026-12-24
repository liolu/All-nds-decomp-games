/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cb74();                            /* extern */
M2C_UNK func_0200cbb4();                      /* extern */
extern M2C_UNK data_021593e4;
extern M2C_UNK data_02159408;
extern M2C_UNK data_02159494;

void *func_020731d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159494;
    if ((M2C_FIELD(arg0, u8 *, 0x14) == 0) && (M2C_FIELD(arg0, s32 *, 0x18) != 0)) {
        func_0200cb74();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0200cbb4();
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0200cbb4();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0200cb74();
    }
    if (M2C_FIELD(arg0, s32 *, 0x120) != 0) {
        func_0200cbb4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x124) != 0) {
        func_0200cbb4();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_021593e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_02159408;
    if ((M2C_FIELD(arg0, u8 *, 0x14) == 0) && (M2C_FIELD(arg0, s32 *, 0x18) != 0)) {
        func_0200cb74();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_0200cbb4(arg0);
    return arg0;
}
