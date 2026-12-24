#include "m2c.h"

M2C_UNK func_02022c40();                            /* extern */
s32 func_0208db98();                                /* extern */
M2C_UNK func_0208deec(s32, s32);                    /* extern */
M2C_UNK func_02093bf8(s32, s32);                    /* extern */
s32 func_02093dd0(s32, M2C_UNK *);                  /* extern */
void *func_020a1884();                              /* extern */
M2C_UNK func_020aa00c(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020b8d4c;

void func_020220ec(void *arg0) {
    s32 temp_r4;

    if (!(M2C_FIELD(arg0, u16 *, 4) & 2)) {
        return;
    }
    func_02022c40(arg0);
    func_0208deec(func_0208db98(), M2C_FIELD(arg0, s32 *, 0x138));
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    temp_r4                       = M2C_FIELD(func_020a1884(), s32 *, 0x14);
    func_02093bf8(temp_r4, func_02093dd0(temp_r4, &data_020b8d4c));
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x14), 0);
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) & ~2);
}
