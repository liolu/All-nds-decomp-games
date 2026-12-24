/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003d64();        /* extern */
s32 func_02003d78();                       /* extern */
M2C_UNK (*func_02053838(s32, s32))(M2C_UNK *);      /* extern */
M2C_UNK func_0205e008(); /* extern */
extern M2C_UNK data_0217212c;
extern M2C_UNK data_021721aa;
extern M2C_UNK data_021721ae;

void func_0205b384(void *arg0) {
    s32 sp10[7];
    s32 sp8[2];
    M2C_UNK (*temp_r0_2)(M2C_UNK *);
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        temp_r5 = M2C_FIELD(temp_r0, s32 *, 0xF4);
        if (temp_r5 != 0) {
            temp_r0_2 = func_02053838(temp_r5, 8);
            if (temp_r0_2 != NULL) {
                func_02003d64(sp8, &data_0217212c);
                func_0205e008(sp10, temp_r5, &data_021721aa, &data_021721ae, sp8, func_02003d78(&data_0217212c));
                temp_r0_2(sp10);
            }
        }
    }
}
