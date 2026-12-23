/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013504();                   /* extern */
M2C_UNK func_02013540();                   /* extern */
M2C_UNK func_0202479c();                      /* extern */
M2C_UNK func_02026324();                      /* extern */
extern M2C_UNK data_0213c300;
extern M2C_UNK data_0213dd78;

void func_0202652c(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 == M2C_FIELD(arg2, s32 *, 0x134)) {
        func_02013504(&data_0213dd78);
        if (M2C_FIELD(&data_0213c300, s32 *, 4) != 0) {
            func_02013504(M2C_FIELD(&data_0213c300, s32 *, 4) + 0x10C8);
        }
        func_02026324(arg2);
        M2C_FIELD(arg2, s32 *, 0x134) = 0;
        M2C_FIELD(arg2, s32 *, 0x138) = 0;
        M2C_FIELD(arg2, s8 *, 0x12C)  = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x128) > 0) {
            func_0202479c(arg2);
            M2C_FIELD(arg2, s32 *, 0x128) = 0;
        }
        func_02013540(&data_0213dd78);
        if (M2C_FIELD(&data_0213c300, s32 *, 4) != 0) {
            func_02013540(M2C_FIELD(&data_0213c300, s32 *, 4) + 0x10C8);
        }
    }
}
