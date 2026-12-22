/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020074dc(); /* extern */
s32 func_020285b4();                         /* extern */
M2C_UNK func_020289f0();            /* extern */
M2C_UNK func_0202a434();       /* extern */
s32 func_0202d410();                             /* extern */
M2C_UNK func_0202d8dc();                      /* extern */
M2C_UNK func_0202d914();                      /* extern */
M2C_UNK func_02093e28();                 /* extern */
extern M2C_UNK data_0219f920;

void func_0202c854(void *arg0, s32 arg1) {
    s32 temp_r6;
    void *temp_r7;

    if (M2C_FIELD(arg0, s32 *, 0x28B24) == -1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28B2C), s16 *, 0) = 0x11;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28B2C), s16 *, 2) = 0x11;
    func_0202d8dc(M2C_FIELD(arg0, void **, 0x28B2C));
    func_0202d914(M2C_FIELD(arg0, void **, 0x28B2C));
    temp_r7 = M2C_FIELD(arg0, void **, 0x28B2C);
    func_02093e28(temp_r7, func_0202d410(arg1));
    temp_r6 = func_020285b4(arg1, (u8) M2C_FIELD(arg0, s32 *, 0x28B24));
    func_020074dc(&data_0219f920, temp_r6, temp_r7, func_0202d410(arg1));
    func_0202a434(arg0, arg1, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x28B48), (u16) (M2C_FIELD(arg0, s32 *, 0x28B24) + 1));
    func_020289f0(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x28B24));
}
