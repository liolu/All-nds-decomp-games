/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 w[34];
} Copy136;

void func_020259d4();
void func_02025b3c();
void func_0206a3a0();
extern M2C_UNK data_0207abc8;
extern s32 data_0207c72c;
extern M2C_UNK data_02080cc0;
extern void **data_020857a8;

void func_0205990c(s32 arg0, s32 arg1) {
    s32 sp0[34];
    s32 temp_r1;
    void **temp_r0;
    void **temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x84C) != arg1) {
        *(Copy136 *) (&((s32 *) sp0)[0]) = *(Copy136 *) &data_0207abc8;
        temp_r1                          = M2C_FIELD(arg0, s32 *, 0x84C);
        if (temp_r1 != -1) {
            func_020259d4(data_0207c72c, temp_r1);
            temp_r0 = M2C_FIELD(arg0, void ***, 0x1D4);
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
            }
            M2C_FIELD(arg0, void ***, 0x1D4) = NULL;
            func_02025b3c(data_0207c72c);
        }
        M2C_FIELD(arg0, void ***, 0x1D4) =
            M2C_FIELD(*data_020857a8, void **(**) (), 8)(data_020857a8, &data_02080cc0, ((s32 *) sp0)[arg1]);
        if (M2C_FIELD(arg0, void ***, 0x1D4) != 0) {
            func_0206a3a0(arg0 + 0x1D8, M2C_FIELD(M2C_FIELD(arg0, void ***, 0x1D4), s32 *, 0x50));
        }
        M2C_FIELD(arg0, s32 *, 0x84C) = arg1;
    }
}
