/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002f2c(void *);                      /* extern */
M2C_UNK func_0200cb74();                            /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
M2C_UNK func_0206dcf4(void *);                      /* extern */
extern M2C_UNK data_02149aa0;
extern M2C_UNK data_02159db4;
extern M2C_UNK data_0215a674;
extern M2C_UNK data_0215aa80;

void *func_020ab274(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a674;
    if (M2C_FIELD(arg0, s32 *, 0x4B0) != 0) {
        func_0200cb74();
    }
    if (M2C_FIELD(arg0, s32 *, 0x4B4) != 0) {
        func_0200cb74();
    }
    if (M2C_FIELD(arg0, s32 *, 0x4B8) != 0) {
        func_0200cb74();
    }
    if (M2C_FIELD(arg0, s32 *, 0x4BC) != 0) {
        func_0200cb74();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x4A4) = &data_02149aa0;
    func_02002f2c(arg0 + 0x4A4);
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0215aa80;
    func_0206dcf4(arg0 + 0x58);
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_02159db4;
    func_0200cbb4(arg0);
    return arg0;
}
