/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f504();                   /* extern */
M2C_UNK func_0203f558();                   /* extern */
M2C_UNK func_0204ea78();                      /* extern */
M2C_UNK func_0205087c();                      /* extern */
extern M2C_UNK data_020cf890;
extern M2C_UNK data_020d0208;

void func_02050810(void *arg0) {
    func_0203f504(&data_020d0208);
    if (M2C_FIELD(&data_020cf890, s32 *, 4) != 0) {
        func_0203f504(M2C_FIELD(&data_020cf890, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0204ea78(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_0205087c(arg0);
    func_0203f558(&data_020d0208);
    if (M2C_FIELD(&data_020cf890, s32 *, 4) != 0) {
        func_0203f558(M2C_FIELD(&data_020cf890, s32 *, 4) + 0x4C8);
    }
}
