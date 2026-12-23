/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02027c54();                      /* extern */
M2C_UNK func_0206828c();                    /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern M2C_UNK data_020a4b0c;
extern M2C_UNK data_020a4b70;
extern M2C_UNK data_020a4b9c;
extern M2C_UNK data_020a4bac;
extern s32 data_020bf328;

void *func_02031154(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a4b0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a4b70;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_020a4b9c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC8) = &data_020a4bac;
    func_0206828c(data_020bf328, M2C_FIELD(arg0, s32 *, 0x1C0));
    func_02027c54(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
