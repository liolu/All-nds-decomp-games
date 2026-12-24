/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov110_02224530;

void func_ov110_02222428(void *arg0, s32 arg1) {
    func_02016cbc(arg0 + 0x1C, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        M2C_FIELD(arg0, u8 *, 0x24) = 1U;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov110_02224530));
    }
}
