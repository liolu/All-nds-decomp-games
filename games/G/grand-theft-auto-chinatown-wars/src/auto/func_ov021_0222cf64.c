/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_ov021_02225184(); /* extern */
extern M2C_UNK data_ov021_02231dd8;
extern M2C_UNK data_ov021_02231de0;
extern M2C_UNK data_ov021_02231de8;
extern M2C_UNK data_ov021_02231df0;

void func_ov021_0222cf64(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18;
    s32 var_r0;

    sp18 = arg3;
    if (arg2 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x1FF4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1FF4) + 1);
    }
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov021_02231df0));
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov021_02231de8));
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov021_02231de0));
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov021_02231dd8));
    func_ov021_02225184(arg0 + 0x1C + (0xD0 * arg1), arg1, arg2, sp18, arg4, sp34, sp2C, sp24, sp1C,
                        M2C_FIELD(arg0, s32 *, 0x1FDC));
    func_01ff80e0((*(s32 *) sp1C), sp1C);
    func_01ff80e0((*(s32 *) sp24), sp24);
    func_01ff80e0((*(s32 *) sp2C), sp2C);
    func_01ff80e0((*(s32 *) sp34), sp34);
    if (arg2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x1FD0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1FD0) + 1);
    }
}
