#include "m2c.h"

void func_02027f84();
void func_ov038_021febe8();
void func_020856a8();
extern M2C_UNK data_020fe9bc;

void func_ov038_02200d24(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x548) != 0) && (M2C_FIELD(arg0, s16 *, 0x54C) != 0)) {

    } else {
        func_02027f84(arg0 + 0xC);
    }
    func_ov038_021febe8(arg0);
    func_020856a8(&data_020fe9bc, 6, 0xA, -0x1000, -0x1000, 0x1000, 0x1000, 0x1E66, 0x1F, 0x14, 0, (s32) (-0x1000U >> 0x11),
                  0);
    func_020856a8(&data_020fe9bc, 6, 0xB, -0x1000, -0x1000, 0x1000, 0x1000, 0x2000, 0x1F, 0x15, 0, (s32) (-0x1000U >> 0x11),
                  0);
}
