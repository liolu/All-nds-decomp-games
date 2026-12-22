#include "m2c.h"

M2C_UNK func_02053910(); /* extern */
extern s32 data_021c1500;

void func_02058adc(void *arg0, s32 *arg1, s32 *arg2) {
    func_02053910(data_021c1500, M2C_FIELD(arg0, s32 *, 0x1A8), M2C_FIELD(arg0, s32 *, 0x1AC), arg1, arg2);
    *arg1 <<= 0xC;
    *arg2 <<= 0xC;
}
