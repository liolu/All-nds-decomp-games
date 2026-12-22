/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200c998(); /* extern */
M2C_UNK func_020129cc();             /* extern */
M2C_UNK func_020129d4();    /* extern */
M2C_UNK func_020129e0();             /* extern */
M2C_UNK func_020129e8();                 /* extern */
M2C_UNK func_020129f0();           /* extern */
M2C_UNK func_0201bff8();                 /* extern */
extern M2C_UNK data_02098dd8;
extern M2C_UNK data_02099058;
extern M2C_UNK data_021156a4;

void func_0201c040(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = arg4;
    func_0200c998(&data_021156a4, M2C_FIELD(arg0, s32 *, 0x40), &data_02099058, arg2 << 0xA, 0xC20, 1);
    func_020129f0(arg0, &data_02098dd8);
    func_020129e8(arg0, arg2 << 5);
    func_020129e0(arg0, arg3);
    func_020129d4(arg0, 8, 8);
    func_020129cc(arg0, 0);
    func_0201bff8(arg0, M2C_FIELD(arg0, s32 *, 0x44));
}
