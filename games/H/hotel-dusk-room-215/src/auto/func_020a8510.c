#include "m2c.h"

void func_02083c54();
s32 func_02083420();
s32 func_01ff98f8();
s32 func_01ff987c();
void func_02088ef4();
void func_020a64c8();
void func_02004f30();
extern M2C_UNK data_020fbdf0;
extern M2C_UNK data_020fe578;

void *func_020a8510(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbdf0;
    temp_r0                        = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 4);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    func_02083c54(&data_020fe578, 8, 0, 1, 1);
    func_02083420(&data_020fe578, 8, 0);
    func_02083c54(&data_020fe578, 8, 1, 1, 1);
    func_02083420(&data_020fe578, 8, 1);
    func_02083c54(&data_020fe578, 7, 2, 1, 1);
    func_02083420(&data_020fe578, 7, 2);
    func_02083c54(&data_020fe578, 7, 3, 1, 1);
    func_02083420(&data_020fe578, 7, 3);
    func_02083c54(&data_020fe578, 7, 4, 1, 1);
    func_02083420(&data_020fe578, 7, 4);
    func_01ff98f8(arg0 + 0x1C8);
    func_01ff987c(arg0 + 0x1C8);
    func_02088ef4(arg0 + 0x3C);
    func_020a64c8(arg0);
    func_02004f30(arg0);
    return arg0;
}
