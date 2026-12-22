/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02015f10();                   /* extern */
M2C_UNK func_020387b0();                   /* extern */
M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_02059e00();                         /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern u8 data_02102a00;
extern M2C_UNK data_02102a0c;
extern M2C_UNK data_02102a34;
extern s32 data_0215a860;
extern M2C_UNK func_02000ebc;
extern M2C_UNK func_02000f1c;

void *func_02001118(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a0c;
    if (data_02102a00 != 0) {
        func_020387b0(&func_02000f1c);
        func_02015f10(&func_02000ebc);
        func_0203888c();
    }
    data_0215a860 = 0;
    func_02059e00(M2C_FIELD(arg0, s32 *, 0x198));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
