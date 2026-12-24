/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207ead0();
s32 func_0207eaf4();
s32 func_0207e59c();
s32 func_02010dbc();
extern s32 data_020e0658;
extern s32 data_020e0674;
extern M2C_UNK data_020e0ea0;

void func_0207e5e0(s32 arg0) {
    s32 temp_r0_2;
    u16 temp_r1;
    u32 temp_r0;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        func_0207ead0(temp_r1);
        func_0207eaf4(9);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 4) - 0xA;
    switch (temp_r0) {
        case 0:
            if (data_020e0658 == 2) {
                if (data_020e0674 == 4) {
                    if (func_0207e59c() != 0) {
                        return;
                    }
                    func_0207eaf4(9);
                    return;
                }
                if (data_020e0674 == 6) {
                    return;
                }
                goto block_20;
            }
            if (data_020e0658 == 4) {
                temp_r0_2 = func_02010dbc(&data_020e0ea0, 0xD, 0xFFFF, 0xC, 1);
                if (temp_r0_2 != 0) {
                    func_0207ead0(temp_r0_2);
                    func_0207eaf4(9);
                    return;
                }
                func_0207eaf4(5);
                return;
            }
        block_20:
            func_0207eaf4(4);
        case 1:
        case 2:
        case 3:
            return;
    }
}
