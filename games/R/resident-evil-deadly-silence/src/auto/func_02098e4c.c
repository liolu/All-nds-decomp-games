/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24ac];
    u8 unk_24ac;
    u8 unk_24ad[0x2];
    u8 unk_24af;
    u8 unk_24b0[0x7];
    u8 unk_24b7;
} Obj;

M2C_UNK func_020985cc();                     /* extern */
s64 func_02098820(); /* extern */
M2C_UNK func_0209f4c8(); /* extern */
s64 func_020b79d4();                          /* extern */

void func_02098e4c(void) {
    u32 var_r1;
    s64 temp_ret;
    s64 temp_ret_2;
    s32 var_r0;

    var_r0 = ((Obj *) data_02137ed8)->unk_24af;
    var_r1 = (u32) (var_r0 << 0x19) >> 0x1F;
    if (var_r1 != 0) {
        if (((u32) (var_r0 << 0x1D) >> 0x1F) == 0) {
            func_0209f4c8(data_02137ed8 + 0x39C, 0, &data_02120654, 0xE74E, 0);
            func_0209f4c8(data_02137ed8 + 0x39C, 1, &data_0212065c, 0xE74F, 0);
            ((Obj *) data_02137ed8)->unk_24af = (u8) (((Obj *) data_02137ed8)->unk_24af | 4);
        }
        if (((Obj *) data_02137ed8)->unk_24b7 & 2) {
            func_02098820(0, 0, 0x12, (u16) (((((Obj *) data_02137ed8)->unk_24ac * 0xF) + 3) * 8), 0xA0, 0, 2);
        }
        func_02098820(0, 0, 0x1A, 0x18U, 0xA0, 0, 2);
        func_02098820(0, 0, 0x1A, 0x90U, 0xA0, 0, 2);
        temp_ret = func_020b79d4(1);
        var_r0   = (s32) temp_ret;
        var_r1   = (s32) (temp_ret >> 32);
        if (var_r0 == 0) {
            temp_ret_2 = func_02098820(0, 0, 0x16, (u16) (((((Obj *) data_02137ed8)->unk_24ac * 0xF) + 3) * 8), 0xA0, 0, 0);
            var_r0     = (s32) temp_ret_2;
            var_r1     = (s32) (temp_ret_2 >> 32);
        }
    }
    func_020985cc(var_r0, var_r1);
}
