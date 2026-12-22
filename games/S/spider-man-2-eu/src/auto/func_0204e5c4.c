/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020387b0();                   /* extern */
M2C_UNK func_0205307c();                      /* extern */
M2C_UNK func_02059e00();                         /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02129d48;
extern s32 data_021631fc;
extern M2C_UNK func_0204e54c;

void *func_0204e5c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02129d48;
    data_021631fc                  = 0;
    func_02059e00(M2C_FIELD(arg0, s32 *, 0x18));
    func_0205307c(arg0 + 0x1C);
    func_020387b0(&func_0204e54c);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    func_02059e0c(arg0);
    return arg0;
}
