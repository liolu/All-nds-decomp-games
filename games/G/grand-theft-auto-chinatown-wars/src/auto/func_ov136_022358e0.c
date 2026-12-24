/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                         /* extern */
s32 func_02002fb0(); /* extern */
M2C_UNK func_020549d4();       /* extern */
M2C_UNK func_0213506c();    /* extern */
M2C_UNK func_02136ea8();            /* extern */
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern M2C_UNK data_ov136_02235acc;
extern M2C_UNK data_ov136_02235c6c;

void func_ov136_022358e0(void *arg0) {
    s32 sp8[32];
    s32 sp0[2];
    s32 temp_r0;

    func_0213506c(sp8, &data_ov136_02235c6c, *(u8 *) ((s8 *) &data_ov136_02235acc + M2C_FIELD(arg0, u8 *, 0x20C)));
    temp_r0 = func_02002fb0(&data_02172268, sp8, &data_02171860, 0);
    func_02136ea8(temp_r0, arg0 + 0x218, 0x128);
    func_02001880(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    func_020549d4(arg0, arg0 + 0x238, sp0);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) ((*(s32 *) sp0) >> 0xC);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(sp0, s32 *, 4) >> 0xC);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
}
