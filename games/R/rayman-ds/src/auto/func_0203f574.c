/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();               /* extern */
M2C_UNK func_0203f66c();              /* extern */
s32 func_02067b54();                             /* extern */
M2C_UNK func_020a4350();                       /* extern */
s32 func_020a43dc();                             /* extern */
extern s16 data_020be320;
extern s32 data_020be334;
extern s32 data_020be344;

void func_0203f574(void *arg0, void *arg1) {
    s32 sp0;
    s16 temp_r1;

    M2C_FIELD(arg1, s32 *, 8) = func_020a43dc(M2C_FIELD(arg0, s16 *, 0x38) * 2);
    func_0203f66c(arg0, arg1);
    if ((s32) M2C_FIELD(arg1, s16 *, 4) < (s32) data_020be320) {
        func_020a4350(arg1 + 8);
        M2C_FIELD(arg1, s32 *, 8) = 0;
        return;
    }
    sp0                       = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 8) = func_02067b54(M2C_FIELD(arg0, s16 *, 0x38) * 2);
    data_020be334 += M2C_FIELD(arg0, s16 *, 0x38) * 2;
    func_02006c64(M2C_FIELD(arg1, s32 *, 8), sp0, M2C_FIELD(arg0, s16 *, 0x38) * 2);
    func_020a4350(&sp0);
    data_020be334 += M2C_FIELD(arg0, s16 *, 0x36) * 4;
    temp_r1 = M2C_FIELD(arg1, s16 *, 4);
    if ((s32) temp_r1 > (s32) data_020be344) {
        data_020be344 = (s32) temp_r1;
    }
    data_020be334 += M2C_FIELD(arg1, s16 *, 4) * 4;
}
