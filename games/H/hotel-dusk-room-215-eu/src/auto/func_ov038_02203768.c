#include "m2c.h"

void func_020285a8();
void func_ov038_02201628();
void func_0208619c();
extern M2C_UNK data_02101a58;

void func_ov038_02203768(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x548) != 0) && (M2C_FIELD(arg0, s16 *, 0x54C) != 0)) {

    } else {
        func_020285a8(arg0 + 0xC);
    }
    func_ov038_02201628(arg0);
    func_0208619c(&data_02101a58, 6, 0xA, -0x1000, -0x1000, 0x1000, 0x1000, 0x1E66, 0x1F, 0x14, 0, (s32) (-0x1000U >> 0x11),
                  0);
    func_0208619c(&data_02101a58, 6, 0xB, -0x1000, -0x1000, 0x1000, 0x1000, 0x2000, 0x1F, 0x15, 0, (s32) (-0x1000U >> 0x11),
                  0);
}
