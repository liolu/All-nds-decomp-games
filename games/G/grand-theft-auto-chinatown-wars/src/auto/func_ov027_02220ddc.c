/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov027_02220dc4();
void func_020af480();
extern M2C_UNK data_ov027_02222700;

void func_ov027_02220ddc(s32 arg0) {
    func_020af454(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xDC) < 0) {
        M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) - 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) == M2C_FIELD(arg0, s32 *, 0x100)) {
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xD8) < 1) {
        M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD8) == 2) {
        M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    }
    func_ov027_02220dc4(arg0 + 0x88);
    func_020af480(arg0, *(PAIR8 *) (&data_ov027_02222700));
}
