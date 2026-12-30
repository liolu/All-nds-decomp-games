#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
M2C_UNK func_0209cc8c();                      /* extern */
extern M2C_UNK data_ov034_022064c0;
extern M2C_UNK data_ov034_022064f0;

void *func_ov034_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov034_022064c0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov034_022064f0;
    func_0208c944(arg0 + 0xbc8);
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xc08) = 0;
    func_0209cc8c(arg0 + 0xc10);
    func_02089acc(arg0 + 0xeec);
    return arg0;
}
