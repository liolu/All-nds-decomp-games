/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();
M2C_UNK func_020a3818();
M2C_UNK func_020a6d30();
M2C_UNK func_020a72ac();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020abd84();
M2C_UNK func_020abdb8();
M2C_UNK func_020abe58();
M2C_UNK func_020ad194();
M2C_UNK func_020b40d4();
M2C_UNK func_020b7848();
M2C_UNK func_020b89f4();
M2C_UNK func_ov043_02224120();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_0222701c;
extern M2C_UNK data_ov043_022270d0;
extern M2C_UNK data_ov043_0222710c;
void func_ov043_02224008(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 var_r6;
    s32 var_r4;
    temp_r0 = *((s32 *) (((s8 *) arg0) - -0x44));
    switch (temp_r0) {
        case 0:
            func_020a3818(sp1C, &data_ov043_022270d0);
            func_020abd84(&data_021ec67c, sp1C, 1);
            func_020abdb8(&data_021ec67c, *((s32 *) (((s8 *) (&data_ov043_0222701c)) + 8)));
            if (func_020a74d8(arg0 + 0x58) != 0) {
                func_020b89f4(arg0 + 0x58);
                func_020a3818(sp10, &data_ov043_0222710c);
                func_020a6d30(arg0 + 0x58, sp10, 0, 0);
                func_020b40d4(arg0 + 0x58, 0);
                var_r6 = 0;
                var_r4 = 0;
                if (func_020a74d8(arg0 + 0x70) != 0) {
                    func_020abcc4(sp8, arg0 + 0x70);
                    var_r6 = 1;
                    if (!func_020a74d8(sp8)) {
                        var_r4 = 1;
                    }
                }
                if (var_r6 != 0) {
                    func_02016c74(sp8);
                }
                if (var_r4 != 0) {
                    func_020ad194(arg0 + 0x70);
                    func_020b7848(sp0, arg0 + 0x58);
                    func_020abe58(arg0 + 0x70, sp0, 0, 0);
                    func_02016c74(sp0);
                }
            }
            break;

        case 1:
            if (func_020a74d8(arg0 + 0x3C) != 0) {
                func_020a72ac(arg0 + 0x3C, 0);
            }
            break;
    }

    func_ov043_02224120(arg0);
}
